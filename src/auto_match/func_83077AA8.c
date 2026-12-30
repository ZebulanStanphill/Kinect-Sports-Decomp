/* Measure limb lengths once joint confidence has recovered, then smooth and clamp the estimates. */
#include "xdk/vectorintrinsics.h"

typedef struct State_83077AA8 {
    char pad[16];
    void *body;
    char gap[0x1c];
    float foot;
    char pad34[4];
    int leg[6], arm[6];
    float upperArm, lowerArm, leftThigh, rightThigh, leftCalf, rightCalf, torso;
    int mode;
} State_83077AA8;

extern __vector4 *fn_8306D698(__vector4 *, void *, int);
extern float fn_8306D6D0(void *, int);
extern float fn_8306EE38(__vector4);
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern __vector4 fn_8306ECD8(void);
extern float fn_8306E7D8(float, float);
extern float fn_8306E7E8(float, float);
extern float fn_8306E7F8(float, float, float);
extern float fn_8306E818(float, float, float);
extern float fn_8306E890(float, float);
extern int fn_8306E850(int, int);
extern int fn_82F593E8(int, int);
/* The shared confidence threshold is 0.9f. */
extern const float confidence_83077AA8, lbl_820288E4, lbl_8201DCC0, lbl_82196080;

static __forceinline __vector4 splat_83077AA8(float value)
{
    __vector4 v;
    v.x = v.y = v.z = v.w = value;
    return v;
}

