#include "xdk/vectorintrinsics.h"

typedef struct Float3_8257D6A0 {
    float x, y, z;
} Float3_8257D6A0;

typedef struct AABB_8257D6A0 {
    __vector4 max;
    __vector4 min;
} AABB_8257D6A0;

typedef struct Entry_8257D6A0 {
    int unk0;
    void *obj; /* 0x04 */
    int unk8[2];
} Entry_8257D6A0; /* 0x10 */

typedef struct VtableSub_8257D6A0 {
    void *slots[6];
    void (*fn18)(void *self, __vector4 *v); /* 0x18 */
    void (*fn1c)(void *self, __vector4 *v); /* 0x1c */
} VtableSub_8257D6A0;

typedef struct SubObj_8257D6A0 {
    VtableSub_8257D6A0 *vtable;
} SubObj_8257D6A0;

typedef struct ResInner_8257D6A0 {
    char pad0[0x14];
    char *hdr; /* 0x14 */
} ResInner_8257D6A0;

typedef struct Res_8257D6A0 {
    char pad0[0x10];
    ResInner_8257D6A0 *inner; /* 0x10 */
} Res_8257D6A0;

typedef struct Mgr_8257D6A0 Mgr_8257D6A0;

typedef struct VtableMgr_8257D6A0 {
    void *slots[7];
    Res_8257D6A0 *(*GetRes)(Mgr_8257D6A0 *self); /* 0x1c */
} VtableMgr_8257D6A0;

struct Mgr_8257D6A0 {
    VtableMgr_8257D6A0 *vtable; /* 0x000 */
    char pad4[0x1ac];
    SubObj_8257D6A0 *sub; /* 0x1b0 */
};

typedef struct Scene_8257D6A0 {
    char pad0[0x744];
    Entry_8257D6A0 *begin; /* 0x744 */
    Entry_8257D6A0 *end;   /* 0x748 */
    char pad74c[0x74];
    void *f7c0; /* 0x7c0 */
    char pad7c4[0xfc];
    Mgr_8257D6A0 *mgr; /* 0x8c0 */
    char pad8c4[0x2a0];
    float padMin; /* 0xb64 */
    float padMax; /* 0xb68 */
} Scene_8257D6A0;

typedef struct Node_8257D6A0 {
    unsigned char type;     /* 0x00 */
    unsigned char delta;    /* 0x01 */
    unsigned char pad2[10]; /* 0x02 */
    Float3_8257D6A0 minPos; /* 0x0c */
    Float3_8257D6A0 maxPos; /* 0x18 */
} Node_8257D6A0;

typedef struct Ret_8257D6A0 {
    char pad0[0x11];
    unsigned char flag11; /* 0x11 */
    char pad12[0xae];
    float minX; /* 0xc0 */
    float minY; /* 0xc4 */
    float minZ; /* 0xc8 */
    float padCC;
    float maxX; /* 0xd0 */
    float maxY; /* 0xd4 */
    float maxZ; /* 0xd8 */
} Ret_8257D6A0;

extern void fn_82563C38(void *obj, __vector4 *outMin, __vector4 *outMax);
extern void fn_82563B68(void *obj, __vector4 *outMin, __vector4 *outMax);
extern Ret_8257D6A0 *fn_825A2210(void *dst, __vector4 *minV, __vector4 *maxV);
extern const float ltcg_pool_0_0f;

static __forceinline __vector4 LoadFloat3W0(const Float3_8257D6A0 *src)
{
    __vector4 vr = __lvrx(src, 12);
    __vector4 vl = __lvlx(src, 0);
    __vector4 zero = __VMXGetReg(77);
    __vector4 mask = __VMXGetReg(67);
    vr = __vsldoi(vr, vr, 4);
    return __vsel(__vor(vl, vr), zero, mask);
}

