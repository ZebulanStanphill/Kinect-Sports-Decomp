/* HLSL compiler variadic diagnostic helpers (fn_82980C18..fn_82980D80), split from
   file_82980C18.c so callers in separate units can compile with LTCG against them. */

typedef char *va_list;

typedef struct Compiler {
    int unk0;
    char *ctx;
    char pad8[0x48 - 0x8];
    int failed;
    int fatal;
} Compiler;

extern void __cdecl __va_start(va_list *, ...);
extern int fn_828F5960(char *buf, unsigned int size, const char *fmt, va_list ap);
extern void fn_828FA8D8(void *log, int a, int b, const char *fmt, ...);
extern void fn_828FAB00(void *log, int a, int b, const char *fmt, ...);

void fn_82980C18(Compiler *c, int a, int b, const char *fmt, ...)
{
    va_list ap;
    char buf[0x100];
    __va_start(&ap, fmt);
    fn_828F5960(buf, sizeof(buf), fmt, ap);
    fn_828FA8D8(c->ctx + 0x18, a, b, "%s", buf);
    c->failed = 1;
}

void fn_82980C90(Compiler *c, int a, int b, const char *fmt, ...)
{
    va_list ap;
    char buf[0x100];
    __va_start(&ap, fmt);
    fn_828F5960(buf, sizeof(buf), fmt, ap);
    fn_828FAB00(c->ctx + 0x18, a, b, "%s", buf);
}

void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...)
{
    va_list ap;
    char buf[0x100];
    __va_start(&ap, fmt);
    fn_828F5960(buf, sizeof(buf), fmt, ap);
    fn_828FA8D8(c->ctx + 0x18, a, b, "%s", buf);
    c->failed = 1;
    c->fatal = 1;
}

void *fn_82980D80(int param_1, void *param_2)
{
    if (param_2 == 0) {
        if (*(int *)(param_1 + 0x48) == 0) {
            fn_82980D00((Compiler *)param_1, 0, 0, "internal error: production failed!");
        }
        *(int *)(param_1 + 0x48) = 1;
        *(int *)(param_1 + 0x4c) = 1;
    }
    return param_2;
}
