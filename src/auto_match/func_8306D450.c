#include "xdk/vectorintrinsics.h"

typedef struct Mixer {
    char data[0x5988];
    unsigned size;
    void *buffer, *allocation;
} Mixer;

typedef struct Bank {
    void *data;
    unsigned size;
} Bank;

typedef struct Stream {
    void *vtable;
    char pad[0x1c];
} Stream;

typedef struct Pose {
    char data[0xd80];
    int index;
    float x, y, z, w;
    int active, a, b;
    float time;
    int flags;
    float weight;
    int pad;
} Pose;

typedef struct State {
    Mixer mixers[2];
    char pad[8];
    Pose poses[2];
    char transforms[72][48];
    unsigned owner;
} State;

extern Bank lbl_831BCB88[2];
extern char lbl_821CB794[];
extern __vector4 lbl_820D2760, lbl_8217D960;
extern void fn_82A8BB10(Mixer *, void *, void *);
extern void fn_82A8B5F8(Stream *, void *, unsigned, unsigned);
extern void fn_82A8E918(Stream *, unsigned *);
extern void *fn_8265C940(unsigned, unsigned);
extern void fn_82A90338(Mixer *, Stream *);
extern void *memcpy(void *, const void *, unsigned);
extern void _blkmov(void *, const void *, unsigned);

static __forceinline void initPose(Pose *p)
{
    p->index = 0;
    p->x = 0.0f;
    p->y = 0.0f;
    p->z = 0.0f;
    p->w = 1.0f;
    p->active = 1;
    p->a = 0;
    p->b = 0;
    p->time = 0.0f;
    p->flags = 0;
    p->weight = 0.0f;
}

State *fn_8306D450(State *self, unsigned owner)
{
    Mixer *m = self->mixers;
    Stream stream;
    int i = 1;
    __vector4 transform[3];
    do {
        fn_82A8BB10(m, 0, 0);
        m++;
    } while (--i >= 0);
    self->owner = owner;
    for (i = 0; i < 2; i++) {
        unsigned size;
        Mixer *mixer = &self->mixers[i];
        fn_82A8B5F8(&stream, lbl_831BCB88[i].data, lbl_831BCB88[i].size, 0);
        size = 0;
        fn_82A8E918(&stream, &size);
        if (size)
            mixer->allocation = fn_8265C940(size, 0x20980000);
        mixer->size = size;
        mixer->buffer = mixer->allocation;
        fn_82A90338(mixer, &stream);
        stream.vtable = lbl_821CB794;
    }
    transform[0] = lbl_820D2760;
    transform[1] = __vpermwi(__vupkd3d(__vspltisw(0), 1), 171);
    transform[2] = lbl_8217D960;
    initPose(&self->poses[0]);
    initPose(&self->poses[1]);
    {
        char *base = self->transforms[0];
        memcpy(base, transform, 48);
        _blkmov(base + 48, base, 71 * 48);
    }
    return self;
}
