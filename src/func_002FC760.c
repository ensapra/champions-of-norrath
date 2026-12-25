typedef struct {
    s32 *linear;
    s32 linearCount;
    s32 *erratic;
    s32 erraticCount;
} FdeSort;

typedef struct {
    s32 pcBegin;
    s32 pcEnd;
    s32 frameData;
    s32 *frames;
    s32 count;
} FrameObject;

s32 func_002FC638(s32 block);
void func_002FC678(s32 block, FdeSort *sort, s32 *begin, s32 *end);
s32 *func_001449A8(s32 size);
s32 func_002FBEB0(FdeSort *sort, s32 count);

void func_002FC760(FrameObject *obj) {
    FdeSort buf;
    FdeSort *sort;
    s32 begin, end;
    s32 count, result, cur, next;
    s32 *p, *blocks;
    s32 *linear;
    s32 *erratic;

    if (obj->pcBegin) {
        count = obj->count;
    } else {
        blocks = obj->frames;
        if (blocks) {
            p = blocks;
            cur = *p;
            count = 0;
            if (cur) {
                do {
                    p++;
                    count += func_002FC638(cur);
                    next = *p;
                    cur = next;
                } while (next);
            }
        } else {
            count = func_002FC638(obj->frameData);
        }
    }
    obj->count = count;

    sort = &buf;
    if (count) {
        linear = func_001449A8(count * 4);
    } else {
        linear = 0;
    }
    sort->linear = linear;
    erratic = 0;
    if (linear) {
        erratic = func_001449A8(count * 4);
    }
    sort->erratic = erratic;
    sort->linearCount = 0;
    sort->erraticCount = 0;

    if (sort->linear || obj->pcBegin == 0) {
        begin = -1;
        end = 0;
        blocks = obj->frames;
        if (blocks) {
            s32 block, nextBlock;
            p = blocks;
            block = *p;
            if (block) {
                do {
                    func_002FC678(block, &buf, &begin, &end);
                    p++;
                    nextBlock = *p;
                    block = nextBlock;
                } while (nextBlock);
            }
        } else {
            func_002FC678(obj->frameData, &buf, &begin, &end);
        }
        result = func_002FBEB0(&buf, count);
        if (result) {
            obj->frames = (s32 *)result;
        }
        obj->pcBegin = begin;
        obj->pcEnd = end;
    }
}