void fn_83077AA8(State_83077AA8 *s, float dt)
{
    float rate;
    __vector4 ls, le, lw, rs, re, rw, lh, lk, la, rh, rk, ra, up, h1, h2;
    float lu, ll, ru, rl, lt, rt, lc, rc, body, leftDot, rightDot, offset, maxHeight, height, dy;
    if (s->mode > 0)
        rate = lbl_820288E4;
    else
        rate = fn_8306E890(lbl_8201DCC0, dt);
    --s->mode;
    s->mode = fn_82F593E8(s->mode, 0);
    fn_8306D698(&ls, s->body, 4);
    fn_8306D698(&le, s->body, 5);
    fn_8306D698(&lw, s->body, 6);
    fn_8306D698(&rs, s->body, 8);
    fn_8306D698(&re, s->body, 9);
    fn_8306D698(&rw, s->body, 10);
    s->arm[0] = fn_8306D6D0(s->body, 4) > confidence_83077AA8 ? s->arm[0] - 1 : 3;
    s->arm[1] = fn_8306D6D0(s->body, 5) > confidence_83077AA8 ? s->arm[1] - 1 : 3;
    s->arm[2] = fn_8306D6D0(s->body, 6) > confidence_83077AA8 ? s->arm[2] - 1 : 3;
    s->arm[3] = fn_8306D6D0(s->body, 8) > confidence_83077AA8 ? s->arm[3] - 1 : 3;
    s->arm[4] = fn_8306D6D0(s->body, 9) > confidence_83077AA8 ? s->arm[4] - 1 : 3;
    s->arm[5] = fn_8306D6D0(s->body, 10) > confidence_83077AA8 ? s->arm[5] - 1 : 3;
    lu = s->arm[1] <= 0 && s->arm[0] <= 0 ? fn_8306EE38(__vsubfp(le, ls)) : s->upperArm;
    ll = s->arm[1] <= 0 && s->arm[2] <= 0 ? fn_8306EE38(__vsubfp(lw, le)) : s->lowerArm;
    ru = s->arm[4] <= 0 && s->arm[3] <= 0 ? fn_8306EE38(__vsubfp(re, rs)) : s->upperArm;
    rl = s->arm[4] <= 0 && s->arm[5] <= 0 ? fn_8306EE38(__vsubfp(rw, re)) : s->lowerArm;
    fn_8306D698(&lh, s->body, 12);
    fn_8306D698(&lk, s->body, 13);
    fn_8306D698(&la, s->body, 14);
    fn_8306D698(&rh, s->body, 16);
    fn_8306D698(&rk, s->body, 17);
    fn_8306D698(&ra, s->body, 18);
    s->leg[0] = fn_8306D6D0(s->body, 12) > confidence_83077AA8 ? s->leg[0] - 1 : 3;
    s->leg[1] = fn_8306D6D0(s->body, 13) > confidence_83077AA8 ? s->leg[1] - 1 : 3;
    s->leg[2] = fn_8306D6D0(s->body, 14) > confidence_83077AA8 ? s->leg[2] - 1 : 3;
    s->leg[3] = fn_8306D6D0(s->body, 16) > confidence_83077AA8 ? s->leg[3] - 1 : 3;
    s->leg[4] = fn_8306D6D0(s->body, 17) > confidence_83077AA8 ? s->leg[4] - 1 : 3;
    s->leg[5] = fn_8306D6D0(s->body, 18) > confidence_83077AA8 ? s->leg[5] - 1 : 3;
    lt = s->leg[1] <= 0 && s->leg[0] <= 0 ? fn_8306EE38(__vsubfp(lk, lh)) : s->leftThigh;
    rt = s->leg[4] <= 0 && s->leg[3] <= 0 ? fn_8306EE38(__vsubfp(rk, rh)) : s->rightThigh;
    up = fn_8306ECD8();
    leftDot = fn_8306ED98(fn_8306EDB0(__vsubfp(lk, la)), up);
    up = fn_8306ECD8();
    rightDot = fn_8306ED98(fn_8306EDB0(__vsubfp(rk, ra)), up);
    {
        __vector4 root;
        offset = fn_8306D698(&root, s->body, 0)->y * 0.05f;
    }
    maxHeight = fn_8306E7E8(fn_8306E7D8(la.y, ra.y) - offset, 0.0f);
    if (leftDot > 0.95f) {
        height = fn_8306E7F8(la.y - offset, 0.0f, maxHeight);
        dy = lk.y - la.y;
        if (dy > lbl_82196080) {
            la = __vaddfp(lk, __vmulfp(__vsubfp(la, lk), splat_83077AA8((dy + height) / dy)));
            if (s->leg[1] <= 0)
                s->leg[2] = fn_8306E850(0, s->leg[2]);
        }
    }
    if (rightDot > 0.95f) {
        height = fn_8306E7F8(ra.y - offset, 0.0f, maxHeight);
        dy = rk.y - ra.y;
        if (dy > lbl_82196080) {
            ra = __vaddfp(rk, __vmulfp(__vsubfp(ra, rk), splat_83077AA8((dy + height) / dy)));
            if (s->leg[4] <= 0)
                s->leg[5] = fn_8306E850(0, s->leg[5]);
        }
    }
    lc = s->leg[1] <= 0 && s->leg[2] <= 0 ? fn_8306EE38(__vsubfp(la, lk)) - s->foot * 0.4f : s->leftCalf;
    rc = s->leg[4] <= 0 && s->leg[5] <= 0 ? fn_8306EE38(__vsubfp(ra, rk)) - s->foot * 0.4f : s->rightCalf;
    h1 = splat_83077AA8(0.5f);
    h2 = splat_83077AA8(0.5f);
    if (s->arm[0] <= 0 && s->arm[3] <= 0 && s->leg[0] <= 0 && s->leg[3] <= 0) {
        body = fn_8306EE38(__vsubfp(__vmulfp(__vaddfp(ls, rs), h1), __vmulfp(__vaddfp(lh, rh), h2)));
    } else
        body = s->torso;
    if (lu > 0.05f && ll > 0.05f && lt > 0.05f && lc > 0.05f && ru > 0.05f && rl > 0.05f && rt > 0.05f &&
        rc > 0.05f && body > 0.05f) {
        s->upperArm = fn_8306E818(s->upperArm, (ru + lu) * 0.5f, rate);
        s->lowerArm = fn_8306E818(s->lowerArm, (rl + ll) * 0.5f, rate);
        s->leftThigh = fn_8306E818(s->leftThigh, lt, rate);
        s->rightThigh = fn_8306E818(s->rightThigh, rt, rate);
        s->leftCalf = fn_8306E818(s->leftCalf, lc, rate);
        s->rightCalf = fn_8306E818(s->rightCalf, rc, rate);
        s->torso = fn_8306E818(s->torso, body, rate);
        s->upperArm = fn_8306E7F8(s->upperArm, 0.1f, 0.6f);
        s->lowerArm = fn_8306E7F8(s->lowerArm, 0.1f, 0.6f);

        s->leftThigh = fn_8306E7F8(s->leftThigh, 0.1f, 0.7f);
        s->rightThigh = fn_8306E7F8(s->rightThigh, 0.1f, 0.7f);
        s->leftCalf = fn_8306E7F8(s->leftCalf, 0.1f, 0.7f);
        s->rightCalf = fn_8306E7F8(s->rightCalf, 0.1f, 0.7f);
    }
}
