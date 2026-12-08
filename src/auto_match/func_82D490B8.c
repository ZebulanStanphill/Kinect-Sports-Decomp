/* hkpShapeCollection::getAabb(const hkTransform &localToWorld, hkReal tolerance, hkAabb &out) */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

typedef struct ProfTls_82D490B8 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
} ProfTls_82D490B8;

typedef struct Aabb_82D490B8 {
    __vector4 min;
    __vector4 max;
} Aabb_82D490B8;

struct Shape_82D490B8;

typedef struct ShapeVt_82D490B8 {
    void *s0[7];
    void (*GetAabb)(const struct Shape_82D490B8 *self, const void *localToWorld, float tolerance, Aabb_82D490B8 *out);
} ShapeVt_82D490B8;

typedef struct Shape_82D490B8 {
    ShapeVt_82D490B8 *vt;
} Shape_82D490B8;

struct Container_82D490B8;

typedef struct ContainerVt_82D490B8 {
    void *s0[2];
    int (*GetFirstKey)(const struct Container_82D490B8 *self);
    int (*GetNextKey)(const struct Container_82D490B8 *self, int key);
    void *s10;
    const Shape_82D490B8 *(*GetChildShape)(const struct Container_82D490B8 *self, int key, void *buffer);
} ContainerVt_82D490B8;

typedef struct Container_82D490B8 {
    ContainerVt_82D490B8 *vt;
} Container_82D490B8;

typedef struct ShapeCollection_82D490B8 {
    int unk[4];
    Container_82D490B8 container;   /* 0x10 */
} ShapeCollection_82D490B8;

extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);

static __forceinline void SetAll(__vector4 *v, float x)
{
    v->vector4_f32[0] = x;
    *v = __vspltw(*v, 0);
}

void fn_82D490B8(const ShapeCollection_82D490B8 *self, const void *localToWorld, float tolerance,
                 Aabb_82D490B8 *out)
{
    ProfTls_82D490B8 *t;
    void **p;
    const Container_82D490B8 *c;
    int key;
    unsigned char buffer[512];

    t = (ProfTls_82D490B8 *)KeTlsGetValue(lbl_8323B4A0);
    p = t->cur;
    if (p < t->end) {
        p[0] = "TthkpShapeCollection::getAabb";
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
    SetAll(&out->min, 3.40282e+38f);
    SetAll(&out->max, -3.40282e+38f);
    c = &self->container;
    for (key = c->vt->GetFirstKey(c); key != -1; key = c->vt->GetNextKey(c, key)) {
        const Shape_82D490B8 *child = c->vt->GetChildShape(c, key, buffer);
        Aabb_82D490B8 childAabb;
        child->vt->GetAabb(child, localToWorld, tolerance, &childAabb);
        out->min = __vminfp(out->min, childAabb.min);
        out->max = __vmaxfp(out->max, childAabb.max);
    }
    t = (ProfTls_82D490B8 *)KeTlsGetValue(lbl_8323B4A0);
    p = t->cur;
    if (p < t->end) {
        p[0] = "Et";
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
}
