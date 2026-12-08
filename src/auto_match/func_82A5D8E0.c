typedef struct Fmt_82A5D8E0 {
    char pad0[0xc];
    unsigned short count;
} Fmt_82A5D8E0;

typedef struct Obj_82A5D8E0 {
    char pad0[0x14];
    Fmt_82A5D8E0 *fmt;
    void *buffer;
    unsigned int bufferSize;
    char pad20[8];
    void *h28;
    void *h2c;
    void *h30;
    char pad34[0x18];
    int active;
} Obj_82A5D8E0;

extern Fmt_82A5D8E0 *fn_82A49FB8(int a, int b, int c, int rate, int d, int e, int f, int g);
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int flags, int d);
extern void *fn_82A5D210(int a, int b);
extern void KeEnterCriticalRegion(void);
extern void KeLeaveCriticalRegion(void);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void ExRegisterTitleTerminateNotification(void *reg, int create);

extern unsigned int lbl_8329F804;
extern char lbl_83219D50[];
extern char lbl_8315F6F0[];
extern char lbl_8315F6E0[];
extern unsigned int lbl_8321A308;
extern Obj_82A5D8E0 *lbl_8321A2E8[8];

int fn_82A5D8E0(Obj_82A5D8E0 *p)
{
    int hr;
    unsigned int i;
    unsigned int size;
    Fmt_82A5D8E0 *fmt;

    lbl_8329F804 = 0;
    fmt = fn_82A49FB8(0, 3, 6, 48000, 0x20, 0x20, 0x3f, 0x80);
    p->fmt = fmt;
    if (fmt != 0) {
        size = (unsigned int)fmt->count << 8;
        p->bufferSize = size;
        p->buffer = fn_82A3FF60(lbl_83219D50, size, 0x20970006, 0);
        if (p->buffer != 0) {
            p->h28 = fn_82A5D210(0, 0);
            if (p->h28 != 0 && p->h28 != (void *)-1) {
                p->h2c = fn_82A5D210(0, 0);
                if (p->h2c != 0 && p->h2c != (void *)-1) {
                    p->h30 = fn_82A5D210(1, 0);
                    if (p->h30 != 0 && p->h30 != (void *)-1) {
                        hr = 0;
                        KeEnterCriticalRegion();
                        RtlEnterCriticalSection(lbl_8315F6F0);
                        if (lbl_8321A308 == 0) {
                            ExRegisterTitleTerminateNotification(lbl_8315F6E0, 1);
                        }
                        lbl_8321A308++;
                        for (i = 0; i < 8; i++) {
                            if (lbl_8321A2E8[i] == 0) {
                                lbl_8321A2E8[i] = p;
                                break;
                            }
                        }
                        p->active = 1;
                        RtlLeaveCriticalSection(lbl_8315F6F0);
                        KeLeaveCriticalRegion();
                        return hr;
                    }
                }
            }
        }
    }
    hr = 0x8007000E;
    return hr;
}
