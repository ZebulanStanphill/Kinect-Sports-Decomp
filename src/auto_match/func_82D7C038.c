typedef struct Event_82D7C038 {
    unsigned char type; /* 0x00 */
    unsigned char id;   /* 0x01 */
    char pad02[0x16];
    float time; /* 0x18 */
    char pad1c[0x4];
    char value[0x10]; /* 0x20 */
    char data[0x10];  /* 0x30 */
} Event_82D7C038;

typedef struct Dispatcher_82D7C038 Dispatcher_82D7C038;

typedef struct Handler_82D7C038 {
    int f00;
    void (*callback)(Event_82D7C038 *event, void *data, float from, float to,
                     Dispatcher_82D7C038 *dispatcher); /* 0x04 */
    char pad08[0x48];
} Handler_82D7C038;

struct Dispatcher_82D7C038 {
    Handler_82D7C038 *handlers; /* 0x00 */
};

static __forceinline void Fire(Dispatcher_82D7C038 *dispatcher, Event_82D7C038 *event, void *data, float from,
                               float to)
{
    void (*callback)(Event_82D7C038 *, void *, float, float, Dispatcher_82D7C038 *) =
        dispatcher->handlers[event->id + 0x49].callback;
    if (callback != 0) {
        callback(event, data, from, to, dispatcher);
    }
}

void fn_82D7C038(Event_82D7C038 *event, float from, float to, Dispatcher_82D7C038 *dispatcher)
{
    void *data;

    switch (event->type) {
    case 2:
    case 6:
    case 10:
    case 14:
        Fire(dispatcher, event, event->value, from, to);
        break;
    case 4:
    case 12:
        data = event->data;
        if (event->time == from) {
            event->time = to;
        } else {
            event->time = -1.0f;
        }
        Fire(dispatcher, event, data, from, to);
        break;
    }
}
