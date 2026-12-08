typedef struct State_829CB5B0 {
    unsigned int flags;             /* 0x0000 */
    unsigned int pad_04[2];         /* 0x0004 */
    unsigned int f0c;               /* 0x000c */
    void *thread;                   /* 0x0010 */
    void *event;                    /* 0x0014 */
    int stop;                       /* 0x0018 */
    unsigned int f1c;               /* 0x001c */
    unsigned char pad_20[0x14];     /* 0x0020 */
    unsigned char kevent[0x20b4];   /* 0x0034 */
    unsigned char producer[0x40];   /* 0x20e8 */
    void *objs[6];                  /* 0x2128 */
    void *obj;                      /* 0x2140 */
    unsigned char pad_2144[0x84];   /* 0x2144 */
    void *buf1;                     /* 0x21c8 */
    unsigned char pad_21cc[0x34];   /* 0x21cc */
    void *buf2;                     /* 0x2200 */
    unsigned char pad_2204[0x34];   /* 0x2204 */
    void *buf3;                     /* 0x2238 */
    unsigned char pad_223c[0x6a4];  /* 0x223c */
} State_829CB5B0;                   /* 0x28e0 */

extern State_829CB5B0 lbl_83215000;
extern unsigned int lbl_83214FFC;
extern unsigned char lbl_8315C428[];

extern unsigned int XamXStudioRequest(unsigned int, unsigned int);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int NtSetEvent(void *, void *);
extern int KeSetEvent(void *, int, unsigned char);
extern int KeWaitForSingleObject(void *, int, int, unsigned char, __int64 *);
extern void ObDereferenceObject(void *);
extern int NtClose(void *);
extern int EtxProducerUnregister(void *);
extern void *memset(void *, int, unsigned int);

extern void fn_82A1E210(void);
extern void fn_829D23A0(void);
extern void fn_829D6EF0(void);
extern void fn_829CADB8(void);
extern void fn_829C9790(void);
extern void fn_8265C990(void *, unsigned int);
extern void fn_829D0440(void *, int);
extern void fn_829D2710(void);

void fn_829CB5B0(void)
{
    __int64 timeout;
    void **p;
    int n;

    XamXStudioRequest(0x302, 0);
    fn_82A1E210();
    fn_829D23A0();
    if (lbl_83215000.thread != 0) {
        RtlEnterCriticalSection(lbl_8315C428);
        lbl_83215000.stop = 1;
        __emit(0x7C0004AC);
        NtSetEvent(lbl_83215000.event, 0);
        KeSetEvent(lbl_83215000.kevent, 1, 0);
        RtlLeaveCriticalSection(lbl_8315C428);
        timeout = (lbl_83215000.flags & 0x08000000) ? -6000000000LL : -10000000LL;
        KeWaitForSingleObject(lbl_83215000.thread, 3, 0, 0, &timeout);
        ObDereferenceObject(lbl_83215000.thread);
        lbl_83215000.thread = 0;
        lbl_83215000.f0c = 0;
        RtlEnterCriticalSection(lbl_8315C428);
        RtlLeaveCriticalSection(lbl_8315C428);
    }
    fn_829D6EF0();
    if (lbl_83215000.f1c != 0) {
        lbl_83215000.f1c = 0;
    }
    fn_829CADB8();
    fn_829C9790();
    if (lbl_83215000.buf1 != 0) {
        fn_8265C990(lbl_83215000.buf1, 0xac9c0000);
        lbl_83215000.buf1 = 0;
    }
    if (lbl_83215000.buf2 != 0) {
        fn_8265C990(lbl_83215000.buf2, 0xac9c0000);
        lbl_83215000.buf2 = 0;
    }
    if (lbl_83215000.buf3 != 0) {
        fn_8265C990(lbl_83215000.buf3, 0xac9c0000);
        lbl_83215000.buf3 = 0;
    }
    n = 6;
    p = lbl_83215000.objs;
    do {
        fn_829D0440(*p, 1);
        if (*p != 0) {
            ObDereferenceObject(*p);
        }
        p++;
    } while (--n != 0);
    if (lbl_83215000.obj != 0) {
        ObDereferenceObject(lbl_83215000.obj);
        lbl_83215000.obj = 0;
    }
    NtClose(lbl_83215000.event);
    lbl_83215000.event = 0;
    EtxProducerUnregister(lbl_83215000.producer);
    fn_829D2710();
    lbl_83214FFC = 0;
    memset(&lbl_83215000, 0, sizeof(lbl_83215000));
}
