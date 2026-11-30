#define __lwsync() __emit(0x7C2004AC)

void __emit(unsigned int opcode);
__int64 _InterlockedCompareExchange64(__int64 volatile *dest, __int64 exchange, __int64 comparand);

typedef struct Service_828A17A0 Service_828A17A0;

typedef struct ServiceVtbl_828A17A0 {
    void (*slot0)(Service_828A17A0 *self);
    void (*initialize)(Service_828A17A0 *self); /* 0x04 */
} ServiceVtbl_828A17A0;

typedef struct Header_828A17A0 {
    struct Header_828A17A0 *parent; /* 0x00 */
    struct Header_828A17A0 *left;   /* 0x04 */
    struct Header_828A17A0 *right;  /* 0x08 */
} Header_828A17A0;

struct Service_828A17A0 {
    ServiceVtbl_828A17A0 *vt; /* 0x00 */
    Header_828A17A0 header;   /* 0x04 */
    unsigned int count;       /* 0x10 */
};

typedef union Owner_828A17A0 {
    __int64 value;

    struct {
        unsigned int thread;
        unsigned int count;
    } parts;
} Owner_828A17A0;

extern unsigned int fn_82A1BB18(void);
extern void fn_83140A08(void);
extern int atexit(void (*func)(void));

extern void fn_828D06D0(Service_828A17A0 *self);
extern unsigned int lbl_83213FC4;
extern Service_828A17A0 lbl_83213FA0;
extern Service_828A17A0 *lbl_83213FC8;
/* volatile: published under the lock and re-read after every store (double-checked init) */
extern Service_828A17A0 *volatile lbl_83213FCC;
extern __int64 volatile lbl_83213FD0;

Service_828A17A0 *fn_828A17A0(void)
{
    Owner_828A17A0 owner;
    __int64 previous;
    Service_828A17A0 *service;

    owner.parts.thread = fn_82A1BB18();
    owner.parts.count = 1;
    for (;;) {
        previous = _InterlockedCompareExchange64(&lbl_83213FD0, owner.value, 0);
        if (previous == owner.value)
            return lbl_83213FCC;
        if (previous == 0)
            break;
    }
    __lwsync();
    if (lbl_83213FC8 == 0) {
        if ((lbl_83213FC4 & 1) == 0) {
            lbl_83213FC4 |= 1;
            fn_828D06D0(&lbl_83213FA0);
            atexit(fn_83140A08);
        }
        lbl_83213FCC = &lbl_83213FA0;
        service = lbl_83213FCC;
        service->vt->initialize(service);
        lbl_83213FC8 = lbl_83213FCC;
        __lwsync();
    }
    lbl_83213FD0 = 0;
    return lbl_83213FC8;
}
