/* When the history is enabled, records a skeleton snapshot (hip, both shoulders and their axes), the current
   time and how far the midpoint of the shoulders lies below the hip, and appends it to the history ring when
   the newest entry belongs to another skeleton id. */
#include "xdk/vectorintrinsics.h"

typedef struct Joint_824ADA90 {
    __vector4 position;      /* 0x00 */
    __vector4 axis;          /* 0x10 */
    __vector4 pad20[2];
} Joint_824ADA90;

typedef struct Skeleton_824ADA90 {
    char pad0[0x40];
    Joint_824ADA90 *joints;  /* 0x40 */
    char pad44[4];
    unsigned int id;         /* 0x48 */
} Skeleton_824ADA90;

typedef struct Source_824ADA90 Source_824ADA90;

typedef struct SourceVtbl_824ADA90 {
    void (*getUser)(Source_824ADA90 *self, int *info, int *index);
    void (*getSkeleton)(Source_824ADA90 *self, int index, Skeleton_824ADA90 **skeleton);
} SourceVtbl_824ADA90;

struct Source_824ADA90 {
    SourceVtbl_824ADA90 *vt;
};

typedef struct Snapshot_824ADA90 {
    __vector4 hip;           /* 0x00 */
    __vector4 leftShoulder;  /* 0x10 */
    __vector4 rightShoulder; /* 0x20 */
    __vector4 leftAxis;      /* 0x30 */
    __vector4 rightAxis;     /* 0x40 */
    float time;              /* 0x50 */
    float drop;              /* 0x54 */
    unsigned int id;         /* 0x58 */
    char pad5c[4];
} Snapshot_824ADA90;

typedef struct Ring_824ADA90 {
    Snapshot_824ADA90 *beg;  /* 0x00 */
    Snapshot_824ADA90 *end;  /* 0x04 */
    Snapshot_824ADA90 *rd;   /* 0x08 */
    Snapshot_824ADA90 *wr;   /* 0x0c */
    unsigned int cnt;        /* 0x10 */
} Ring_824ADA90;

typedef struct History_824ADA90 {
    int unk0;
    Ring_824ADA90 ring;      /* 0x04 */
    char pad18[5];
    unsigned char enabled;   /* 0x1d */
} History_824ADA90;

typedef struct Self_824ADA90 {
    char pad0[0x3c];
    History_824ADA90 *history; /* 0x3c */
} Self_824ADA90;

extern void *fn_82F4EBC0(unsigned char id);
extern float fn_82F4ED08(void *p);
extern void fn_824A62D0(Ring_824ADA90 *r, Snapshot_824ADA90 *item);

static __forceinline Snapshot_824ADA90 *Add(Ring_824ADA90 *r, Snapshot_824ADA90 *p, int n)
{
    return p + (n < r->end - p ? n : n - (r->end - r->beg));
}

static __forceinline float Lerp(float a, float b, float t)
{
    return a + (b - a) * t;
}

void fn_824ADA90(Self_824ADA90 *self, Source_824ADA90 *source)
{
    int index;
    Skeleton_824ADA90 *skeleton;
    int info;
    Joint_824ADA90 *joints;
    Snapshot_824ADA90 snapshot;
    History_824ADA90 *history;
    unsigned int count;
    __vector4 hip;
    __vector4 leftShoulder;
    __vector4 rightShoulder;
    __vector4 leftAxis;
    __vector4 rightAxis;

    if (self->history->enabled == 0) {
        return;
    }
    source->vt->getUser(source, &info, &index);
    source->vt->getSkeleton(source, index, &skeleton);
    joints = skeleton->joints;
    hip = joints[0].position;
    leftShoulder = joints[4].position;
    rightShoulder = joints[8].position;
    leftAxis = joints[4].axis;
    rightAxis = joints[8].axis;
    snapshot.hip = hip;
    snapshot.leftShoulder = leftShoulder;
    snapshot.rightShoulder = rightShoulder;
    snapshot.leftAxis = leftAxis;
    snapshot.rightAxis = rightAxis;
    snapshot.time = fn_82F4ED08(fn_82F4EBC0(0));
    snapshot.id = skeleton->id;
    snapshot.drop = -(Lerp(snapshot.leftShoulder.vector4_f32[2], snapshot.rightShoulder.vector4_f32[2], 0.5f)
                      - snapshot.hip.vector4_f32[2]);
    history = self->history;
    count = history->ring.cnt;
    if (count == 0 || Add(&history->ring, history->ring.rd, count - 1)->id != snapshot.id) {
        fn_824A62D0(&history->ring, &snapshot);
    }
}
