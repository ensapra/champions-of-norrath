typedef struct {
    u8 unknown[0x162];
    s16 savedYaw;
    s16 savedPitch;
    f32 savedZoom;
    u8 unknown16C[4];
    f32 savedPosition[3];
} Camera;

extern f32 D_0037EE80[3];
s16 func_0026FC40(Camera *camera);
s16 func_0026FC48(Camera *camera);
f32 func_0026FC50(Camera *camera);
s32 func_0026FA88(Camera *camera, s32 mode);

s64 func_0026F9B0(Camera *camera)
{
    camera->savedYaw = func_0026FC40(camera);
    camera->savedPitch = func_0026FC48(camera);
    camera->savedPosition[0] = D_0037EE80[0];
    camera->savedPosition[1] = D_0037EE80[1];
    camera->savedPosition[2] = D_0037EE80[2];
    camera->savedZoom = func_0026FC50(camera);
    return func_0026FA88(camera, 0);
}
