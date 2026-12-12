extern long _InterlockedIncrement(long *);
extern void RtlInitializeCriticalSectionAndSpinCount(void *, unsigned int);

extern long lbl_83218B94;
extern char lbl_83218B78[];

void fn_829EC3B0(void)
{
    if (_InterlockedIncrement(&lbl_83218B94) == 1) {
        RtlInitializeCriticalSectionAndSpinCount(lbl_83218B78, 4000);
    }
}
