unsigned long __cdecl _exception_code(void);
#define GetExceptionCode _exception_code

long fn_82A57598(void *ctx, int a2, void *a3, int a4, int a5, int a6, int a7, int a8, void *a9, int a10);

long fn_82A578A8(void *ctx, int a2, void *a3, int a4, int a5, int a6, int a7, int a8, void *a9, int a10)
{
    __try {
        return fn_82A57598(ctx, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    } __except (GetExceptionCode() == 0xC0000005L) {
        return (long)0x80004005L;
    }
}
