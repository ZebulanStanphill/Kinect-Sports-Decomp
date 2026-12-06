#include <string.h>
#define __sync() __emit(0x7C0004AC)

long _InterlockedExchange(long volatile *target, long value);
extern unsigned __int64 __mftb();

typedef struct Surface_829CDC78 {
    char pad00[0x68];
    unsigned int size; /* 0x68 */
    char pad6c[0xc];
    unsigned int kind; /* 0x78 */
} Surface_829CDC78;

typedef struct Context_829CDC78 {
    char pad000[0x20];
    char fence[0xb8]; /* 0x020 */
    int flagA;        /* 0x0d8 */
    int flagB;        /* 0x0dc */
    int flagC;        /* 0x0e0 */
    char pad0e4[0x2c];
    Surface_829CDC78 *source; /* 0x110 */
    Surface_829CDC78 *target; /* 0x114 */
    int pad118;
    unsigned int pitch; /* 0x11c */
} Context_829CDC78;

typedef struct Entry_829CDC78 {
    char pad00[0x18];
    unsigned int flags;        /* 0x18 */
    int enabled;               /* 0x1c */
    int args[5];               /* 0x20 */
    Context_829CDC78 *context; /* 0x34 */
    unsigned int time;         /* 0x38 */
} Entry_829CDC78;

typedef struct Frame_829CDC78 {
    unsigned int front;      /* 0x00 */
    unsigned int fence;      /* 0x04 */
    unsigned int flags;      /* 0x08 */
    unsigned int depth;      /* 0x0c */
    unsigned int targets[3]; /* 0x10 */
    void *items;             /* 0x1c */
    unsigned int mask;       /* 0x20 */
    unsigned int busy;       /* 0x24 */
} Frame_829CDC78;

typedef struct State_829CDC78 {
    char pad00[0xb4];
    void *items[4]; /* 0xb4 */
} State_829CDC78;

typedef struct Globals_829CDC78 {
    unsigned int options; /* 0x0000 */
    char pad0004[0x4c8 - 0x4];
    unsigned int time; /* 0x04c8 */
    char pad04cc[0x2164 - 0x4cc];
    int keep; /* 0x2164 */
    char pad2168[0x2270 - 0x2168];
    State_829CDC78 *state; /* 0x2270 */
    char pad2274[0x231c - 0x2274];
    long context; /* 0x231c */
    int pad2320;
    Entry_829CDC78 *pending[2]; /* 0x2324 */
    char lock[4];               /* 0x232c */
    int busy;                   /* 0x2330 */
    char pad2334[0x8];
    unsigned int pendingIndex; /* 0x233c */
    int pad2340;
    Frame_829CDC78 frames[5]; /* 0x2344 */
    char pad240c[0x28dc - 0x240c];
    unsigned int fence; /* 0x28dc */
} Globals_829CDC78;

typedef struct Message2_829CDC78 {
    int status;
    Entry_829CDC78 *entry;
} Message2_829CDC78;

typedef struct Message3_829CDC78 {
    int status;
    Entry_829CDC78 *entry;
    Frame_829CDC78 *frame;
} Message3_829CDC78;

extern Globals_829CDC78 lbl_83215000;

extern unsigned char KfAcquireSpinLock(void *lock);
extern void KfReleaseSpinLock(void *lock, unsigned char irql);
extern void fn_829F5000(int kind, void *message, unsigned int size);
extern Surface_829CDC78 *fn_829C9E18(void);
extern int fn_829CD3E8(Surface_829CDC78 *surface);
extern void fn_829F5230(unsigned int size, unsigned int pitch, Context_829CDC78 *context, unsigned int target,
                        int a, int b, int c, int d, int e);
extern void fn_829C9438(Frame_829CDC78 *frame);
extern void fn_82A2AFD8(void);
extern void fn_829F4F68(void *fence);
extern void fn_82A2AFE0(void);

static __forceinline void NotifyStart_829CDC78(Entry_829CDC78 *entry)
{
    Message2_829CDC78 message;

    memset(&message, 0, sizeof(message));
    message.status = 0;
    message.entry = entry;
    fn_829F5000(10, &message, sizeof(message));
}

static __forceinline void NotifyEnd_829CDC78(Entry_829CDC78 *entry, Frame_829CDC78 *frame)
{
    Message3_829CDC78 message;

    memset(&message, 0, sizeof(message));
    message.status = 0;
    message.entry = entry;
    message.frame = frame;
    fn_829F5000(11, &message, sizeof(message));
}

void fn_829CDC78(unsigned int index)
{
    Context_829CDC78 *context;
    Entry_829CDC78 *entry;
    Frame_829CDC78 *frame;
    Surface_829CDC78 *surface;
    unsigned int flags;
    unsigned int target;
    unsigned int size;
    unsigned int pitch;
    unsigned int mask;
    unsigned int items;
    unsigned char irql;

    context = 0;
    entry = 0;
    flags = 0;
    if (lbl_83215000.busy == 0) {
        irql = KfAcquireSpinLock(lbl_83215000.lock);
        entry = lbl_83215000.pending[lbl_83215000.pendingIndex];
        if (entry != 0 && entry->context == 0) {
            context = (Context_829CDC78 *)_InterlockedExchange(&lbl_83215000.context, 0);
            if (context != 0) {
                lbl_83215000.time = (unsigned int)__mftb();
                flags = entry->flags;
                entry->context = context;
                lbl_83215000.busy = 1;
            }
        }
        KfReleaseSpinLock(lbl_83215000.lock, irql);
    }
    NotifyStart_829CDC78(entry);
    target = 0;
    if (flags != 0 && context != 0 && context->source != 0) {
        surface = fn_829C9E18();
        context->target = surface;
        if (surface != 0 && entry->enabled != 0) {
            if (surface->kind == 1) {
                if (lbl_83215000.keep == 0) {
                    fn_829CD3E8(surface);
                    context->target = 0;
                } else {
                    flags &= ~0x100;
                }
            } else {
                flags &= ~0x2;
            }
        }
        size = context->source->size >> 3;
        pitch = context->pitch >> 2;
        if (context->target != 0) {
            /* The binary still tests option bit 0x40 here (a dead compare), so both arms are kept. */
            target = (lbl_83215000.options & 0x40) ? context->target->size >> 2 : context->target->size >> 2;
        } else {
            flags &= ~0x6;
            flags &= ~0x100;
        }
        fn_829F5230(size, pitch, context, target, entry->args[0], entry->args[1], entry->args[2],
                    entry->args[3], entry->args[4]);
    } else {
        flags = 0;
    }
    mask = 0;
    if (context != 0) {
        if (context->flagA != 0)
            mask = 1;
        if (context->flagB != 0)
            mask |= 2;
        if (context->flagC != 0)
            mask |= 4;
    }
    frame = &lbl_83215000.frames[index];
    frame->fence = flags != 0 ? lbl_83215000.fence : 0;
    frame->flags = flags;
    items = flags & 0x20;
    frame->items = items != 0 ? lbl_83215000.state->items : 0;
    frame->mask = mask;
    fn_829C9438(frame);
    if (items != 0) {
        fn_82A2AFD8();
        fn_829F4F68(context->fence);
        fn_82A2AFE0();
    }
    if (entry != 0)
        entry->time = (unsigned int)__mftb();
    NotifyEnd_829CDC78(entry, frame);
    __sync();
}
