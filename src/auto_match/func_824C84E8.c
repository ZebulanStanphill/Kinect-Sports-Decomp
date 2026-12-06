/* Returns 1 when no element of the list lies within reach of the target point above the owner's
   base (or when only probing, when none is near at all). */
#include "xdk/vectorintrinsics.h"

typedef struct Base_824C84E8 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Base_824C84E8;

typedef struct Target_824C84E8 {
    Base_824C84E8 *base; /* 0x00 */
    int enabled;         /* 0x04 */
    char pad8[0x4];
    float radius; /* 0x0c */
    char pad10[0x4];
    float height; /* 0x14 */
    int always;   /* 0x18 */
} Target_824C84E8;

typedef struct Element_824C84E8 {
    __vector4 position; /* 0x00 */
    char shape[0xa8];   /* 0x10 */
    float scale;        /* 0xb8 */
    char padBC[0x4];
} Element_824C84E8;

typedef struct List_824C84E8 {
    char pad0[0x10];
    Element_824C84E8 *first; /* 0x10 */
    Element_824C84E8 *last;  /* 0x14 */
} List_824C84E8;

extern int fn_82588B00(void *shape, __vector4 *point, float height);

int fn_824C84E8(List_824C84E8 *self, Target_824C84E8 **target, int unused, int check, float radius)
{
    Target_824C84E8 *t = *target;
    float reach = -t->radius >= 0.0f ? radius : t->radius;
    Element_824C84E8 *it;
    Element_824C84E8 *end;
    __vector4 point;
    __vector4 d;
    __vector4 lengthSq;
    float limit;
    int hit;

    if (t->enabled == 0) {
        return 0;
    }
    if (t->always == 0) {
        point = __vmaddfp(__VMXGetReg(72), __vspltw(__lvlx(&t->height, 0), 0), t->base->position);
        it = self->first;
        end = self->last;
        hit = 0;
        for (; it != end; it++) {
            d = __vsubfp(it->position, point);
            limit = it->scale * reach;
            limit = limit * limit;
            lengthSq = __vmsum3fp(d, d);
            if (lengthSq.vector4_f32[0] < limit) {
                if (check == 0) {
                    return 0;
                }
                if (fn_82588B00(it->shape, &point, (*target)->height) != 0) {
                    hit = 1;
                }
            }
        }
        if (check != 0 && hit != 0) {
            return 0;
        }
    }
    return 1;
}
