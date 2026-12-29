#include "xdk/vectorintrinsics.h"

typedef struct Sound_825C01C0 {
    void *handle;
    char pad4[8];
} Sound_825C01C0;

typedef struct Contact_825C01C0 {
    Sound_825C01C0 primary;
    Sound_825C01C0 secondary;
    Sound_825C01C0 extra;
    int id;
    float strength;
    char pad2c[4];
    __vector4 offset;
} Contact_825C01C0;

typedef struct Source_825C01C0 {
    Contact_825C01C0 *contacts;
    char pad4[0x18];
    Sound_825C01C0 sound;
    int playing;
    int count;
} Source_825C01C0;

extern int lbl_8328224C;
extern int fn_825529B0(Sound_825C01C0 *);
extern void fn_82552B50(Sound_825C01C0 *, int);
extern void fn_82535F50(void *, const __vector4 *);

static __forceinline __vector4 QuaternionMultiply(__vector4 a, __vector4 b, __vector4 sign)
{
    __vector4 neg = __vxor(a, sign);
    __vector4 ax = neg, ay = neg, az = neg, aw = neg;
    __vector4 rx, ry, rz, rw;

    ax = __vrlimi(ax, a, 0xb, 0);
    ay = __vrlimi(ay, a, 0xd, 0);
    aw = __vrlimi(aw, a, 0x1, 0);
    az = __vrlimi(az, a, 0x7, 0);
    rx = __vmsum4fp(ax, __vpermwi(b, 228));
    ry = __vmsum4fp(ay, __vpermwi(b, 177));
    rz = __vmsum4fp(az, __vpermwi(b, 78));
    rw = __vmsum4fp(aw, b);
    return __vmrghw(__vmrghw(rx, rz), __vmrghw(ry, rw));
}

static __forceinline __vector4 Rotate(__vector4 offset, __vector4 q)
{
    __vector4 sign = __vspltisw(-1);
    __vector4 axis = __vrlimi(__vspltisw(0), offset, 0xe, 0);
    __vector4 conj, r;

    sign = __vslw(sign, sign);
    conj = __vrlimi(__vxor(q, sign), q, 1, 0);
    r = QuaternionMultiply(conj, axis, sign);
    return QuaternionMultiply(r, q, sign);
}

void fn_825C01C0(Source_825C01C0 *self, __vector4 position, __vector4 orientation)
{
    __vector4 point;
    int i;
    for (i = 0; i < self->count; ++i) {
        if (self->contacts[i].strength != 0.0f) {
            int primary = fn_825529B0(&self->contacts[i].primary);
            int extra = fn_825529B0(&self->contacts[i].extra);
            int secondary = fn_825529B0(&self->contacts[i].secondary);

            if (!primary) {
                fn_82552B50(&self->contacts[i].primary, 1);
            } else {
                point = __vaddfp(Rotate(self->contacts[i].offset, orientation), position);
                fn_82535F50(self->contacts[i].primary.handle, &point);
            }
            if (!extra) {
                fn_82552B50(&self->contacts[i].extra, 1);
            }
            if (!secondary) {
                fn_82552B50(&self->contacts[i].secondary, 1);
            } else {
                point = __vaddfp(Rotate(self->contacts[i].offset, orientation), position);
                fn_82535F50(self->contacts[i].secondary.handle, &point);
            }
            if (!primary && !extra && !secondary) {
                Contact_825C01C0 *contact = &self->contacts[i];
                --lbl_8328224C;
                contact->strength = 0.0f;
                self->contacts[i].id = -1;
            }
        }
    }
    if (self->playing && !fn_825529B0(&self->sound)) {
        fn_82552B50(&self->sound, 1);
        self->playing = 0;
    }
}
