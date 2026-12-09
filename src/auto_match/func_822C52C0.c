#include "xdk/vectorintrinsics.h"

typedef struct Temporary_822C52C0 {
    int words[2];
} Temporary_822C52C0;

typedef struct Animation_822C52C0 Animation_822C52C0;

typedef struct AnimationVt_822C52C0 {
    void (*release)(Animation_822C52C0 *self, int flags);
} AnimationVt_822C52C0;

typedef struct Skeleton_822C52C0 {
    char pad0[0x2c];
    void *bones; /* 0x2C */
} Skeleton_822C52C0;

typedef struct Model_822C52C0 {
    char pad0[0x48];
    Skeleton_822C52C0 *skeleton; /* 0x48 */
} Model_822C52C0;

struct Animation_822C52C0 {
    AnimationVt_822C52C0 *vt;
    char pad4[0x1dc];
    Model_822C52C0 *model; /* 0x1E0 */
};

extern const float lbl_821CA45C[2];
extern char lbl_8320A3E0[];
static const float zero = 0.0f;

extern void fn_8255F880(Temporary_822C52C0 *temporary, void *source);
extern Animation_822C52C0 *fn_8255F8D0(Temporary_822C52C0 *temporary, float start, float end, int flags);
extern void *fn_827F3C20(Animation_822C52C0 *self);
extern unsigned short fn_827F7210(void *engine);
extern void *fn_82811438(void *buf, int *code, int n);
extern void *fn_82811080(void *ctx, unsigned int size, void *params);
extern void fn_82811238(void *ctx, void *obj, void *params);
extern unsigned int fn_827F3AB0(Animation_822C52C0 *self);
extern void fn_827F3B90(Animation_822C52C0 *self, void *buf, unsigned int size);
extern unsigned int fn_827F3A60(Animation_822C52C0 *self);
extern void fn_827F3B30(Animation_822C52C0 *self, void *buf);
extern unsigned int fn_827F3EB0(Animation_822C52C0 *self);
extern void fn_827F74C0(void *engine, void *buf);
extern void fn_827F94B0(void *engine, void *buf);
extern void fn_822C5550(Animation_822C52C0 *animation, unsigned int frame, float weight, __vector4 offset,
                        __vector4 *outOffset, float *outWeight);
extern void fn_82522ED8(Animation_822C52C0 *animation);
void *memcpy(void *dst, const void *src, unsigned int size);

int fn_822C52C0(void *source, unsigned int frame, float weight, __vector4 offset, __vector4 *outOffset,
                float *outWeight)
{
    Animation_822C52C0 *animation;
    int result;
    unsigned int size;
    void *buf1;
    void *buf2;
    void *buf3;
    void *buf4;

    /* The original keeps the animation handle and the heap tag in one stack slot (0x50). */
    union {
        Temporary_822C52C0 temporary;
        int code;
    } slot;

    *outOffset = __VMXGetReg(77);
    *outWeight = zero;
    result = 0;
    fn_8255F880(&slot.temporary, source);
    animation = fn_8255F8D0(&slot.temporary, zero, lbl_821CA45C[1], 0);
    if (frame < fn_827F7210(fn_827F3C20(animation))) {
        char params[0x20];
        char temp[0x20];

        slot.code = 0;
        fn_82811438(params, &slot.code, 0x10);
        size = fn_827F3AB0(animation);
        buf1 = fn_82811080(lbl_8320A3E0, size, params);
        fn_827F3B90(animation, buf1, size);
        buf2 = fn_82811080(lbl_8320A3E0, fn_827F3A60(animation), params);
        fn_827F3B30(animation, buf2);
        buf3 = fn_82811080(lbl_8320A3E0, fn_827F3EB0(animation) * 0x40, params);
        fn_827F74C0(fn_827F3C20(animation), buf3);
        size = fn_827F3EB0(animation) * 0x34;
        buf4 = fn_82811080(lbl_8320A3E0, size, params);
        memcpy(buf4, animation->model->skeleton->bones, size);
        fn_827F94B0(fn_827F3C20(animation), buf4);
        fn_822C5550(animation, frame, weight, offset, outOffset, outWeight);
        fn_827F94B0(fn_827F3C20(animation), 0);
        slot.code = 3;
        fn_82811238(lbl_8320A3E0, buf4, fn_82811438(temp, &slot.code, 0x10));
        fn_827F74C0(fn_827F3C20(animation), 0);
        slot.code = 3;
        fn_82811238(lbl_8320A3E0, buf3, fn_82811438(temp, &slot.code, 0x10));
        fn_827F3B30(animation, 0);
        slot.code = 3;
        fn_82811238(lbl_8320A3E0, buf2, fn_82811438(temp, &slot.code, 0x10));
        fn_827F3B90(animation, 0, 0);
        slot.code = 3;
        fn_82811238(lbl_8320A3E0, buf1, fn_82811438(temp, &slot.code, 0x10));
        result = 1;
    }
    animation->vt->release(animation, 0);
    fn_82522ED8(animation);
    return result;
}
