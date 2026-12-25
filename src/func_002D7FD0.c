typedef struct {
    u32 id;
    void *handler;
    void *buffer;
} RpcServer;

typedef struct {
    u32 header[5];
    void *packet;
    u32 rpcId;
    void *client;
    union {
        u32 serverId;
        u32 command;
    } bind;
    void *server;
    void *buffer;
    u32 reserved[5];
} RpcPacket;

s32 func_002D76D0(u32 command, void *packet, s32 size, void *src, void *dest, s32 len);
RpcPacket *func_002D7B98(void *state);
RpcServer *func_002D7F40(u32 serverId, void *state);
s32 func_002DF3E8(u32 delay, u32 (*callback)(void *), void *data);
u32 func_002D7F90(void *data);

void func_002D7FD0(RpcPacket *request, void *state)
{
    RpcPacket *reply;
    RpcServer *server;
    void *client, *packet;

    reply = func_002D7B98(state);
    packet = request->packet;
    client = request->client;
    reply->packet = packet;
    reply->client = client;
    reply->bind.command = 0x80000009;

    server = func_002D7F40(request->bind.serverId, state);
    if (server == NULL) {
        reply->server = NULL;
        reply->buffer = NULL;
    } else {
        reply->server = server;
        reply->buffer = server->buffer;
    }

    if (func_002D76D0(0x80000008, reply, 0x40, NULL, NULL, 0) == 0) {
        func_002DF3E8(0x800, func_002D7F90, reply);
    }
}
