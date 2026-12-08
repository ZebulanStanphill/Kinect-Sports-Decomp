/* Records a skeleton snapshot (both shoulders and both hands, whether the hip joint is tracked and whether
   both hands are raised above their shoulders) with the current time, and appends it to the history ring
   when the newest entry belongs to another skeleton id. */
#include "xdk/vectorintrinsics.h"

typedef struct Joint_824A5F78 {
    __vector4 position;      /* 0x00 */
    __vector4 pad10[3];
} Joint_824A5F78;

typedef struct Skeleton_824A5F78 {
    char pad0[0x40];
    Joint_824A5F78 *joints;  /* 0x40 */
    char pad44[4];
    unsigned int id;         /* 0x48 */
} Skeleton_824A5F78;

typedef struct Source_824A5F78 Source_824A5F78;

typedef struct SourceVtbl_824A5F78 {
    void (*getUser)(Source_824A5F78 *self, int *info, int *index);
    void (*getSkeleton)(Source_824A5F78 *self, int index, Skeleton_824A5F78 **skeleton);
} SourceVtbl_824A5F78;

struct Source_824A5F78 {
    SourceVtbl_824A5F78 *vt;
};

typedef struct Snapshot_824A5F78 {
    float time;              /* 0x00 */
    unsigned int id;         /* 0x04 */
    char pad8[8];
    __vector4 leftShoulder;  /* 0x10 */
    __vector4 rightShoulder; /* 0x20 */
    __vector4 leftHand;      /* 0x30 */
    __vector4 rightHand;     /* 0x40 */
    int tracked;             /* 0x50 */
    int handsUp;             /* 0x54 */
    char pad58[8];
} Snapshot_824A5F78;

typedef struct Ring_824A5F78 {
    Snapshot_824A5F78 *beg;  /* 0x00 */
    Snapshot_824A5F78 *end;  /* 0x04 */
    Snapshot_824A5F78 *rd;   /* 0x08 */
    Snapshot_824A5F78 *wr;   /* 0x0c */
    unsigned int cnt;        /* 0x10 */
} Ring_824A5F78;

typedef struct History_824A5F78 {
    int unk0;
    Ring_824A5F78 ring;      /* 0x04 */
} History_824A5F78;

typedef struct Self_824A5F78 {
    char pad0[0x3c];
    History_824A5F78 *history; /* 0x3c */
} Self_824A5F78;

extern void *fn_82F4EBC0(unsigned char id);
extern float fn_82F4ED08(void *p);
extern void fn_824A62D0(Ring_824A5F78 *r, Snapshot_824A5F78 *item);

static __forceinline Snapshot_824A5F78 *Add(Ring_824A5F78 *r, Snapshot_824A5F78 *p, int n)
{
    return p + (n < r->end - p ? n : n - (r->end - r->beg));
}

void fn_824A5F78(Self_824A5F78 *self, Source_824A5F78 *source)
{
    int index;
    Skeleton_824A5F78 *skeleton;
    int info;
    Joint_824A5F78 *joints;
    Snapshot_824A5F78 snapshot;
    unsigned int compare;
    History_824A5F78 *history;
    unsigned int count;
    __vector4 hip;
    __vector4 leftShoulder;
    __vector4 rightShoulder;
    __vector4 leftHand;
    __vector4 rightHand;

    source->vt->getUser(source, &info, &index);
    source->vt->getSkeleton(source, index, &skeleton);
    joints = skeleton->joints;
    hip = joints[0].position;
    leftShoulder = joints[4].position;
    rightShoulder = joints[8].position;
    leftHand = joints[7].position;
    rightHand = joints[11].position;
    snapshot.leftShoulder = leftShoulder;
    snapshot.rightShoulder = rightShoulder;
    snapshot.leftHand = leftHand;
    snapshot.rightHand = rightHand;
    __vcmpeqfpR(__vpermwi(hip, 24), __vpermwi(__VMXGetReg(77), 24), &compare);
    snapshot.tracked = (compare & 0x80) == 0;
    if (snapshot.tracked != 0 && snapshot.leftHand.vector4_f32[1] > snapshot.leftShoulder.vector4_f32[1]
        && snapshot.rightHand.vector4_f32[1] > snapshot.rightShoulder.vector4_f32[1]) {
        snapshot.handsUp = 1;
    } else {
        snapshot.handsUp = 0;
    }
    snapshot.time = fn_82F4ED08(fn_82F4EBC0(0));
    snapshot.id = skeleton->id;
    history = self->history;
    count = history->ring.cnt;
    if (count == 0 || Add(&history->ring, history->ring.rd, count - 1)->id != snapshot.id) {
        fn_824A62D0(&history->ring, &snapshot);
    }
}
