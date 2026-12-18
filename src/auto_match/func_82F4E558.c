typedef struct SkeletonData_82F4E558 {
    int trackingState;   /* 0x00 */
    int trackingId;      /* 0x04 */
    int enrollmentIndex; /* 0x08 */
    char pad0c[0x1c0 - 0xc];
} SkeletonData_82F4E558;

typedef struct SkeletonFrame_82F4E558 {
    char timeStamp[8];        /* 0x00 */
    unsigned int frameNumber; /* 0x08 */
    char pad0c[0x24];
    SkeletonData_82F4E558 skeletons[6]; /* 0x30 */
} SkeletonFrame_82F4E558;

typedef struct Listener_82F4E558 Listener_82F4E558;

typedef struct ListenerVtbl_82F4E558 {
    void *slot0;
    void (*onFrame)(Listener_82F4E558 *self, SkeletonData_82F4E558 *skeleton);
} ListenerVtbl_82F4E558;

struct Listener_82F4E558 {
    ListenerVtbl_82F4E558 *vtbl;
    char pad04[0x2c];
};

typedef struct Tracker_82F4E558 {
    char pad00[0x40];
    SkeletonFrame_82F4E558 current;  /* 0x0040 */
    SkeletonFrame_82F4E558 previous; /* 0x0af0 */
    SkeletonFrame_82F4E558 working;  /* 0x15a0 */
    SkeletonFrame_82F4E558 incoming; /* 0x2050 */
    char pad2b00[0xc];
    char lock[0x1c];    /* 0x2b0c */
    unsigned int flags; /* 0x2b28 */
    char pad2b2c[0x8];
    char smoothing[0x24];           /* 0x2b34 */
    Listener_82F4E558 listeners[6]; /* 0x2b58 */
    char pad2c78[0x150];
    int identityEnabled;          /* 0x2dc8 */
    float identityTimers[6];      /* 0x2dcc */
    unsigned int identityPending; /* 0x2de4 */
    float identityIdleTime;       /* 0x2de8 */
    char identityLock[0x1c];      /* 0x2dec */
} Tracker_82F4E558;

extern Tracker_82F4E558 *lbl_8326183C;
extern const float lbl_821655B4;
extern int fn_829D2750(SkeletonFrame_82F4E558 *frame, void *smoothing);
extern int fn_829DA858(int trackingId, int flags, void *callback, float *context);
extern void *fn_824B4298(void *dst, const void *src, unsigned int size);
extern void fn_82F4E0D0(SkeletonFrame_82F4E558 *frame);
extern int fn_82F4E218();
extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);

static unsigned char SmoothingEnabled(const Tracker_82F4E558 *tracker)
{
    return (unsigned char)(tracker->flags >> 2 & 1);
}

void fn_82F4E558(float dt)
{
    int i;
    Tracker_82F4E558 *tracker;

    if (lbl_8326183C->incoming.frameNumber == lbl_8326183C->working.frameNumber) {
        return;
    }
    RtlEnterCriticalSection(lbl_8326183C->lock);
    fn_824B4298(&lbl_8326183C->working, &lbl_8326183C->incoming, sizeof(SkeletonFrame_82F4E558));
    RtlLeaveCriticalSection(lbl_8326183C->lock);
    fn_824B4298(&lbl_8326183C->previous, &lbl_8326183C->working, sizeof(SkeletonFrame_82F4E558));
    if (SmoothingEnabled(lbl_8326183C)) {
        fn_829D2750(&lbl_8326183C->working, lbl_8326183C->smoothing);
    }
    tracker = lbl_8326183C;
    if (tracker->identityEnabled != 0) {
        for (i = 0; i < 6; i++) {
            if (tracker->working.skeletons[i].trackingState == 2) {
                if (tracker->working.skeletons[i].enrollmentIndex == -1 &&
                    (tracker->identityEnabled == 0 || tracker->identityIdleTime >= lbl_821655B4)) {
                    tracker->identityTimers[i] = 0.0f;
                    if (fn_829DA858(tracker->working.skeletons[i].trackingId, 0, (void *)fn_82F4E218,
                                    &tracker->identityTimers[i]) == (int)0x8000000A) {
                        RtlEnterCriticalSection(lbl_8326183C->identityLock);
                        tracker = lbl_8326183C;
                        tracker->identityPending++;
                        RtlLeaveCriticalSection(tracker->identityLock);
                        tracker = lbl_8326183C;
                    } else {
                        tracker = lbl_8326183C;
                    }
                }
                if (tracker->working.skeletons[i].enrollmentIndex == -4) {
                    tracker->identityTimers[i] = dt + tracker->identityTimers[i];
                }
            }
        }
        RtlEnterCriticalSection(tracker->identityLock);
        tracker = lbl_8326183C;
        if (tracker->identityPending == 0) {
            float *idle = &tracker->identityIdleTime;
            *idle = tracker->identityIdleTime + dt;
        } else {
            tracker->identityIdleTime = 0.0f;
        }
        RtlLeaveCriticalSection(tracker->identityLock);
    }
    fn_82F4E0D0(&lbl_8326183C->working);
    fn_824B4298(&lbl_8326183C->current, &lbl_8326183C->working, sizeof(SkeletonFrame_82F4E558));
    for (i = 0; i < 6; i++) {
        tracker = lbl_8326183C;
        tracker->listeners[i].vtbl->onFrame(&tracker->listeners[i], &tracker->current.skeletons[i]);
    }
}
