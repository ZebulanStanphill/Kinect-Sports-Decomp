#include <string.h>

#define __lwsync() __emit(0x7C2004AC)

typedef struct Buffer_82A4D220 {
    void *data;         /* 0x0 */
    unsigned int flags; /* 0x4 */
    int frameCount;     /* 0x8 */
} Buffer_82A4D220;

typedef struct Effect_82A4D220 Effect_82A4D220;

typedef struct Job_82A4D220 {
    void *source;     /* 0x00 */
    void *dest;       /* 0x04 */
    float *left;      /* 0x08 */
    float *right;     /* 0x0c */
    int sampleCount;  /* 0x10 */
    int channelCount; /* 0x14 */
} Job_82A4D220;

#pragma pack(push, 1)

struct Effect_82A4D220 {
    char pad0[0x24];
    Job_82A4D220 job; /* 0x24 */
    int mode;         /* 0x3c */
    float level;      /* 0x40 */
    char pad44[0x60 - 0x44];
    void *current; /* 0x60 */
    void *pending; /* 0x64 */
    int pad68;
    void (*process)(Job_82A4D220 *job); /* 0x6c */
    int dirty;                          /* 0x70 */
};

#pragma pack(pop)

static __forceinline int IsNeutral(Effect_82A4D220 *self)
{
    if (self->mode == 0 && self->level == 0.0f) {
        return 1;
    }
    if (self->mode == 2 && self->level == 1.0f) {
        return 1;
    }
    return 0;
}

void fn_82A4D220(Effect_82A4D220 *self, int inputCount, Buffer_82A4D220 *input, int outputCount,
                 Buffer_82A4D220 *output, int enabled)
{
    if (self->pending != 0) {
        void *pending;

        __lwsync();
        pending = self->pending;
        self->pending = 0;
        self->current = pending;
        self->dirty = 1;
    }
    if (input->flags >= 1 && enabled != 0) {
        if (!IsNeutral(self)) {
            self->job.source = input->data;
            self->job.dest = input->data;
            self->job.sampleCount = self->job.channelCount * input->frameCount;
            self->process(&self->job);
        } else {
            memset(self->job.left, 0, self->job.channelCount * 4);
            memset(self->job.right, 0, self->job.channelCount * 4);
            output->flags = 0;
        }
    } else {
        memset(self->job.left, 0, self->job.channelCount * 4);
        memset(self->job.right, 0, self->job.channelCount * 4);
    }
}
