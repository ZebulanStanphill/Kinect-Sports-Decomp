#include "xdk/vectorintrinsics.h"

void __dcbf(int offset, void const *base);

typedef struct Matrix_822B9440 {
    __vector4 rows[4];
} Matrix_822B9440;

typedef struct Pose_822B9440 {
    Matrix_822B9440 *current;
    Matrix_822B9440 *previous;
    unsigned short count;
} Pose_822B9440;

typedef struct Model_822B9440 {
    char pad000[0x80];
    Pose_822B9440 *poses[4];
    int shared;
} Model_822B9440;

typedef struct Channels_822B9440 {
    char pad00[0x10];
    unsigned int flags[2];
} Channels_822B9440;

typedef struct Avatar_822B9440 {
    char pad000[0x1b4];
    int f1b4;
    char pad1b8[0x1d0 - 0x1b8];
    Channels_822B9440 channels;
    char pad1e8[0x8c0 - 0x1e8];
    Model_822B9440 *model;
} Avatar_822B9440;

typedef struct Slot_822B9440 {
    Avatar_822B9440 *avatar;
    int index;
    short id;
    char pad0a[0x20 - 0x0a];
    __vector4 offset;
    unsigned char active;
    unsigned char f31;
    unsigned char f32;
    char pad33;
    int f34;
    int f38;
    char pad3c[0x40 - 0x3c];
} Slot_822B9440;

typedef struct Saved_822B9440 {
    Avatar_822B9440 *avatar;
    short id;
} Saved_822B9440;

typedef struct Owner_822B9440 {
    char pad000[0x8c0];
    Model_822B9440 *model;
} Owner_822B9440;

typedef struct Self_822B9440 {
    Owner_822B9440 *owner;
    char pad04[0x10 - 0x04];
    Slot_822B9440 slots[2];
    Saved_822B9440 saved[2];
} Self_822B9440;

extern Matrix_822B9440 lbl_8329EAD0;
extern void *lbl_8320A898;
extern void fn_825275B0(Avatar_822B9440 *avatar);
extern void fn_82630B08(void *device, void *p, int size, int flags);

static __forceinline void CopyMatrix(Matrix_822B9440 *dst, const Matrix_822B9440 *src)
{
    dst->rows[0] = src->rows[0];
    dst->rows[1] = src->rows[1];
    dst->rows[2] = src->rows[2];
    dst->rows[3] = src->rows[3];
}

void fn_822B9440(Self_822B9440 *self)
{
    Slot_822B9440 *slot;
    Saved_822B9440 *saved;
    Model_822B9440 *model;
    Pose_822B9440 *pose;
    Matrix_822B9440 *matrix;
    Avatar_822B9440 *avatar;
    Channels_822B9440 *channels;
    int i;
    unsigned int j;
    int k;
    int count;
    int q;

    for (i = 0, slot = self->slots, saved = self->saved; i < 2; i++, saved++, slot++) {
        if (!slot->avatar) {
            continue;
        }
        saved->avatar = slot->avatar;
        saved->id = slot->id;
        avatar = saved->avatar;
        if (self->owner->model->shared) {
            for (j = 0; j < 2; j++) {
                if (self->slots[j].avatar == avatar) {
                    avatar->f1b4 = 0;
                    self->slots[j].active = 1;
                    channels = &avatar->channels;
                    for (k = 0; k < 2; k++) {
                        channels->flags[k] &= ~2u;
                    }
                    break;
                }
            }
        } else {
            fn_825275B0(avatar);
        }
        avatar = saved->avatar;
        for (j = 0; j < 2; j++) {
            if (self->slots[j].avatar == avatar) {
                self->slots[j].avatar = 0;
                self->slots[j].index = -1;
                self->slots[j].id = 0x5b;
                self->slots[j].active = 0;
                self->slots[j].f31 = 0;
                self->slots[j].offset = __VMXGetReg(77);
                self->slots[j].f32 = 0;
                self->slots[j].f34 = 0;
                self->slots[j].f38 = 0;
            }
        }
        model = saved->avatar->model;
        for (j = 0; j < 4; j++) {
            pose = model->poses[j];
            count = pose->count;
            matrix = pose->current;
            for (k = 0; k < count; k++) {
                CopyMatrix(&matrix[k], &lbl_8329EAD0);
            }
            for (q = (int)matrix & ~0x80; q < count * 0x40 + (int)matrix; q += 0x80) {
                __dcbf(0, (void *)q);
            }
            fn_82630B08(lbl_8320A898, matrix, count * 0x40, 0);
        }
        slot->avatar = 0;
        slot->index = -1;
        slot->id = 0x5b;
        slot->active = 0;
        slot->f31 = 0;
        slot->f32 = 0;
        slot->f34 = 0;
    }
}
