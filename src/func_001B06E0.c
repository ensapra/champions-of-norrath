extern u8 func_01109680[];

s32 CreateSema(void *);
s32 DeleteSema(s32);
s32 WaitSema(s32);
s32 func_001AFCD0(s32, void *, s32, s32, s32, s32);
s32 *func_001B0110(void *);
void func_001B01B8(void *);

s32 func_001B06E0(s32 *client, s32 serviceId, s32 mode)
{
    s32 *packet;
    s32 sema[6];

    client[4] = 0;
    client[9] = 0;
    packet = func_001B0110(func_01109680 + 0x100);
    if (packet == NULL)
        return -1;

    client[1] = packet[6];
    client[0] = (s32)packet;
    packet[8] = serviceId;
    packet[5] = (s32)packet;
    packet[7] = (s32)client;

    if (!(mode & 1)) {
        sema[2] = 0;
        sema[1] = 1;
        client[2] = CreateSema(sema);
        if (client[2] < 0) {
            func_001B01B8(packet);
            return -3;
        }
        if (!func_001AFCD0(0x80000009, packet, 0x40, 0, 0, 0)) {
            func_001B01B8(packet);
            DeleteSema(client[2]);
            return -2;
        }
        WaitSema(client[2]);
        DeleteSema(client[2]);
        return 0;
    }

    client[2] = -1;
    if (!func_001AFCD0(0x80000009, packet, 0x40, 0, 0, 0)) {
        func_001B01B8(packet);
        return -2;
    }
    return 0;
}
