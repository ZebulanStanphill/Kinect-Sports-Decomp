extern "C" {
unsigned long __cdecl _exception_code(void);
}
#define GetExceptionCode _exception_code

struct _RTL_CRITICAL_SECTION;

extern "C" {
long RtlInitializeCriticalSectionAndSpinCount(_RTL_CRITICAL_SECTION *cs, unsigned long spinCount);
void fn_82A2A370(unsigned long error);
}

extern "C" int fn_82F71A70(_RTL_CRITICAL_SECTION *cs, unsigned long spinCount)
{
    int ret;

    __try {
        RtlInitializeCriticalSectionAndSpinCount(cs, spinCount);
        ret = 1;
    } __except (GetExceptionCode() == 0xC0000017L) {
        if (GetExceptionCode() == 0xC0000017L)
            fn_82A2A370(8);
        ret = 0;
    }

    return ret;
}
