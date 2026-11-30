typedef struct Skeleton_82F4D7D8 {
    unsigned char bytes[0xab0];
} Skeleton_82F4D7D8;

typedef struct Tracker_82F4D7D8 {
    unsigned char pad00;
    unsigned char connected;
    char pad02[0x204e];
    Skeleton_82F4D7D8 snapshot; /* 0x2050 */
    int thread;                 /* 0x2b00 */
    int running;                /* 0x2b04 */
    int stopped;                /* 0x2b08 */
    char lock[0x1c];            /* 0x2b0c */
    unsigned int flags;         /* 0x2b28 */
    char pad2b2c[0x24];
    long stale; /* 0x2b50 */
    char pad2b54[0x268];
    int mode;           /* 0x2dbc */
    int requestedMode;  /* 0x2dc0 */
    void *notification; /* 0x2dc4 */
} Tracker_82F4D7D8;

extern Tracker_82F4D7D8 *lbl_8326183C;
extern void *fn_82A1E6A0(void *security, unsigned char manualReset, unsigned char initialState,
                         const char *name);
extern int fn_829D2BE0(void *event, unsigned int mode);
extern void fn_829D23A0(void);
extern unsigned int fn_82A1E650(void *event, unsigned int timeout);
extern int fn_829D2D28(unsigned int timeout, Skeleton_82F4D7D8 *out);
extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern void *fn_824B4298(void *dst, const void *src, unsigned int size);
extern int SetEvent(void *event);
extern long _InterlockedExchange(long volatile *value, long replacement);

unsigned int fn_82F4D7D8(void)
{
    Skeleton_82F4D7D8 skeleton;
    void *tracked;
    Tracker_82F4D7D8 *tracker = lbl_8326183C;
    void *notification;
    int hr;

    tracker->running = 1;
    tracker->stopped = 0;
    tracked = fn_82A1E6A0(0, 0, 0, "NUIEvent-SkeletonTracked");
    hr = fn_829D2BE0(tracked, lbl_8326183C->mode == 0 ? 2 : 0);
    tracker = lbl_8326183C;
    if (hr < 0) {
        tracker->running = 0;
        return 0x15;
    }
    while (tracker->running != 0) {
        if (tracker->requestedMode != tracker->mode) {
            tracker->mode = tracker->requestedMode;
            fn_829D23A0();
            if (fn_829D2BE0(tracked, lbl_8326183C->mode == 0 ? 2 : 0) < 0) {
                tracker = lbl_8326183C;
                tracker->running = 0;
                return 0x15;
            }
        }

        fn_82A1E650(tracked, -1u);
        hr = fn_829D2D28((lbl_8326183C->flags & 0x10) ? -1u : 0, &skeleton);
        tracker = lbl_8326183C;
        if (hr >= 0) {
            RtlEnterCriticalSection(tracker->lock);
            fn_824B4298(&lbl_8326183C->snapshot, &skeleton, sizeof(skeleton));
            RtlLeaveCriticalSection(lbl_8326183C->lock);
            _InterlockedExchange(&lbl_8326183C->stale, 0);
            tracker = lbl_8326183C;
            notification = tracker->notification;
            if (notification != 0) {
                SetEvent(notification);
                tracker = lbl_8326183C;
            }
        } else {
            _InterlockedExchange(&tracker->stale, 1);
            tracker = lbl_8326183C;
        }
        tracker->connected = hr != (int)0x8007048f;
    }

    fn_829D23A0();
    tracker = lbl_8326183C;
    tracker->thread = 0;
    tracker->stopped = 1;
    return 0;
}
