typedef struct HeapParams_829D99D0 {
    unsigned int length;
    unsigned int pad04[6];
    unsigned int segReserve;
    unsigned int segCommit;
    void *commitRoutine;
    unsigned int pad28[2];
} HeapParams_829D99D0;

typedef struct SlotA_829D99D0 {
    unsigned int pad00[3];
    unsigned int state;
    unsigned int pad10[2];
} SlotA_829D99D0;

typedef struct Global_829D99D0 {
    SlotA_829D99D0 a[8]; /* 0x00000..0x000c0 */
    char pad000c0[0x140];

    struct {
        int val;
        char pad[0x14c];
    } b[6]; /* 0x00200..0x009e0 */

    char pad009e0[0x23fc0];
    unsigned int titleId;       /* 0x249a0 */
    unsigned int pad249a4;      /* 0x249a4 */
    unsigned __int64 sessionId; /* 0x249a8 */
    char pad249b0[0x6a680];
    char sub8f030[0x488]; /* 0x8f030 */
    void *event0;         /* 0x8f4b8 */
    void *event1;         /* 0x8f4bc */
    void *event2;         /* 0x8f4c0 */
    void *eventObj0;      /* 0x8f4c4 */
    void *eventObj1;      /* 0x8f4c8 */
    void *heap;           /* 0x8f4cc */
    void *heapBase;       /* 0x8f4d0 */
    unsigned int param;   /* 0x8f4d4 */
    char pad8f4d8[0x8];
    char cs8f4e0[0x1c];           /* 0x8f4e0 */
    unsigned int event0InitState; /* 0x8f4fc */
    char pad8f500[0x808];
    char sub8fd08[0x38]; /* 0x8fd08 */
} Global_829D99D0;

extern Global_829D99D0 *lbl_832179FC;
extern void *__imp_ExEventObjectType;

extern void *memset(void *dst, int val, unsigned int size);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_829D36B8(void);
extern void fn_829D4690(void);
extern void *RtlCreateHeap(unsigned int flags, void *base, unsigned int reserve, unsigned int commit,
                           void *lock, HeapParams_829D99D0 *params);
extern long fn_829D3E48(void *p);
extern long fn_829DFC08(void);
extern void fn_829D9800(void *p);
extern void fn_829E0268(void *p);
extern void *fn_82A1E6A0(void *attr, int manualReset, int initialState, void *name);
extern long ObReferenceObjectByHandle(void *handle, void *type, void **object);
extern long fn_829DB9B0(void);
extern void fn_829D4F90(void);
extern unsigned __int64 XamNuiIdentityGetSessionId(void);
extern unsigned int XamGetCurrentTitleId(void);

long fn_829D99D0(unsigned int param)
{
    HeapParams_829D99D0 params;
    Global_829D99D0 *g;
    long hr;
    int i;

    memset(&params.pad04, 0, sizeof(params) - 4);
    params.length = sizeof(params);
    params.segReserve = 0x118000;
    params.segCommit = 0x118000;
    params.commitRoutine = (void *)fn_829D36B8;

    lbl_832179FC = (Global_829D99D0 *)fn_8265C940(sizeof(Global_829D99D0), 0x209d0000);
    if (lbl_832179FC == 0) {
        goto OutOfMemory;
    }
    fn_829D4690();
    lbl_832179FC->heapBase = fn_8265C940(0x118000, 0x209d0000);
    if (lbl_832179FC->heapBase == 0) {
        goto OutOfMemory;
    }
    lbl_832179FC->heap = RtlCreateHeap(0x1000, lbl_832179FC->heapBase, 0x118000, 0x118000, 0, &params);
    if (lbl_832179FC->heap == 0) {
        goto OutOfMemory;
    }
    hr = fn_829D3E48(lbl_832179FC->sub8f030);
    if (hr < 0) {
        goto Cleanup;
    }
    g = lbl_832179FC;
    for (i = 0; i < 8; i++) {
        g->a[i].state = 0xfe;
    }
    for (i = 0; i < 6; i++) {
        g->b[i].val = -1;
    }
    hr = fn_829DFC08();
    if (hr < 0) {
        goto Cleanup;
    }
    fn_829D9800(lbl_832179FC->cs8f4e0);
    fn_829E0268(lbl_832179FC->sub8fd08);
    lbl_832179FC->event0 = fn_82A1E6A0(0, 0, lbl_832179FC->event0InitState, 0);
    if (lbl_832179FC->event0 == 0) {
        goto OutOfMemory;
    }
    lbl_832179FC->event1 = fn_82A1E6A0(0, 0, 0, 0);
    if (lbl_832179FC->event1 == 0) {
        goto OutOfMemory;
    }
    lbl_832179FC->event2 = fn_82A1E6A0(0, 0, 0, 0);
    if (lbl_832179FC->event2 == 0) {
        goto OutOfMemory;
    }
    if (ObReferenceObjectByHandle(lbl_832179FC->event0, __imp_ExEventObjectType, &lbl_832179FC->eventObj0) <
        0) {
        goto OutOfMemory;
    }
    if (ObReferenceObjectByHandle(lbl_832179FC->event1, __imp_ExEventObjectType, &lbl_832179FC->eventObj1) <
        0) {
    OutOfMemory:
        hr = 0x8007000e;
        goto Cleanup;
    }
    hr = fn_829DB9B0();
    if (hr < 0) {
    Cleanup:
        fn_829D4F90();
    } else {
        lbl_832179FC->param = param;
        lbl_832179FC->sessionId = XamNuiIdentityGetSessionId();
        lbl_832179FC->titleId = XamGetCurrentTitleId();
    }
    return hr;
}
