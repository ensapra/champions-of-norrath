typedef struct { f32 x, y, z, w; } Quat;

f32 func_0015A070(s32 angle); /* icos */
f32 func_0015A100(s32 angle); /* isin */

void func_00159E00(Quat *q, s32 angle, f32 x, f32 y, f32 z)
{
    s32 halfAngle = (s16)angle >> 1;
    f32 invLength = 1.0f / __builtin_sqrtf(x * x + y * y + z * z);
    f32 w = func_0015A070(halfAngle);
    f32 scale = func_0015A100(halfAngle);

    q->w = w;
    scale *= invLength;
    q->x = scale * x;
    q->y = scale * y;
    q->z = scale * z;
}
