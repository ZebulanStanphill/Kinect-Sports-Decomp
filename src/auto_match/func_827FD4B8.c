#include "xdk/vectorintrinsics.h"

typedef struct Transform_827FD4B8 {
    __vector4 rotation, translation, scale;
} Transform_827FD4B8;

extern unsigned short fn_827F7210(void *);
extern void fn_827F6960(void *, const unsigned char **);
extern void fn_827F6950(void *, Transform_827FD4B8 **);
extern int fn_828116B8(const unsigned char *, unsigned int);
extern __vector4 fn_8250D648(__vector4, __vector4, __vector4);
void __dcbt(int offset, const void *base);

static __forceinline void Blend(Transform_827FD4B8 **out, __vector4 rot, __vector4 trans, __vector4 scale,
                                const Transform_827FD4B8 *target, __vector4 weight)
{
    __vector4 dt = __vsubfp(target->translation, trans);
    __vector4 ds = __vsubfp(target->scale, scale);
    __vector4 rotation = fn_8250D648(rot, target->rotation, weight);
    __vector4 translation = __vmaddfp(weight, dt, trans);
    __vector4 size = __vmaddfp(weight, ds, scale);
    (*out)->rotation = rotation;
    (*out)->translation = translation;
    (*out)->scale = size;
}

void fn_827FD4B8(void *base, void *target, void *output, float factor)
{
    Transform_827FD4B8 *a, *b, *out;
    const unsigned char *mask;
    unsigned short count = fn_827F7210(base);
    unsigned short i;
    unsigned int bytes;
    __vector4 weight;
    fn_827F6960(target, &mask);
    fn_827F6950(base, &a);
    fn_827F6950(target, &b);
    fn_827F6950(output, &out);
    __dcbt(0, a);
    __dcbt(0, b);
    __dcbt(128, a);
    __dcbt(128, b);
    bytes = 128;
    weight.w = factor;
    weight = __vspltw(weight, 3);
    if (a == out) {
        for (i = 0; i < count; ++i) {
            if (bytes >= 128) {
                bytes -= 128;
                __dcbt(256, a);
                __dcbt(256, b);
            }
            if (fn_828116B8(mask, i)) {
                __vector4 dt = __vsubfp(b->translation, a->translation);
                __vector4 ds = __vsubfp(b->scale, a->scale);
                __vector4 trans = __vmaddfp(weight, dt, a->translation);
                __vector4 scale = __vmaddfp(weight, ds, a->scale);
                __vector4 rot = fn_8250D648(a->rotation, b->rotation, weight);
                out->rotation = rot;
                out->translation = trans;
                out->scale = scale;
            }
            ++out;
            ++a;
            ++b;
            bytes += sizeof(*a);
        }
    } else {
        for (i = 0; i < count; ++i) {
            __vector4 rot, trans, scale;
            if (bytes >= 128) {
                bytes -= 128;
                __dcbt(256, a);
                __dcbt(256, b);
            }
            rot = a->rotation;
            trans = a->translation;
            scale = a->scale;
            if (fn_828116B8(mask, i)) {
                Blend(&out, rot, trans, scale, b, weight);
                ++out;
                ++b;
            } else {
                out->rotation = rot;
                out->translation = trans;
                out->scale = scale;
                ++out;
                ++b;
            }
            ++a;
            bytes += sizeof(*a);
        }
    }
}
