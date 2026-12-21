// An audio effect's Process method (slot 10 of its interface vtable): takes the pending
// parameter block, then runs the processing callback on the input buffer, or clears both
// channel buffers when the input is silent, the effect is disabled, or its settings make it a
// pass-through.
#include <string.h>

extern "C" void __emit(unsigned int opcode);

/* The XDK's ppcintrinsics.h defines __lwsync() as this __emit. */
#define __lwsync() __emit(0x7C2004AC)

struct Buffer_82A4D220 {
    void *data;         /* 0x0 */
    unsigned int flags; /* 0x4 */
    int frameCount;     /* 0x8 */
};

struct Job_82A4D220 {
    void *source;     /* 0x00 */
    void *dest;       /* 0x04 */
    float *left;      /* 0x08 */
    float *right;     /* 0x0c */
    int sampleCount;  /* 0x10 */
    int channelCount; /* 0x14 */
};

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

    __forceinline int IsNeutral()
    {
        if (mode == 0 && level == 0.0f)
            return 1;
        if (mode == 2 && level == 1.0f)
            return 1;
        return 0;
    }

    void Process(int inputCount, const Buffer_82A4D220 *input, int outputCount, Buffer_82A4D220 *output,
                 int enabled);
};

#pragma pack(pop)

void Effect_82A4D220::Process(int inputCount, const Buffer_82A4D220 *input, int outputCount,
                              Buffer_82A4D220 *output, int enabled)
{
    if (pending != 0) {
        __lwsync();
        void *next = pending;
        pending = 0;
        current = next;
        dirty = 1;
    }
    if (input->flags >= 1 && enabled != 0) {
        if (!IsNeutral()) {
            job.source = input->data;
            job.dest = input->data;
            job.sampleCount = job.channelCount * input->frameCount;
            process(&job);
        } else {
            memset(job.left, 0, job.channelCount * 4);
            memset(job.right, 0, job.channelCount * 4);
            output->flags = 0;
        }
    } else {
        memset(job.left, 0, job.channelCount * 4);
        memset(job.right, 0, job.channelCount * 4);
    }
}
