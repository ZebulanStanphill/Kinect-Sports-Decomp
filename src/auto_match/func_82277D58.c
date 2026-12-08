#include "xdk/vectorintrinsics.h"

typedef struct Skeleton_82277D58 Skeleton_82277D58;

typedef struct SkeletonVt_82277D58 {
    void *slot0;
    int (*IsTracked)(Skeleton_82277D58 *self); /* 0x04 */
} SkeletonVt_82277D58;

struct Skeleton_82277D58 {
    SkeletonVt_82277D58 *vt;
};

typedef struct Rect_82277D58 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_82277D58;

typedef struct Screen_82277D58 {
    char pad0[0xec];
    Rect_82277D58 *bounds; /* 0xec */
} Screen_82277D58;

typedef struct Player_82277D58 {
    int index;
} Player_82277D58;

extern Skeleton_82277D58 *fn_82F4EBE8(int index);
extern __vector4 *fn_82F52188(__vector4 *out, Skeleton_82277D58 *skeleton, int mode);
extern Screen_82277D58 *fn_8249ABC0(void);
extern int fn_8249F490(Rect_82277D58 *rect, __vector4 point);

int fn_82277D58(Player_82277D58 *player)
{
    int index = player->index;
    Skeleton_82277D58 *skeleton;

    if (index >= 0 && index < 2 && (skeleton = fn_82F4EBE8(index)) != 0 &&
        skeleton->vt->IsTracked(skeleton) != 0) {
        Rect_82277D58 rect = *fn_8249ABC0()->bounds;
        int bottom = (int)rect.bottom;
        __vector4 position;
        if (bottom < -1)
            bottom = -1;
        rect.bottom = (float)bottom;
        return fn_8249F490(&rect, *fn_82F52188(&position, skeleton, 1)) != 0;
    }
    return 0;
}
