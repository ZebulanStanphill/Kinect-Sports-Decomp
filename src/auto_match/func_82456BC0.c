typedef struct {
    float start, end;
    int priority;
    float rate;
} EventSpec;
typedef struct Event Event;

typedef struct {
    char *player;
    void *control;
} Ref;

typedef struct {
    Ref *begin, *end;
} Players;

typedef struct {
    void *target;
    char pad[24];
    Event *current;
} Queue;

typedef struct {
    Players *players;
    char pad[60];
    EventSpec specs[3];
    Queue *queue;
} Boxing;

struct Event {
    void (**vtable)(Event *, int);
    int type, priority, active, field10, field14, field18, first, last;
    float start, end, rate;
    int flags;
    char pad[8], name[28];
    int state;
    Boxing *owner;
    int count;
};

extern void (*lbl_821BEC10[])(Event *, int);
extern Event *fn_8248F890(unsigned);
extern void fn_8248F9F8(Event *, void *, int);
extern void fn_82230110(char *, const char *);
extern Ref *fn_82522588(Ref *, Ref *);
extern void fn_822315A0(void *);

void fn_82456BC0(Boxing *self, int type, int value)
{
    if (self->queue) {
        Ref a, b;
        EventSpec spec = self->specs[type];
        Event *old = self->queue->current;
        if (!(int)old || old->priority <= spec.priority) {
            Event *event = fn_8248F890(sizeof(Event));
            Queue *queue;
            Ref *it;
            if (event) {
                event->type = type;
                event->priority = spec.priority;
                event->active = 0;
                event->field10 = 0;
                event->field14 = 0;
                {
                    int *p = &event->first;
                    *p = -1;
                }
                event->last = -1;
                event->start = spec.start;
                event->end = spec.end;
                event->rate = spec.rate;
                event->flags = 0;

                event->vtable = lbl_821BEC10;
                fn_82230110(event->name, "Boxing Event");
                event->owner = self;
                event->state = 0;
                event->count = 0;
            } else
                event = 0;
            queue = self->queue;
            fn_8248F9F8(event, queue->target, event->flags);
            old = queue->current;
            if (old)
                old->vtable[0](old, 1);
            queue->current = event;
            for (it = self->players->begin; it != self->players->end; ++it) {

                *(int *)(fn_82522588(&a, it)->player + 0x2d4) = type;
                if (a.control)
                    fn_822315A0(a.control);
                *(int *)(fn_82522588(&b, it)->player + 0x2d8) = value;
                if (b.control)
                    fn_822315A0(b.control);
            }
        }
    }
}
