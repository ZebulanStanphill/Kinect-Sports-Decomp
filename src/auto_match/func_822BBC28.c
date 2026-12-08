#include <string.h>
#include "xdk/vectorintrinsics.h"

typedef struct Model_822BBC28 Model_822BBC28;

typedef struct Pose_822BBC28 {
    __vector4 head;       /* 0x00 */
    __vector4 neck;       /* 0x10 */
    __vector4 leftHand;   /* 0x20 */
    __vector4 rightHand;  /* 0x30 */
    int crouch;           /* 0x40 */
    int lean;             /* 0x44 */
    char pad48[0x50 - 0x48];
} Pose_822BBC28;

typedef struct Avatar_822BBC28 {
    char pad0[0x30];
    int shadow;                /* 0x030 */
    char pad34[0x110 - 0x34];
    __vector4 scale;           /* 0x110 */
    char pad120[0x16c - 0x120];
    int active;                /* 0x16c */
    char pad170[0x39b0 - 0x170];
    Pose_822BBC28 pose;        /* 0x39b0 */
} Avatar_822BBC28;

typedef struct Seat_822BBC28 {
    char pad0[0x4];
    int occupied; /* 0x04 */
    char pad8[0x24 - 0x8];
} Seat_822BBC28;

typedef struct Game_822BBC28 {
    char pad0[0x20];
    int shadow;            /* 0x20 */
    char pad24[0x48 - 0x24];
    Seat_822BBC28 *seats;  /* 0x48 */
} Game_822BBC28;

typedef struct Options_822BBC28 {
    char pad0[0xc4c];
    int paused; /* 0xc4c */
} Options_822BBC28;

typedef struct Player_822BBC28 {
    char pad0[0x14];
    Model_822BBC28 *model;       /* 0x014 */
    char pad18[0x24 - 0x18];
    Avatar_822BBC28 *avatar;     /* 0x024 */
    char pad28[0x1a0 - 0x28];
    int idleAnim;                /* 0x1a0 */
    char pad1a4[0x1ac - 0x1a4];
    float idleBlend;             /* 0x1ac */
    char pad1b0[0x1e0 - 0x1b0];
    int moveAnim;                /* 0x1e0 */
    char pad1e4[0x1ec - 0x1e4];
    float moveBlend;             /* 0x1ec */
    char pad1f0[0x238 - 0x1f0];
    Options_822BBC28 **options;  /* 0x238 */
    char pad23c[0x250 - 0x23c];
    __vector4 size;              /* 0x250 */
} Player_822BBC28;

extern const float lbl_82192730[2];
extern Avatar_822BBC28 *fn_824D03B8(Avatar_822BBC28 *avatar, int layer, int anim, float blend);
extern Game_822BBC28 *fn_8249ABC0(void);
extern void fn_8255E0B0(Model_822BBC28 *model, int bone, __vector4 *out);

void fn_822BBC28(Player_822BBC28 *self)
{
    Avatar_822BBC28 *avatar = self->avatar;
    Avatar_822BBC28 *animated;
    __vector4 size;
    Model_822BBC28 *model;
    Pose_822BBC28 pose;
    int shadow;
    float factor;
    int level;
    Seat_822BBC28 *seats;
    unsigned int offset;
    int active;

    if (avatar == 0) {
        return;
    }
    animated = fn_824D03B8(avatar, 0, self->idleAnim, self->idleBlend);
    fn_824D03B8(animated, 1, self->moveAnim, self->moveBlend);
    factor = lbl_82192730[1];
    size = self->size;
    shadow = avatar->shadow;
    size.x *= factor;
    size.z *= factor;
    avatar->scale = size;
    fn_8249ABC0()->shadow = shadow;
    model = self->model;
    fn_8255E0B0(model, 9, &pose.head);
    fn_8255E0B0(model, 0x20, &pose.neck);
    fn_8255E0B0(model, 8, &pose.leftHand);
    fn_8255E0B0(model, 0x21, &pose.rightHand);
    level = (*self->options)->paused != 0 ? 3 : 0;
    pose.crouch = level >= 3;
    pose.lean = level >= 4;
    memcpy(&avatar->pose, &pose, sizeof(pose));
    seats = fn_8249ABC0()->seats;
    for (offset = 0; offset < 2 * sizeof(Seat_822BBC28); offset += sizeof(Seat_822BBC28)) {
        if (((Seat_822BBC28 *)((char *)seats + offset))->occupied != 0) {
            active = 1;
            goto done;
        }
    }
    active = 0;
done:
    avatar->active = active;
}
