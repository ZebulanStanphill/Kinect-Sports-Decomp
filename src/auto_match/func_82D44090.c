// Havok: runs the object's query (vtable slot 8) into a local result; on success rotates the
// result's first vector by the body's rotation (hkVector4::setRotatedDir, inlined) and reports
// it to the collector. Same as fn_82D4CC40, which calls the out-of-line rotate fn_82CE5110.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Rotation_82D44090 {
    __vector4 col[3];
} Rotation_82D44090;

typedef struct T_82D44090 {
    __vector4 normal;       // 0x00
    float f10;              // 0x10
    int a14;                // 0x14
    char pad18[8];
    unsigned a20;           // 0x20
    char pad24[0x1c];
    int a40;                // 0x40
    char pad44[0xc];
} T_82D44090;
typedef struct R_82D44090 {
    char ok;
    char pad[15];
} R_82D44090;
typedef struct Obj_82D44090 Obj_82D44090;
typedef struct Vt_82D44090 {
    char pad[0x20];
    void (*slot20)(R_82D44090 *, Obj_82D44090 *, int, T_82D44090 *);
} Vt_82D44090;
struct Obj_82D44090 {
    Vt_82D44090 *vt;
};
typedef struct Body_82D44090 {
    int pad[2];
    Rotation_82D44090 *rotation;    // 0x08
} Body_82D44090;
typedef struct Dst_82D44090 Dst_82D44090;
typedef struct DVt_82D44090 {
    void (*slot0)(Dst_82D44090 *, Body_82D44090 *, T_82D44090 *);
} DVt_82D44090;
struct Dst_82D44090 {
    DVt_82D44090 *vt;
    float f4;
};

static __forceinline void RotatedDir(__vector4 *self, const Rotation_82D44090 *r, const __vector4 *b)
{
    __vector4 b0 = __vspltw(*b, 0);
    __vector4 r0 = __vmulfp(r->col[0], b0);
    __vector4 b1 = __vspltw(*b, 1);
    __vector4 b2 = __vspltw(*b, 2);
    __vector4 r1 = __vmaddfp(r->col[1], b1, r0);
    *self = __vmaddfp(r->col[2], b2, r1);
}

void fn_82D44090(Obj_82D44090 *self, int p2, Body_82D44090 *body, Dst_82D44090 *dst)
{
    T_82D44090 t;

    t.f10 = dst->f4;
    t.a14 = -1;
    t.a40 = 0;
    t.a20 = -1;
    {
        R_82D44090 r;

        self->vt->slot20(&r, self, p2, &t);
        if (r.ok != 0) {
            RotatedDir(&t.normal, body->rotation, &t.normal);
            dst->vt->slot0(dst, body, &t);
        }
    }
}
