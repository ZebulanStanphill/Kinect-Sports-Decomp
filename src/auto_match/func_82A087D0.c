#include "xdk/vectorintrinsics.h"

void *memset(void *, int, unsigned int);
#pragma function(memset)

typedef struct Sample_82A087D0 {
    float x;
    float y;
    float z;
    float w;
} Sample_82A087D0;

typedef struct Entry_82A087D0 {
    char pad00[0x68];
    int samples;        /* 0x68 */
    int steady;         /* 0x6c */
    __vector4 anchor;   /* 0x70 */
    __vector4 previous; /* 0x80 */
    char pad90[0x54];   /* 0x90..0xe4 */
    int bestIdx;        /* 0xe4 */
    int secondIdx;      /* 0xe8 */
    unsigned int count; /* 0xec */
    __vector4 pts[16];  /* 0xf0..0x1f0 */
} Entry_82A087D0;

typedef struct State_82A087D0 {
    char pad000[0x410];
    unsigned int counts[31];    /* 0x0410..0x048c */
    char pad48c[4];             /* 0x048c..0x0490 */
    Entry_82A087D0 entries[31]; /* 0x0490..0x40a0 */
    char pad40a0[0xa4];         /* 0x40a0..0x4144 */
    unsigned int param4144;     /* 0x4144 */
    int flag4148;               /* 0x4148 */
} State_82A087D0;

extern void fn_829F4D48(unsigned int param);
extern void fn_829F4D58(unsigned int idx, Sample_82A087D0 *out);
extern void fn_829F4D70(void);
extern void fn_82A05998(Entry_82A087D0 *entry, float key, float sample, unsigned int mode);
extern void fn_82A05A90(Entry_82A087D0 *entry, __vector4 point);

void fn_82A087D0(State_82A087D0 *self)
{
    unsigned int i;

    memset(self->counts, 0, sizeof(self->counts));
    fn_829F4D48(self->param4144);

    for (i = 0; i < 31; i++) {
        unsigned int count;

        memset(self->entries[i].pts, 0, sizeof(self->entries[i].pts));
        self->entries[i].count = 0;
        self->entries[i].bestIdx = -1;
        self->entries[i].secondIdx = -1;

        for (count = 0; count < 8; count++) {
            Sample_82A087D0 sample;
            fn_829F4D58(i, &sample);
            if (sample.w <= 0.0f) {
                break;
            }
            if (count == 0) {
                self->entries[i].bestIdx = 0;
            } else if (sample.w > self->entries[i].pts[self->entries[i].bestIdx].w) {
                self->entries[i].secondIdx = self->entries[i].bestIdx;
                self->entries[i].bestIdx = (int)count;
            } else if (self->entries[i].secondIdx == -1 ||
                       sample.w > self->entries[i].pts[self->entries[i].secondIdx].w) {
                self->entries[i].secondIdx = (int)count;
            }
            self->entries[i].pts[count] = __vor(__lvlx(&sample, 0), __lvrx(&sample, 16));
            self->counts[i]++;
        }

        self->entries[i].count = count;
        if (count != 0) {
            __vector4 best = self->entries[i].pts[self->entries[i].bestIdx];
            fn_82A05998(&self->entries[i], best.z, best.w, count);
        }

        if (count == 1) {
            fn_82A05A90(&self->entries[i], self->entries[i].pts[0]);
        } else {
            __vector4 zero = __vspltisw(0);
            self->entries[i].samples = 0;
            self->entries[i].steady = 0;
            self->entries[i].anchor = zero;
            self->entries[i].previous = zero;
            if (count == 8 && self->flag4148 == 0 && (i == 12 || i == 13)) {
                do {
                    Sample_82A087D0 extra;
                    fn_829F4D58(i, &extra);
                    if (extra.w <= 0.0f) {
                        break;
                    }
                    self->counts[i]++;
                    count++;
                } while (count < 14);
            }
        }
    }

    fn_829F4D70();
}
