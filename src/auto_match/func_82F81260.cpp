typedef void(__cdecl *terminate_function)(void);

typedef struct _tiddata {
    char pad[0x6c];
    terminate_function _terminate;
} *_ptiddata;

extern "C" {
_ptiddata __cdecl _getptd(void);
__declspec(noreturn) void __stdcall KeBugCheck(unsigned long code);
}

__declspec(noreturn) void __cdecl terminate(void)
{
    terminate_function handler = _getptd()->_terminate;

    if (handler != 0) {
        __try {
            handler();
        } __except (1) {
        }
    }
    KeBugCheck(0xC0000144);
}
