typedef struct Clock_82563688 Clock_82563688;

typedef struct Event_82563688 {
    unsigned short version;
    unsigned short unknown02;
    float begin;
    float end;
    unsigned short type;
    unsigned short flags;
} Event_82563688;

typedef struct EventType_82563688 {
    int id;
    unsigned int flags;
    unsigned int version;
} EventType_82563688;

typedef void (*Notify_82563688)(const Event_82563688 *event, void *owner, float time, void *context,
                                int phase);

extern const EventType_82563688 lbl_8218E688[50];
extern int fn_8255FB38(Clock_82563688 *clock, float time);
extern float fn_827F6318(Clock_82563688 *clock);

int fn_82563688(Clock_82563688 *clock, void *owner, const Event_82563688 *event, Notify_82563688 notify,
                void *context)
{
    int began;
    int ended;
    unsigned int flags;

    /* The initial type must be valid. The callback can change it before the flags lookup. */
    if (event->version != lbl_8218E688[event->type].version)
        return 0;

    began = fn_8255FB38(clock, event->begin);
    if (began && notify != 0)
        notify(event, owner, fn_827F6318(clock), context, 0);

    flags = event->type < 50 ? lbl_8218E688[event->type].flags : 0;
    if ((event->flags | flags) & 4) {
        float time = fn_827F6318(clock);
        if (!(time < event->begin) && time < event->end && notify != 0)
            notify(event, owner, fn_827F6318(clock), context, 2);
    }

    ended = event->end != 0.0f && fn_8255FB38(clock, event->end);
    if (ended && notify != 0)
        notify(event, owner, fn_827F6318(clock), context, 1);

    return began || ended;
}
