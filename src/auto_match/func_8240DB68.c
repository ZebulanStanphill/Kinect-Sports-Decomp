#include "xdk/vectorintrinsics.h"

typedef struct Body_8240DB68 {
    char pad0[0x5b0];
    int context; /* 0x5b0 */
} Body_8240DB68;

typedef struct Pair_8240DB68 Pair_8240DB68;

typedef struct PairVtbl_8240DB68 {
    void *slot0;
    Body_8240DB68 *(*GetFirst)(Pair_8240DB68 *self);
    Body_8240DB68 *(*GetSecond)(Pair_8240DB68 *self);
} PairVtbl_8240DB68;

struct Pair_8240DB68 {
    const PairVtbl_8240DB68 *vt;
};

typedef struct Separator_8240DB68 {
    char pad0[0x10];
    __vector4 offset;    /* 0x10 */
    float scale;         /* 0x20 */
    Pair_8240DB68 *pair; /* 0x24 */
    char pad28[0x40 - 0x28];
    const __vector4 *frame; /* 0x40 */
    char pad44[0x50 - 0x44];
    __vector4 push; /* 0x50 */
} Separator_8240DB68;

extern const __vector4 lbl_82196750;
__vector4 *fn_822B3058(__vector4 *out, const __vector4 *frame, __vector4 scale, __vector4 q);
__vector4 *fn_82321D30(__vector4 *out, int context, Body_8240DB68 *body, __vector4 v);
void fn_8240DC58(Separator_8240DB68 *self, __vector4 first, __vector4 second);

void fn_8240DB68(Separator_8240DB68 *self)
{
    __vector4 second;
    __vector4 scratch;
    __vector4 first;
    __vector4 rotated;
    Pair_8240DB68 *pair;
    Body_8240DB68 *body;

    pair = self->pair;
    rotated = *fn_822B3058(&second, self->frame, self->push, lbl_82196750);
    body = pair->vt->GetFirst(pair);
    fn_82321D30(&first, body->context, body, rotated);
    pair = self->pair;
    rotated = *fn_822B3058(&scratch, self->frame, __vsubfp(__VMXGetReg(75), self->push), lbl_82196750);
    body = pair->vt->GetSecond(pair);
    fn_82321D30(&second, body->context, body, rotated);
    fn_8240DC58(self, first, second);
    self->offset = __VMXGetReg(77);
}
