class Inst_828A1660
{
  public:
    Inst_828A1660();
    ~Inst_828A1660();
    virtual void slot0();
    virtual void initialize();

  private:
    char data[0x44];
};

extern "C" __int64 _InterlockedCompareExchange64(volatile __int64 *, __int64, __int64);
extern "C" void __emit(unsigned int);
#define __lwsync() __emit(0x7C2004AC)
extern "C" unsigned int fn_82A1BB18(void);
// The volatile pointer is shared with the reentrant path and is reloaded after the callback.
extern "C" Inst_828A1660 *volatile lbl_83213F90;
extern "C" Inst_828A1660 *lbl_83213F8C;
// Threads acquire this volatile owner word with compare-exchange and clear it after initialization.
extern "C" volatile __int64 lbl_83213F98;

extern "C" Inst_828A1660 *fn_828A1660(void)
{
    struct {
        unsigned int hi, lo;
    } k;

    __int64 key;
    __int64 old;
    Inst_828A1660 *service;
    k.hi = fn_82A1BB18();
    k.lo = 1;
    key = *(__int64 *)&k;
    old = _InterlockedCompareExchange64(&lbl_83213F98, key, 0);
    while (1) {
        if (old == key)
            return lbl_83213F90;
        if (old == 0)
            break;
        old = _InterlockedCompareExchange64(&lbl_83213F98, key, 0);
    }
    __lwsync();
    if (lbl_83213F8C == 0) {
        static Inst_828A1660 instance;
        lbl_83213F90 = &instance;
        service = lbl_83213F90;
        service->initialize();
        lbl_83213F8C = lbl_83213F90;
        __lwsync();
    }
    lbl_83213F98 = 0;
    return lbl_83213F8C;
}
