extern char D_00484F18[]; /* "%s" */
extern char D_00484F20[]; /* "..." */

struct Font;
int func_00174390(struct Font *font, char *text, int limit);
int func_00303EB8(char *dest, char *format, char *name);
char *func_00304640(char *dest, const char *src);
unsigned int func_00304CFC(const char *text) __attribute__((pure));

void func_001D11D0(char *name, struct Font *font, int maxWidth, char *output)
{
    char buf[256];

    func_00303EB8(buf, D_00484F18, name);
    while (func_00174390(font, buf, 100000) > maxWidth) {
        buf[func_00304CFC(buf) - 1] = '\0';
    }

    if (func_00304CFC(buf) != func_00304CFC(name)) {
        __builtin_memcpy(buf + func_00304CFC(buf), D_00484F20, 4);
    }
    func_00304640(output, buf);
}