static __forceinline __vector4 MakeVec4(float x, float y, float z, const float *w)
{
    float fy = y;
    float fx = x;
    float fz = z;
    __vector4 vx = __lvlx(&fx, 0);
    __vector4 vy = __lvlx(&fy, 0);
    __vector4 vz = __lvlx(&fz, 0);
    __vector4 vw = __lvlx(w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

void fn_8257D6A0(Scene_8257D6A0 *self, char *out)
{
    AABB_8257D6A0 box2;
    AABB_8257D6A0 box1;
    AABB_8257D6A0 box3;
    __vector4 vMax;
    __vector4 vMin;
    __vector4 *pMin;
    __vector4 *pMax;
    Entry_8257D6A0 *it;
    Entry_8257D6A0 *end;
    Mgr_8257D6A0 *mgr;
    Res_8257D6A0 *res;
    char *hdr;
    Ret_8257D6A0 *ret;
    __vector4 padLo;
    __vector4 padHi;
    float x0, y0, z0, x1, y1, z1;

    fn_82563C38(self->f7c0, &box1.min, &box1.max);

    vMin = box1.min;
    vMax = box1.max;
    it = self->begin;
    end = self->end;
    if (it < end) {
        do {
            if (it->obj != 0) {
                fn_82563B68(it->obj, &box2.min, &box2.max);
                vMin = __vminfp(vMin, box2.min);
                vMax = __vmaxfp(vMax, box2.max);
            }
            it++;
        } while (it < end);
        box1.max = vMax;
        box1.min = vMin;
    }

    box3.min = vMin;
    box3.max = vMax;
    mgr = self->mgr;
    if (mgr != 0) {
        mgr->sub->vtable->fn18(mgr->sub, &box3.min);
        mgr->sub->vtable->fn1c(mgr->sub, &box3.max);
    }

    mgr = self->mgr;
    res = (mgr != 0) ? mgr->vtable->GetRes(mgr) : 0;
    hdr = res->inner->hdr;
    if (hdr != 0) {
        int found = 0;
        Node_8257D6A0 *node;
        __vector4 lo = __VMXGetReg(77);
        __vector4 hi = __VMXGetReg(77);
        box2.min = lo;
        box2.max = hi;
        node = (Node_8257D6A0 *)(8 + hdr);
        if (0 != node) {
            do {
                if (node->type == 2) {
                    found = 1;
                    lo = __vminfp(lo, LoadFloat3W0(&node->minPos));
                    hi = __vmaxfp(hi, LoadFloat3W0(&node->maxPos));
                }
                if (node->delta != 0) {
                    node = (Node_8257D6A0 *)((char *)node + node->delta);
                } else {
                    node = 0;
                }
            } while (node != 0);
            box2.max = hi;
            box2.min = lo;
            if (found != 0) {
                box2.min = __vminfp(lo, box3.min);
                box2.max = __vmaxfp(hi, box3.max);
                pMax = &box2.max;
                pMin = &box2.min;
                goto do_call;
            }
        }
    }
    pMax = &box3.max;
    pMin = &box3.min;

do_call:
    ret = fn_825A2210(out + 0xc0, pMin, pMax);

    padLo = MakeVec4(self->padMin, self->padMin, self->padMin, &ltcg_pool_0_0f);
    padHi = MakeVec4(self->padMax, self->padMax, self->padMax, &ltcg_pool_0_0f);
    box1.min = __vsubfp(vMin, padLo);
    box1.max = __vaddfp(vMax, padHi);
    ret->flag11 = 1;
    ret->minZ = box1.min.vector4_f32[2] - 100.0f;
    ret->minY = box1.min.vector4_f32[1] - 100.0f;
    ret->minX = box1.min.vector4_f32[0] - 100.0f;
    ret->maxX = box1.max.vector4_f32[0] + 100.0f;
    ret->maxY = box1.max.vector4_f32[1] + 100.0f;
    ret->maxZ = box1.max.vector4_f32[2] + 100.0f;
}
