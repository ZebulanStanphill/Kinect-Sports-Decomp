#include "xdk/vectorintrinsics.h"

typedef struct {
    void *start, *cursor;
    char pad[8];
    unsigned short count;
} Buffer;

typedef struct {
    char pad[0x45];
    unsigned char flags;
    short first, mask, previousMask;
} Body;

typedef struct {
    Body *begin, *end;
    char pad[8];
    unsigned short count;
} List;
typedef struct State State;
typedef struct Listener Listener;

struct Listener {
    void (**vtable)(Listener *, void *, void *, State *, float);
};

struct State {
    char pad[0x40];
    int mask;
    char pad44[0x5c];
    List list;
    int listenerCount;
    Listener *listeners[18];
    __vector4 scale;
    int changed;
    float pad114, x, y, pad120, z;
    char pad128[0x138];
    Buffer buffers[5];
};

typedef struct {
    struct {
        int count;
        void *data;
    } buffers[5];

    int changed;
    __vector4 scale;
} Result;

extern int lbl_831BF6F0[];
extern void fn_82605798(State *, void *, List *, void *, int);
extern void fn_82605AF8(List *, Buffer *, const __vector4 *);
extern void fn_82605258(State *, void *, void *, List *, Buffer *);
extern void fn_82605B90(State *, Buffer *, Buffer *, Buffer *);
extern void fn_82608638(State *, void *);
extern void fn_82608788(State *, void *, float);

static __forceinline void reset(Buffer *buffer)
{
    buffer->cursor = buffer->start;
    buffer->count = 0;
}

void fn_82607D68(State *self, void *a, void *b, const __vector4 *force, float dt, int flags, Result *out)
{
    int primary = lbl_831BF6F0[0] && (flags & 2);
    int secondary = lbl_831BF6F0[1] && (flags & 4);
    int apply = lbl_831BF6F0[2] && (flags & 1);
    int update = primary || secondary;
    Body *body = self->list.begin;
    int i;
    if (body && self->list.count) {
        body->first = 0;
        body->mask = 0;
        reset(&self->buffers[0]);
        reset(&self->buffers[1]);
        reset(&self->buffers[2]);
        reset(&self->buffers[3]);
        reset(&self->buffers[4]);
        {
            const __vector4 unit = {1.0f, 1.0f, 1.0f, 0.0f};
            self->scale = unit;
        }
        self->changed = 0;
        if (apply) {
            self->x = 0;
            self->y = 0;
            fn_82605798(self, b, &self->list, a, 0);
            fn_82605AF8(&self->list, &self->buffers[1], force);
        }
        if (update) {
            fn_82605258(self, a, b, &self->list, &self->buffers[0]);
            fn_82605B90(self, &self->buffers[0], &self->buffers[2], &self->buffers[3]);
        }
        self->z = 0;
        self->mask = body->mask;
        body->flags &= ~1;
        body->previousMask = body->mask;
        if (self->mask & 1)
            fn_82608638(self, a);
        if (lbl_831BF6F0[7]) {
            for (i = 0; i < self->listenerCount; i++) {
                Listener *listener = self->listeners[i];
                listener->vtable[0](listener, a, b, self, dt);
            }
        }
        fn_82608788(self, a, dt);
        out->buffers[0].count = self->buffers[0].count;
        out->buffers[1].count = self->buffers[1].count;
        out->buffers[2].count = self->buffers[2].count;
        out->buffers[3].count = self->buffers[3].count;
        out->buffers[4].count = self->buffers[4].count;
    } else {
        out->buffers[0].count = 0;
        out->buffers[1].count = 0;
        out->buffers[2].count = 0;
        out->buffers[3].count = 0;
        out->buffers[4].count = 0;
    }
    out->buffers[0].data = self->buffers[0].start;
    out->buffers[1].data = self->buffers[1].start;
    out->buffers[2].data = self->buffers[2].start;
    out->buffers[3].data = self->buffers[3].start;
    out->buffers[4].data = self->buffers[4].start;

    out->changed = self->changed && lbl_831BF6F0[9];
    out->scale = self->scale;
}
