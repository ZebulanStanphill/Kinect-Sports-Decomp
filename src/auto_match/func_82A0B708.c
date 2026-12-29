#include "xdk/vectorintrinsics.h"

typedef struct Entry_82A0B708 {
    __vector4 points[6];
    unsigned int flags[4];
    __vector4 vectors[2];
    unsigned int values[21];
    unsigned int first, last, count;
    unsigned char buffer[256];
} Entry_82A0B708;

typedef struct Range_82A0B708 {
    float low, high;
} Range_82A0B708;

typedef struct History_82A0B708 {
    float sum, average;
    unsigned int count, index;
    float data[200];
} History_82A0B708;

typedef struct ShortHistory_82A0B708 {
    float sum, average;
    unsigned int count, index;
    float data[30];
} ShortHistory_82A0B708;

typedef struct State_82A0B708 {
    char pad0[0x3d0];
    __vector4 basis[4];
    char pad410[0x80];
    Entry_82A0B708 entries[31];
    Range_82A0B708 ranges[10];
    char pad40f0[0x64];
    History_82A0B708 histories[6];
    unsigned int counters[10];
    unsigned int count;
    char pad54a0[0x18];
    ShortHistory_82A0B708 recent;
} State_82A0B708;

extern void *memset(void *dst, int value, unsigned int size);
extern void fn_82A07950(State_82A0B708 *self);

static __forceinline void ResetHistory(History_82A0B708 *h)
{
    h->sum = 0.0f;
    h->average = 0.0f;
    h->count = 0;
    h->index = 0;
    memset(h->data, 0, sizeof(h->data));
}

static __forceinline void ResetRecent(ShortHistory_82A0B708 *h)
{
    h->sum = 0.0f;
    h->average = 0.0f;
    h->count = 0;
    h->index = 0;
    memset(h->data, 0, sizeof(h->data));
}

State_82A0B708 *fn_82A0B708(State_82A0B708 *self)
{
    Entry_82A0B708 *entry = self->entries;
    int i = 30;
    __vector4 zero = __vspltisw(0);
    do {
        entry->points[2] = entry->points[1] = entry->points[0] = zero;
        entry->points[3] = zero;
        entry->points[4] = zero;
        entry->points[5] = zero;
        entry->flags[3] = entry->flags[2] = entry->flags[1] = entry->flags[0] = 0;
        entry->vectors[0] = zero;
        entry->vectors[1] = zero;
        memset(entry->values, 0, sizeof(entry->values));
        memset(entry->buffer, 0, sizeof(entry->buffer));
        entry->count = 0;
        entry->first = -1;
        entry->last = -1;
        ++entry;
    } while (--i >= 0);
    for (i = 0; i < 10; ++i) {
        self->ranges[i].low = 0.0f;
        self->ranges[i].high = 1.0f;
    }
    ResetHistory(&self->histories[0]);
    ResetHistory(&self->histories[1]);
    ResetHistory(&self->histories[2]);
    ResetHistory(&self->histories[3]);
    ResetHistory(&self->histories[4]);
    ResetHistory(&self->histories[5]);
    self->count = 0;
    for (i = 0; i < 10; ++i)
        self->counters[i] = 0;
    ResetRecent(&self->recent);
    fn_82A07950(self);
    {
        const __vector4 down = {{{0, -1, 0.4201245f, 0}}};
        const __vector4 up = {{{0, 1, 0.4201245f, 0}}};
        const __vector4 right = {{{1, 0, 0.560166f, 0}}};
        const __vector4 left = {{{-1, 0, 0.560166f, 0}}};
        self->basis[0] = down;
        self->basis[1] = up;
        self->basis[2] = right;
        self->basis[3] = left;
    }
    return self;
}
