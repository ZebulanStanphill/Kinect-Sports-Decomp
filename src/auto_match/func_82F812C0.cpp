typedef void(__cdecl *_inconsistency_function)(void);

extern "C" _inconsistency_function __pInconsistency;

__declspec(noreturn) void __cdecl terminate(void);

void __cdecl _inconsistency(void)
{
    _inconsistency_function handler = __pInconsistency;

    if (handler != 0) {
        __try {
            handler();
        } __except (1) {
        }
    }
    terminate();
}
