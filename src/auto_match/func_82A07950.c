#include "xdk/vectorintrinsics.h"

typedef struct Entry_82A07950 {
    __vector4 points[6];
    unsigned int flags[4];
    __vector4 vectors[2];
    unsigned int values[21];
    unsigned int first, last, count;
    unsigned char buffer[256];
} Entry_82A07950;

typedef struct Range_82A07950 {
    float low, high;
} Range_82A07950;

typedef struct History_82A07950 {
    float sum, average;
    unsigned int count, index;
    float data[200];
} History_82A07950;

typedef struct ShortHistory_82A07950 {
    float sum, average;
    unsigned int count, index;
    float data[30];
} ShortHistory_82A07950;

typedef struct State_82A07950 {
    unsigned char buf0[0x140];     /* 0x0000 */
    unsigned char buf1[0x140];     /* 0x0140 */
    unsigned char buf2[0x140];     /* 0x0280 */
    __vector4 vec3c0;              /* 0x03c0 */
    __vector4 basis[4];            /* 0x03d0 */
    unsigned int buf3[31];         /* 0x0410 */
    unsigned int pad48c;           /* 0x048c */
    Entry_82A07950 entries[31];    /* 0x0490 */
    Range_82A07950 ranges[10];     /* 0x40a0 */
    unsigned char buf40f0[80];     /* 0x40f0 */
    float f4140;                   /* 0x4140 */
    unsigned int pad4144;          /* 0x4144 */
    unsigned int u4148;            /* 0x4148 */
    unsigned int u414c;            /* 0x414c */
    unsigned int u4150;            /* 0x4150 */
    History_82A07950 histories[6]; /* 0x4154 */
    unsigned int counters[10];     /* 0x5474 */
    unsigned int count;            /* 0x549c */
    unsigned int u54a0;            /* 0x54a0 */
    unsigned int pad54a4;          /* 0x54a4 */
    unsigned int u54a8;            /* 0x54a8 */
    float f54ac;                   /* 0x54ac */
    float f54b0;                   /* 0x54b0 */
    unsigned int u54b4;            /* 0x54b4 */
    ShortHistory_82A07950 recent;  /* 0x54b8 */
    unsigned int u5540;            /* 0x5540 */
} State_82A07950;

extern void *memset(void *dst, int value, unsigned int size);

static __forceinline void ResetHistory(History_82A07950 *h)
{
    h->sum = 0.0f;
    h->average = 0.0f;
    h->count = 0;
    h->index = 0;
    memset(h->data, 0, sizeof(h->data));
}

static __forceinline void ResetRecent(ShortHistory_82A07950 *h)
{
    h->sum = 0.0f;
    h->average = 0.0f;
    h->count = 0;
    h->index = 0;
    memset(h->data, 0, sizeof(h->data));
}

static __forceinline void ClearWords(unsigned int *p, unsigned int n)
{
    memset(p, 0, n);
}

static __forceinline void ResetRange(Range_82A07950 *r)
{
    r->low = 0.0f;
    r->high = 1.0f;
}

void fn_82A07950(State_82A07950 *self)
{
    Entry_82A07950 *entry;
    int i;
    __vector4 zero;

    self->u4148 = 0;
    self->u414c = 0;
    memset(self->buf0, 0, sizeof(self->buf0));
    memset(self->buf1, 0, sizeof(self->buf1));
    memset(self->buf2, 0, sizeof(self->buf2));
    ClearWords(self->buf3, sizeof(self->buf3));
    memset(self->buf40f0, 0, sizeof(self->buf40f0));

    for (i = 0; i < 10; ++i) {
        ResetRange(&self->ranges[i]);
    }

    zero = __vspltisw(0);
    for (i = 0; i < 31; ++i) {
        entry = &self->entries[i];
        entry->points[0] = zero;
        entry->points[1] = zero;
        entry->points[2] = zero;
        entry->points[3] = zero;
        entry->points[4] = zero;
        entry->points[5] = zero;
        entry->flags[0] = 0;
        entry->flags[1] = 0;
        entry->flags[2] = 0;
        entry->flags[3] = 0;
        entry->vectors[0] = zero;
        entry->vectors[1] = zero;
        memset(entry->values, 0, sizeof(entry->values));
        memset(entry->buffer, 0, sizeof(entry->buffer));
        entry->count = 0;
        entry->first = -1;
        entry->last = -1;
    }

    self->f4140 = 0.0f;
    self->u4150 = 0;
    self->vec3c0 = zero;
    ResetHistory(&self->histories[5]);
    ResetHistory(&self->histories[0]);
    ResetHistory(&self->histories[1]);
    ResetHistory(&self->histories[2]);
    ResetHistory(&self->histories[3]);
    ResetHistory(&self->histories[4]);

    self->count = 0;
    for (i = 0; i < 10; ++i)
        self->counters[i] = 0;

    self->f54ac = 1.0f;
    self->f54b0 = 0.0f;
    self->u54a0 = 0;
    self->u54a8 = 0;
    self->u5540 = 0;
    self->u54b4 = 0;
    ResetRecent(&self->recent);
}
