extern u8 D_01109780[];
s32 CreateSema(void *params);
s32 DeleteSema(s32 id);
s32 WaitSema(s32 id);
s32 func_001AFCD0(s32 command, void *packet, s32 size, s32, s32, s32);
s32 *func_001B0110(void *pool);
void func_001B01B8(void *packet);

s32 func_001B0428(s32 *request, s32 source, s32 destination, s32 size, s32 flags)
{
    s32 *packet;
    s32 sema[6];

    packet = func_001B0110(D_01109780);
    if (packet == NULL)
        return -1;

    request[1] = packet[6];
    request[0] = (s32)packet;
    packet[8] = source;
    packet[9] = destination;
    packet[10] = size;
    packet[5] = (s32)packet;
    packet[7] = (s32)request;

    if (!(flags & 1)) {
        sema[2] = 0;
        sema[1] = 1;
        request[2] = CreateSema(sema);
        if (request[2] < 0) {
            func_001B01B8(packet);
            return -3;
        }
        if (!func_001AFCD0(0x8000000C, packet, 0x40, 0, 0, 0)) {
            func_001B01B8(packet);
            DeleteSema(request[2]);
            return -2;
        }
        WaitSema(request[2]);
        DeleteSema(request[2]);
        return 0;
    }

    request[2] = -1;
    if (!func_001AFCD0(0x8000000C, packet, 0x40, 0, 0, 0)) {
        func_001B01B8(packet);
        return -2;
    }
    return 0;
}
