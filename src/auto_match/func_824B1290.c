#include "xdk/vectorintrinsics.h"

typedef struct Sample_824B1290 {
    __vector4 position; /* 0x00 */
    float time;         /* 0x10 */
    unsigned int id;    /* 0x14 */
    char pad18[0x8];
} Sample_824B1290;

typedef struct Ring_824B1290 {
    Sample_824B1290 *begin; /* 0x00 */
    Sample_824B1290 *end;   /* 0x04 */
    Sample_824B1290 *head;  /* 0x08 */
    char pad0c[0x4];
    unsigned int count; /* 0x10 */
} Ring_824B1290;

typedef struct Tracker_824B1290 {
    char pad00[0x4];
    Ring_824B1290 samples; /* 0x04 */
    char pad18[0x4];
    unsigned char moving; /* 0x1c */
    char pad1d[0x3];
    int joint; /* 0x20 */
} Tracker_824B1290;

typedef struct Joint_824B1290 {
    __vector4 position;
    char pad10[0x30];
} Joint_824B1290;

typedef struct Skeleton_824B1290 {
    char pad00[0x40];
    Joint_824B1290 *joints; /* 0x40 */
    char pad44[0x4];
    unsigned int id; /* 0x48 */
} Skeleton_824B1290;

typedef struct Source_824B1290 Source_824B1290;

typedef struct SourceVtbl_824B1290 {
    void (*GetFrame)(Source_824B1290 *self, void *frame, int *index);
    void (*GetSkeleton)(Source_824B1290 *self, int index, Skeleton_824B1290 **skeleton);
} SourceVtbl_824B1290;

struct Source_824B1290 {
    SourceVtbl_824B1290 *vt;
};

typedef struct Self_824B1290 {
    char pad00[0x3c];
    Tracker_824B1290 *tracker; /* 0x3c */
} Self_824B1290;

extern void fn_82F4EBC0(int reset);
extern float fn_82F4ED08(void);
extern void fn_824B1880(Ring_824B1290 *ring, Sample_824B1290 *sample);
extern unsigned char fn_824B1410(Self_824B1290 *self);

static __forceinline Sample_824B1290 *Back(Ring_824B1290 *ring)
{
    int index;

    index = ring->count - 1;
    if (index >= ring->end - ring->head) {
        index -= ring->end - ring->begin;
    }
    return &ring->head[index];
}

void fn_824B1290(Self_824B1290 *self, Source_824B1290 *source)
{
    Skeleton_824B1290 *skeleton;
    Tracker_824B1290 *tracker;
    Sample_824B1290 sample;
    int index;
    char frame[8];

    source->vt->GetFrame(source, frame, &index);
    source->vt->GetSkeleton(source, index, &skeleton);
    sample.position = skeleton->joints[self->tracker->joint].position;
    fn_82F4EBC0(0);
    sample.time = fn_82F4ED08();
    tracker = self->tracker;
    sample.id = skeleton->id;
    if (tracker->samples.count == 0 || Back(&tracker->samples)->id != sample.id) {
        fn_824B1880(&tracker->samples, &sample);
    }
    self->tracker->moving = fn_824B1410(self);
}
