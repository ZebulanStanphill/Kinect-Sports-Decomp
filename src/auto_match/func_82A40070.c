unsigned long __cdecl _exception_code(void);
#define GetExceptionCode _exception_code

typedef struct _RTL_CRITICAL_SECTION {
    int words[7];
} RTL_CRITICAL_SECTION;

void RtlInitializeCriticalSection(RTL_CRITICAL_SECTION *cs);

typedef struct Lock_82A40070 {
    int f0;
    RTL_CRITICAL_SECTION cs; /* 0x04 */
    int initialized;         /* 0x20 */
} Lock_82A40070;

long fn_82A40070(Lock_82A40070 *self)
{
    __try {
        RtlInitializeCriticalSection(&self->cs);
    } __except (GetExceptionCode() == 0xC0000017L) {
        return (long)0x8007000EL;
    }
    self->initialized = 1;
    return 0;
}
