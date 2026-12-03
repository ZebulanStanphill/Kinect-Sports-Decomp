typedef struct Inner_82EEA850 {
    char pad0[0x64];
    unsigned int pending; /* 0x64 */
} Inner_82EEA850;

typedef struct Obj_82EEA850 {
    char pad0[0x40];
    void *stopEvent; /* 0x40 */
    char pad44[0xc];
    Inner_82EEA850 *inner; /* 0x50 */
    char lock[0x1c];       /* 0x54 */
    void *readyEvent;      /* 0x70 */
} Obj_82EEA850;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_82A1E7D8(void *event);
extern int fn_82A1F470(void);
extern unsigned int fn_82A2A700(unsigned int count, void **handles, int waitAll, unsigned int timeout);
extern void fn_82EEA6E8(Inner_82EEA850 *inner, int *out);

static __forceinline int HResultFromWin32_82EEA850(int x)
{
    return x <= 0 ? x : ((x & 0xffff) | 0x80070000);
}

int fn_82EEA850(Obj_82EEA850 *self, int *out)
{
    void *handles[2];
    unsigned int wait;
    int hr = 0;

    handles[1] = self->stopEvent;
    handles[0] = self->readyEvent;
    *out = 0;
    wait = fn_82A2A700(2, handles, 0, 0xffffffff);
    if (wait == 0) {
        RtlEnterCriticalSection(self->lock);
        if (self->inner != 0)
            fn_82EEA6E8(self->inner, out);
        if (self->inner->pending == 0 && fn_82A1E7D8(self->readyEvent) == 0) {
            hr = HResultFromWin32_82EEA850(fn_82A1F470());
            if (hr >= 0)
                hr = 0x8000ffff;
        }
        RtlLeaveCriticalSection(self->lock);
    } else if (wait != 1) {
        hr = HResultFromWin32_82EEA850(fn_82A1F470());
        if (hr >= 0)
            hr = 0x8000ffff;
    }
    return hr;
}
