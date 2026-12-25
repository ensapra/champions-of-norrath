s32 func_002E4F00(s32, void *, s32, s32, s32);
s32 func_002E4E48(s32, s32, void *, s32, s32);

s32 func_002E5348(s32 client, s32 *buffer, s32 params)
{
    s32 result = func_002E4F00(client, buffer, 1, params, 64);

    if (result < 0)
        return result;

    if (func_002E4E48(client, 1, buffer, 68, 4) < 0)
        return -542;

    return *buffer ? *buffer : -540;
}
