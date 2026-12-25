typedef struct Stream {
    u8 *pos;
    u32 readLeft;
    s32 writeLeft;
    u16 flags;
    u16 file;
    u8 *base;
    s32 size;
    s32 lineBufferSize;
    void *cookie;
    void *read;
    s32 (*write)(void *, const char *, s32);
    void *seek;
    void *close;
    u8 rest[0x24];
    struct _reent *data;
    u8 tail[4];
} Stream;

enum { UNBUFFERED = 2, STREAM_ERROR = 0x40 };

s32 func_001A5A58(Stream *, const char *, void *);
s32 func_001A9750(Stream *);

s32 func_001A59A0(Stream *stream, const char *format, void *args)
{
    s32 result;
    Stream temp;
    u8 buffer[1024];

    temp.data = stream->data;
    temp.flags = stream->flags & ~UNBUFFERED;
    temp.file = stream->file;
    temp.cookie = stream->cookie;
    temp.write = stream->write;
    temp.base = temp.pos = buffer;
    temp.size = temp.writeLeft = 1024;
    temp.lineBufferSize = 0;

    result = func_001A5A58(&temp, format, args);
    if (result >= 0 && func_001A9750(&temp))
        result = -1;
    if (temp.flags & STREAM_ERROR)
        stream->flags |= STREAM_ERROR;
    return result;
}
