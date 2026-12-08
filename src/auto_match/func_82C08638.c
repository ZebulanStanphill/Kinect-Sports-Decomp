typedef struct Link_82C08638 {
    char pad00[0x4];
    int state;              /* 0x04 */
    char pad08[0x10 - 0x8];
    int connected;          /* 0x10 */
    unsigned char peer;     /* 0x14 */
    char pad15[3];
    void *data;             /* 0x18 */
} Link_82C08638;

typedef struct Listener_82C08638 Listener_82C08638;
struct Listener_82C08638 {
    void *slots00[4];
    int (*OnConnect)(Listener_82C08638 *self, unsigned char from, unsigned char to); /* 0x10 */
};

typedef struct Graph_82C08638 {
    Listener_82C08638 *listener; /* 0x000 */
    char pad004[0x238 - 0x4];
    void *links;                 /* 0x238 */
} Graph_82C08638;

extern int fn_82C10F40(void *list, unsigned char id, Link_82C08638 **out);
extern int fn_82C08290(Graph_82C08638 *self, unsigned char id, void *context);
extern int fn_82C06C18(Graph_82C08638 *self, unsigned char id);

int fn_82C08638(Graph_82C08638 *self, unsigned char from, unsigned char to, void *context)
{
    Link_82C08638 *source = 0;
    Link_82C08638 *target = 0;
    Link_82C08638 *previous = 0;
    unsigned char peer;
    int hr;

    if (from == to) {
        return 0x80070057;
    }
    hr = self->listener->OnConnect(self->listener, from, to);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82C10F40(self->links, from, &source);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82C10F40(self->links, to, &target);
    if (hr != 0x80500016 && hr < 0) {
        goto done;
    }
    if (target == 0) {
        hr = fn_82C08290(self, to, context);
        if (hr < 0) {
            goto done;
        }
    }
    hr = fn_82C10F40(self->links, to, &target);
    if (hr < 0) {
        goto done;
    }
    if (source->state == 2 || source->state == 0 || target->state == 3 || target->state == 1) {
        hr = 0x805000a0;
        goto done;
    }
    peer = from;
    switch (source->state) {
    case 0:
    case 2:
        hr = 0x805000a0;
        goto done;
    case 1:
        source->state = 2;
        source->connected = 1;
        source->peer = to;
        break;
    case 3:
        source->state = 0;
        hr = fn_82C10F40(self->links, source->peer, &previous);
        if (hr < 0) {
            goto done;
        }
        previous->state = 2;
        previous->connected = 1;
        previous->peer = to;
        peer = source->peer;
        source->connected = 0;
        source->peer = 0;
        source->data = 0;
        hr = fn_82C06C18(self, from);
        if (hr < 0) {
            goto done;
        }
        source = 0;
        break;
    default:
        hr = 0x80004005;
        goto done;
    }
    switch (target->state) {
    case 0:
        target->state = 3;
        target->connected = 1;
        target->peer = peer;
        goto done;
    case 1:
    case 3:
        hr = 0x805000a0;
        goto done;
    case 2:
        hr = fn_82C06C18(self, to);
        if (hr < 0) {
            goto done;
        }
        target = 0;
        hr = fn_82C08290(self, to, context);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C10F40(self->links, to, &target);
        if (hr < 0) {
            goto done;
        }
        target->state = 1;
        target->connected = 0;
        target->peer = 0;
        target->data = 0;
        goto done;
    default:
        hr = 0x80004005;
        goto done;
    }
done:
    return hr;
}
