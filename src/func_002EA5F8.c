s32 SignalSema_2(s32);
s32 WaitSema_2(s32);
s32 func_002D8270(void *, u32, s32, void *, s32, void *, s32, void (*)(void *), void *);
void func_00302560(void *);

typedef struct {
    struct MixerPacket *source;
    u32 params[2];
    u16 value;
    u16 reserved;
} Mixer;

typedef struct MixerPacket {
    s32 result;
    u8 reserved04[8];
    struct MixerPacket *handle;
    u8 reserved10[16];
    Mixer mixer;
} MixerPacket;

extern MixerPacket *D_00447F74[];
extern s32 D_00447F7C[];
extern char D_0047C570[];
extern char D_0047C598[];
extern u8 D_008EA780[];

s32 func_002EA5F8(void *handle, Mixer *__restrict__ mixer)
{
    s32 result;
    MixerPacket *packet;

    if (D_00447F7C[0] == -1)
        return 0x8000000A;
    if (mixer == NULL) {
        func_00302560(D_0047C570);
        return 0x80000004;
    }

    WaitSema_2(D_00447F7C[0]);
    packet = D_00447F74[0];
    packet->handle = handle;
    packet->mixer = *mixer;

    if (func_002D8270(D_008EA780, 0xB, 0, D_00447F74[0], sizeof(MixerPacket),
                      D_00447F74[0], sizeof(MixerPacket), NULL, NULL) == 0) {
        result = D_00447F74[0]->result;
        mixer->value = D_00447F74[0]->mixer.value;
        SignalSema_2(D_00447F7C[0]);
        return result;
    }

    func_00302560(D_0047C598);
    SignalSema_2(D_00447F7C[0]);
    return 0x80000000;
}
