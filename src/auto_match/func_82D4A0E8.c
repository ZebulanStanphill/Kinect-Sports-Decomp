typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct ProfTls_82D4A0E8 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
} ProfTls_82D4A0E8;

typedef struct Ray_82D4A0E8 {
    __int64 d[6];
} Ray_82D4A0E8;

typedef struct State_82D4A0E8 {
    int unk[16];
    int depth;
} State_82D4A0E8;

struct Child_82D4A0E8;

typedef struct ChildVt_82D4A0E8 {
    void *s0[8];
    void (*Cast)(char *result, struct Child_82D4A0E8 *self, Ray_82D4A0E8 *ray, State_82D4A0E8 *st);
} ChildVt_82D4A0E8;

typedef struct Child_82D4A0E8 {
    ChildVt_82D4A0E8 *vt;
} Child_82D4A0E8;

typedef struct Shape_82D4A0E8 {
    int unk[6];
    Child_82D4A0E8 *child;
    int unk1c;
    __vector4 translation;
} Shape_82D4A0E8;

extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);

char *fn_82D4A0E8(char *result, Shape_82D4A0E8 *shape, Ray_82D4A0E8 *ray, State_82D4A0E8 *st)
{
    ProfTls_82D4A0E8 *t;
    void **p;
    Ray_82D4A0E8 local;
    Child_82D4A0E8 *child;
    int depth;

    t = (ProfTls_82D4A0E8 *)KeTlsGetValue(lbl_8323B4A0);
    p = t->cur;
    if (p < t->end) {
        p[0] = "TtrcConvTransl";
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
    local = *ray;
    *(__vector4 *)&local.d[0] = __vsubfp(*(__vector4 *)&ray->d[0], shape->translation);
    *(__vector4 *)&local.d[2] = __vsubfp(*(__vector4 *)&ray->d[2], shape->translation);
    child = shape->child;
    st->depth++;
    child->vt->Cast(result, child, &local, st);
    depth = --st->depth;
    if (*result != 0) {
        ((int *)st)[depth + 8] = 0;
    }
    t = (ProfTls_82D4A0E8 *)KeTlsGetValue(lbl_8323B4A0);
    p = t->cur;
    if (p < t->end) {
        p[0] = "Et";
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
    return result;
}
