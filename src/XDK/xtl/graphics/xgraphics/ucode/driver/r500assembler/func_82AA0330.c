long _InterlockedCompareExchange(long volatile *target, long exchange, long compare);
long _InterlockedExchange(long volatile *target, long value);

typedef struct CriticalSection_82AA0330 {
    unsigned char bytes[0x1c];
} CriticalSection_82AA0330;

typedef struct LockState_82AA0330 {
    /* The volatile count is reloaded at +0x188 immediately after the store at +0x184. */
    volatile int refCount; /* +0x00 */
    long lock;             /* +0x04 */
    int pad8;
} LockState_82AA0330;

extern CriticalSection_82AA0330 lbl_83223504;
extern LockState_82AA0330 lbl_83223528;
extern void RtlInitializeCriticalSection(CriticalSection_82AA0330 *section);
extern void RtlEnterCriticalSection(CriticalSection_82AA0330 *section);
extern void RtlLeaveCriticalSection(CriticalSection_82AA0330 *section);
extern void Sleep(unsigned int milliseconds);
extern int fn_82AB46B0(void *owner, void *handle);

/* The lock at 0x8322352c is lbl_83223528.lock. The code addresses it relative to
   the critical section at 0x83223504, using a shared 32-bit image base. */
#define LOCK_WORD ((long *)((unsigned int)&lbl_83223504 + 0x28))

int fn_82AA0330(void *owner, void *handle)
{
    int result;

    while (_InterlockedCompareExchange(LOCK_WORD, 1, 0) == 1) {
        Sleep(1);
    }
    if (lbl_83223528.refCount == 0) {
        RtlInitializeCriticalSection(&lbl_83223504);
    }
    lbl_83223528.refCount++;
    _InterlockedExchange(LOCK_WORD, 0);
    RtlEnterCriticalSection(&lbl_83223504);
    result = fn_82AB46B0(owner, handle);
    RtlLeaveCriticalSection(&lbl_83223504);
    while (_InterlockedCompareExchange(LOCK_WORD, 1, 0) == 1) {
        Sleep(1);
    }
    lbl_83223528.refCount--;
    (void)lbl_83223528.refCount;
    _InterlockedExchange(LOCK_WORD, 0);
    return result;
}
