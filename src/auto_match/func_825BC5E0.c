typedef struct Event_825BC5E0 {
    char pad0[0x4];
    float start;
    float end;
    unsigned short type;
} Event_825BC5E0;

typedef void (*EventHandler_825BC5E0)(void *owner, void *target, Event_825BC5E0 *event, void *context,
                                      int phase);

typedef struct EventType_825BC5E0 {
    EventHandler_825BC5E0 handler;
    int reserved;
} EventType_825BC5E0;

extern EventType_825BC5E0 lbl_831C03E8[];
extern const int lbl_821CAB38[];

static __forceinline int InWindow(float value, float prevTime, float time, int inclusive)
{
    return value >= prevTime && (value < time || inclusive != 0);
}

void fn_825BC5E0(void *owner, void *target, Event_825BC5E0 *event, void *context, float time, float prevTime,
                 int inclusive, int skip)
{
    for (; event->type != 0; event = (Event_825BC5E0 *)((char *)event + lbl_821CAB38[event->type])) {
        int phase;
        EventHandler_825BC5E0 handler;

        if (skip != 0) {
            continue;
        }
        if (event->end == 0.0f) {
            if (InWindow(event->start, prevTime, time, inclusive)) {
                phase = inclusive ? 3 : 0;
            } else {
                continue;
            }
        } else {
            if (InWindow(event->start, prevTime, time, inclusive)) {
                phase = inclusive ? 3 : 0;
            } else if (InWindow(event->end, prevTime, time, inclusive)) {
                phase = inclusive ? 3 : 1;
            } else if (event->start < time && (time < event->end || inclusive != 0)) {
                phase = inclusive ? 3 : 2;
            } else {
                continue;
            }
        }
        handler = lbl_831C03E8[event->type].handler;
        if (handler != 0) {
            handler(owner, target, event, context, phase);
        }
    }
}
