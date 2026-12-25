typedef struct RpcServer RpcServer;

typedef struct {
    s32 threadId;
    s32 active;
    RpcServer *current;
    RpcServer *head;
    RpcServer *tail;
} RpcQueue;

struct RpcServer {
    u8 reserved[0xC];
    volatile s32 sendSize;
    u8 reserved10[0xC];
    void *volatile client;
    void *packet;
    volatile s32 function;
    void *volatile recvBuffer;
    volatile s32 recvSize;
    volatile s32 mode;
    volatile s32 requestId;
    RpcServer *link;
    RpcServer *next;
    RpcQueue *queue;
};

typedef struct {
    u8 header[0x10];
    s32 requestId;
    void *packet;
    s32 rpcId;
    void *client;
    s32 function;
    s32 sendSize;
    void *recvBuffer;
    s32 recvSize;
    s32 mode;
    RpcServer *server;
} RpcCall;

s32 func_002D5F90(s32);

void func_002D81E0(volatile RpcCall *call)
{
    RpcServer *server = call->server;
    RpcQueue *queue = server->queue;
    void *packet;
    void *client;

    if (queue->head == NULL) {
        queue->head = server;
    } else {
        queue->tail->next = server;
    }
    ((volatile RpcQueue *)queue)->tail = server;

    packet = call->packet;
    client = call->client;
    server->packet = packet;
    server->client = client;
    server->function = call->function;
    server->sendSize = call->sendSize;
    server->recvBuffer = call->recvBuffer;
    server->recvSize = call->recvSize;
    server->mode = call->mode;
    server->requestId = call->requestId;

    if (queue->threadId >= 0 && !queue->active) {
        func_002D5F90(queue->threadId);
    }
}
