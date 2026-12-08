#define __sync() __emit(0x7C0004AC)

typedef struct Frame_829CD0A8 {
    unsigned int flags;   /* 0x00 */
    long status;          /* 0x04 */
    char pad08[0x40];
    int number;           /* 0x48 */
    char pad4c[0xc];
    int presented;        /* 0x58 */
    unsigned int time;    /* 0x5c */
    int vblank;           /* 0x60 */
} Frame_829CD0A8;

typedef struct Request_829CD0A8 {
    char pad00[0x10];
    Frame_829CD0A8 *frame; /* 0x10 */
} Request_829CD0A8;

typedef struct Query_829CD0A8 {
    Request_829CD0A8 *request;
    unsigned int result;
} Query_829CD0A8;

typedef struct Globals_829CD0A8 {
    char pad0000[0x24];
    char presentEvent[0x48];    /* 0x0024 */
    unsigned int lock;          /* 0x006c */
    long pending;               /* 0x0070 */
    char pad0074[8];
    Frame_829CD0A8 *current;    /* 0x007c */
    char pad0080[0x4c0 - 0x80];
    int vblank;                 /* 0x04c0 */
    char pad04c4[0x618 - 0x4c4];
    char idleEvent[0x22ec - 0x618]; /* 0x0618 */
    int replaced;               /* 0x22ec */
    int presents;               /* 0x22f0 */
    int failures;               /* 0x22f4 */
    int skipped;                /* 0x22f8 */
    int lastNumber;             /* 0x22fc */
} Globals_829CD0A8;

extern Globals_829CD0A8 lbl_83215000;

extern unsigned __int64 __mftb(void);
extern long _InterlockedDecrement(long *);
extern unsigned char KfAcquireSpinLock(unsigned int *lock);
extern void KfReleaseSpinLock(unsigned int *lock, unsigned char irql);
extern long XamXStudioRequest(unsigned int code, Query_829CD0A8 *query);
extern void KeSetEvent(void *event, int increment, int wait);
extern int fn_829CCD78(int flag);
extern void fn_829C9C30(Frame_829CD0A8 *frame);

void fn_829CD0A8(Request_829CD0A8 *request, long status, unsigned int size)
{
    Frame_829CD0A8 *frame;
    Frame_829CD0A8 *released;
    Query_829CD0A8 query;
    unsigned int mask;
    unsigned int time;
    unsigned char irql;
    int vblank;
    int interlaced;

    interlaced = 0;
    released = 0;
    lbl_83215000.presents++;
    vblank = lbl_83215000.vblank;
    time = (unsigned int)__mftb();
    irql = KfAcquireSpinLock(&lbl_83215000.lock);
    frame = request->frame;
    frame->flags = 0;
    frame->status = status;
    if (status >= 0 && size != 0x96000) {
        if (size == 0x67200) {
            frame->flags = 0x80;
        } else {
            frame->status = 0xc0000206;
        }
    }
    frame->time = time;
    frame->vblank = vblank;
    frame->presented = frame->number;
    if (frame->status >= 0) {
        query.request = request;
        query.result = 0;
        mask = XamXStudioRequest(0x1004, &query) < 0 ? 0 : query.result;
        if (lbl_83215000.current != 0) {
            lbl_83215000.current->flags &= ~4;
            if ((lbl_83215000.current->flags & 0x20) == 0x20) {
                interlaced = 1;
            }
            if ((lbl_83215000.current->flags & 2) == 0) {
                released = lbl_83215000.current;
            }
            lbl_83215000.replaced++;
        }
        frame->flags |= 4;
        if ((mask & 4) == 4) {
            frame->flags |= 0x20;
        }
        if (interlaced != 0) {
            frame->flags |= 0x20;
        }
        if ((mask & 3) != 0) {
            frame->flags |= 0x40;
        }
        lbl_83215000.current = frame;
        if (lbl_83215000.lastNumber != -1) {
            lbl_83215000.skipped += frame->number - lbl_83215000.lastNumber - 1;
        }
        lbl_83215000.lastNumber = frame->number;
        __sync();
        KeSetEvent(lbl_83215000.presentEvent, 1, 0);
    } else {
        lbl_83215000.failures++;
        if (fn_829CCD78(0) != 0) {
            released = frame;
        }
    }
    KfReleaseSpinLock(&lbl_83215000.lock, irql);
    if (released != 0) {
        fn_829C9C30(released);
    }
    if (_InterlockedDecrement(&lbl_83215000.pending) == 0) {
        __sync();
        KeSetEvent(lbl_83215000.idleEvent, 1, 0);
    }
}
