typedef struct {
    u8 reserved[0x24];
    s32 ready;
} Device;

typedef struct {
    s32 port;
    s32 slot;
    s32 reserved[2];
    void *buffer;
    s8 path[0x400];
} Request;

extern Device D_010EB640;
extern Request D_010EB6F0;
extern u8 D_010EBC00[0x400];
extern s32 D_010ECC00;
extern s32 D_001D0480;
extern s32 D_001D0484;

s32 PollSema(s32 id);
s32 SignalSema(s32 id);
s8 *func_001A4738(s8 *dest, const s8 *src, s32 count);
void func_001AFE98(void *buffer, s32 size);
void func_0017ACA8(void *);
s32 func_001B08B0(Device *, s32, s32, void *, s32, void *, s32,
                  void (*)(void *), void *);

s32 func_0017AD38(s32 port, s32 slot, const s8 *path, void *arg)
{
    Device *dev = &D_010EB640;
    Request *req;
    s32 result;

    if (!dev->ready)
        return -100;
    if (PollSema(D_001D0484) < 0)
        return -200;
    if (!path || !*path) {
        SignalSema(D_001D0484);
        return -210;
    }

    req = &D_010EB6F0;
    req->port = port;
    req->slot = slot;
    req->buffer = D_010EBC00;
    func_001A4738(req->path, path, sizeof(req->path) - 1);
    req->path[sizeof(req->path) - 1] = 0;
    func_001AFE98(D_010EBC00, sizeof(D_010EBC00));

    result = func_001B08B0(dev, 12, 1, req, sizeof(*req), &D_010ECC00,
                           sizeof(D_010ECC00), func_0017ACA8, arg);
    if (result == 0)
        D_001D0480 = 12;
    else
        SignalSema(D_001D0484);
    return result;
}
