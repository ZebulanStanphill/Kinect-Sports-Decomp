/* Identity callback registered by fn_82F4E558 with a per-skeleton timer. */
typedef struct Tracker_82F4E218 {
    char pad0[0x2de4];
    unsigned int identityPending;
    char pad2de8[4];
    char identityLock[0x1c];
} Tracker_82F4E218;

typedef struct IdentityEvent_82F4E218 {
    int kind;
    unsigned int trackingId;
    int field8;
    int port;
    int active;
} IdentityEvent_82F4E218;

extern Tracker_82F4E218 *lbl_8326183C;
extern const float lbl_821655B8[];
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_82F4DAA0(int, int *);
extern int fn_829DA6D8(unsigned int trackingId, unsigned int port, unsigned int flags, void *callback,
                       void *overlapped);

static __forceinline void CompleteIdentityRequest(void)
{
    Tracker_82F4E218 *tracker;
    RtlEnterCriticalSection(lbl_8326183C->identityLock);
    tracker = lbl_8326183C;
    if (tracker->identityPending != 0) {
        tracker->identityPending--;
    }
    RtlLeaveCriticalSection(tracker->identityLock);
}

int fn_82F4E218(const float *timer, const IdentityEvent_82F4E218 *event)
{
    if (event == 0) {
        return 0;
    }
    if (event->kind == 0 && (!timer || *timer > lbl_821655B8[0])) {
        return 0;
    }
    if (event->kind == 1) {
        int result;
        if (event->port != -2 || !event->active) {
            CompleteIdentityRequest();
            return 0;
        }
        result = fn_829DA6D8(event->trackingId, 0, 1, (void *)fn_82F4DAA0, 0);
        if (result != 0 && result != (int)0x8000000A) {
            CompleteIdentityRequest();
        }
    }
    return 1;
}
