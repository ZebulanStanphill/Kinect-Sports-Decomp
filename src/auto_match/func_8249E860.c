#include "xdk/vectorintrinsics.h"

typedef struct Skeleton_8249E860 Skeleton_8249E860;

typedef struct SkeletonVt_8249E860 {
    void *slot0;
    int (*IsTracked)(Skeleton_8249E860 *self); /* 0x04 */
} SkeletonVt_8249E860;

struct Skeleton_8249E860 {
    SkeletonVt_8249E860 *vt;
};

typedef struct Player_8249E860 {
    char pad0[0x20];
    int index; /* 0x20 */
} Player_8249E860;

typedef struct Override_8249E860 {
    int enabled; /* 0x00 */
    int valid;   /* 0x04 */
    char pad8[0x14];
} Override_8249E860;

typedef struct Profile_8249E860 {
    char pad0[0x34];
    int hand; /* 0x34 */
    char pad38[0x188];
} Profile_8249E860;

typedef struct Tracker_8249E860 {
    char pad0[4];
    Player_8249E860 *first;  /* 0x004 */
    Player_8249E860 *second; /* 0x008 */
    Player_8249E860 *active; /* 0x00C */
    char pad10[8];
    int hasPosition; /* 0x018 */
    int pairValid;   /* 0x01C */
    char pad20[0x20];
    __vector4 position;       /* 0x040 */
    __vector4 firstPosition;  /* 0x050 */
    __vector4 secondPosition; /* 0x060 */
    char pad70[0x20];
    __vector4 overridePosition[2]; /* 0x090 */
    char padB0[0x10];
    int hand; /* 0x0C0 */
    char padC4[4];
    int playerCount; /* 0x0C8 */
    char padCC[0x38];
    Override_8249E860 overrides[2]; /* 0x104 */
} Tracker_8249E860;

extern Skeleton_8249E860 *fn_82F4EBE8(int index);
extern __vector4 *fn_82F52188(__vector4 *out, Skeleton_8249E860 *skeleton, int mode);
extern Profile_8249E860 *fn_82F4DA20(int kind);
extern void *fn_82F50D98(Skeleton_8249E860 *skeleton);
extern int fn_82F4ECF8(void *user);

static __forceinline Skeleton_8249E860 *GetSkeleton(int index)
{
    if (index >= 0) {
        return fn_82F4EBE8(index);
    }
    return 0;
}

void fn_8249E860(Tracker_8249E860 *self)
{
    Skeleton_8249E860 *skeleton;
    Profile_8249E860 *profiles;
    Override_8249E860 *override;
    int firstIndex;
    int secondIndex;
    unsigned int compare;
    __vector4 position;

    skeleton = GetSkeleton(self->active->index);
    if (skeleton != 0 && skeleton->vt->IsTracked(skeleton) != 0) {
        fn_82F52188(&position, skeleton, 1);
        __vcmpeqfpR(__vpermwi(position, 24), __vpermwi(__VMXGetReg(77), 24), &compare);
        if ((compare & 0x80) == 0) {
            self->hasPosition = 1;
            self->position = position;
            profiles = fn_82F4DA20(2);
            self->hand = profiles[fn_82F4ECF8(fn_82F50D98(skeleton))].hand;
        }
    }
    if (self->playerCount > 1 && GetSkeleton(self->first->index) != 0 &&
        GetSkeleton(self->second->index) != 0) {
        firstIndex = self->first->index;
        secondIndex = self->second->index;
        self->pairValid = 0;
        if (firstIndex < 0 || firstIndex >= 2 || secondIndex < 0 || secondIndex >= 2) {
            return;
        }
        self->pairValid = 1;
        override = &self->overrides[firstIndex];
        if (override->enabled != 0) {
            if (override->valid != 0) {
                self->firstPosition = self->overridePosition[firstIndex];
            } else {
                self->pairValid = 0;
            }
        } else {
            self->firstPosition = *fn_82F52188(&position, GetSkeleton(self->first->index), 1);
        }
        override = &self->overrides[secondIndex];
        if (override->enabled != 0) {
            if (override->valid != 0) {
                /* The original stores the second override at 0x50 as well. */
                self->firstPosition = self->overridePosition[secondIndex];
                return;
            }
        } else {
            self->secondPosition = *fn_82F52188(&position, GetSkeleton(self->second->index), 1);
            return;
        }
    }
    self->pairValid = 0;
}
