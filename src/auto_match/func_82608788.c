#include "xdk/vectorintrinsics.h"

double __fsel(double, double, double);

typedef struct Contact_82608788 {
    unsigned int pad00;
    float f04;          /* 0x04 */
    unsigned int flags; /* 0x08 */
    unsigned char pad0c[0x14];
    __vector4 force; /* 0x20 */
} Contact_82608788;

typedef struct ContactList_82608788 {
    Contact_82608788 *begin; /* 0x00 */
    Contact_82608788 *end;   /* 0x04 */
} ContactList_82608788;

typedef struct Ctrl_82608788 Ctrl_82608788;

typedef struct CtrlVtbl_82608788 {
    void *pad[7];
    ContactList_82608788 *(*getList)(Ctrl_82608788 *self, int idx); /* 0x1c */
} CtrlVtbl_82608788;

struct Ctrl_82608788 {
    const CtrlVtbl_82608788 *vtbl;
};

typedef struct SubObj_82608788 {
    unsigned char pad00[0x10];
    __vector4 vec; /* 0x10 */
} SubObj_82608788;

typedef struct Body_82608788 {
    unsigned char pad00[0x08];
    SubObj_82608788 *f08; /* 0x08 */
    unsigned char pad0c[0xe0 - 0x0c];
    unsigned char motion[0x1b0 - 0xe0]; /* 0xe0 */
    __vector4 vel;                      /* 0x1b0 */
} Body_82608788;

extern float fn_82606530(Ctrl_82608788 *self, __vector4 *outSum);
extern float fn_82D93128(void *motion);
extern const float lbl_82191EA0[];
extern const float lbl_821CA45C[2];

static __forceinline float Length3F(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    result = __vsel(result, d, mask);
    return result.x;
}

void fn_82608788(Ctrl_82608788 *self, Body_82608788 *body, float dt)
{
    __vector4 v;
    __vector4 tmp;
    float len;
    float total;

    v = body->f08->vec;
    len = Length3F(v);
    if (len > 0.0f) {
        total = fn_82606530(self, &tmp);
        if (total > 0.0f) {
            __vector4 vel = body->vel;
            float mass = fn_82D93128(body->motion);
            float base = len * mass;
            float scale = 0.0f;
            float one = lbl_821CA45C[1];
            float invLen = one / len;
            __vector4 dir = __vmulfp(v, __vspltw(__lvlx(&invLen, 0), 0));
            float limit;

            tmp = __vmsum3fp(vel, dir);
            limit = ((lbl_82191EA0[0x124 / 4] - (-tmp.x)) / dt) * mass + base;
            if (limit > 0.0f) {
                float diff = total - limit;
                float clamped = (float)__fsel(diff, limit, total);
                scale = clamped / total;
                if (scale >= one) {
                    return;
                }
            }
            {
                ContactList_82608788 *list;

                invLen = scale;
                list = self->vtbl->getList(self, 0);
                if (list != 0) {
                    Contact_82608788 *p = list->begin;
                    Contact_82608788 *end = list->end;

                    for (; p < end; p++) {
                        if ((p->flags & 2) == 0 && p->f04 > 0.0f) {
                            float *fp = &p->f04;
                            *fp *= scale;
                            p->force = __vmulfp(p->force, __vspltw(__lvlx(&invLen, 0), 0));
                        }
                    }
                }
            }
        }
    }
}
