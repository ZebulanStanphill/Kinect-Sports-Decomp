#include "xdk/vectorintrinsics.h"

typedef struct Frame_82648988 {
    float x;      /* 0x0 */
    float y;      /* 0x4 */
    float z;      /* 0x8 */
    float yaw;    /* 0xc */
    float pitch;  /* 0x10 */
    float roll;   /* 0x14 */
    float extra;  /* 0x18 */
} Frame_82648988;

typedef struct Rect_82648988 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82648988;

typedef struct Self_82648988 {
    char pad0[0x2ac0];
    unsigned char dirty : 1;   /* 0x2ac0 */
    unsigned char changed : 1;
    char pad2ac1[0x3218 - 0x2ac1];
    Frame_82648988 frame;      /* 0x3218 */
    Rect_82648988 rect;        /* 0x3234 */
    char pad3244[0x361c - 0x3244];
    char state[0x3ac0 - 0x361c]; /* 0x361c */
    int mode;                  /* 0x3ac0 */
    int layer;                 /* 0x3ac4 */
} Self_82648988;

extern const float lbl_821CA45C[2];

extern void fn_8263A1B8(Self_82648988 *self, int a, int layer);
extern void fn_82647C20(Self_82648988 *self, int a);
extern void fn_8263E9F0(Self_82648988 *self, int a, int b, int c, int d, int mode, int e, int f, int g,
                        __vector4 *scale, float weight, int h, int i);
extern void fn_82647258(Self_82648988 *self);
extern void fn_82645110(Self_82648988 *self);
extern void fn_82637840(Self_82648988 *self, float x, float y, float z, float yaw, float pitch, float roll);
extern void fn_82639DB0(Self_82648988 *self, Rect_82648988 *rect);
extern void fn_82648160(Self_82648988 *self, int mode, char *state);

static __forceinline __vector4 MakeScale(void)
{
    __vector4 v = {1.0f, 1.0f, 0.0f, 0.0f};
    return v;
}

void fn_82648988(Self_82648988 *self)
{
    Frame_82648988 frame = self->frame;
    Rect_82648988 rect = self->rect;

    fn_8263A1B8(self, 0, self->layer);
    fn_82647C20(self, 0);
    {
        __vector4 scale = MakeScale();

        fn_8263E9F0(self, 0, 0, 0, 0, self->mode, 0, 0, 0, &scale, lbl_821CA45C[1], 0, 0);
    }
    if (self->dirty || self->changed) {
        fn_82647258(self);
    }
    fn_82645110(self);
    fn_82637840(self, frame.x, frame.y, frame.z, frame.yaw, frame.pitch, frame.roll);
    fn_82639DB0(self, &rect);
    fn_82648160(self, self->mode, self->state);
}
