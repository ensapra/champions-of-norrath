typedef struct ExceptionInfo {
    void (*matcher)();
    u16 language;
    u16 version;
    void *value;
    void *type;
    void (*cleanup)(void *);
    s32 caught;
    struct ExceptionInfo *next;
    s64 handlers;
    void *originalValue;
} ExceptionInfo;

extern void *func_002FA4A8(s32 size);
extern ExceptionInfo **func_002FA108(void);
extern void func_002FEF20();

void func_002FEF80(void *value, void *type, void (*cleanup)(void *))
{
    ExceptionInfo *info = (ExceptionInfo *)func_002FA4A8(sizeof(ExceptionInfo));
    ExceptionInfo **head;
    void (*matcher)();

    info->type = type;
    info->cleanup = cleanup;
    matcher = func_002FEF20;
    info->originalValue = info->value = value;
    info->language = 4;
    info->version = 1;
    info->matcher = matcher;
    info->handlers = 0;
    info->caught = 0;

    head = func_002FA108();
    info->next = *head;
    *head = info;
}
