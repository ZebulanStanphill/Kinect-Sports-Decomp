#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct {
    float w[16];
} Mat_823F17E0;

typedef struct {
    int first;
    unsigned int second;
} Ref_823F17E0;

struct Child_823F17E0;

typedef struct VT_823F17E0 {
    void *s0[4];
    void (*f10)(struct Child_823F17E0 *, int, void *);
} VT_823F17E0;

typedef struct Child_823F17E0 {
    VT_823F17E0 *vt;
} Child_823F17E0;

typedef struct {
    char pad0[0x38];
    int f38;
    char pad1[0x48 - 0x3c];
    unsigned int f48;
    char pad2[0x68 - 0x4c];
    Child_823F17E0 *c68;
    char pad3[4];
    Child_823F17E0 *c70;
    char pad4[4];
    Child_823F17E0 *c78;
    char pad5[4];
    Child_823F17E0 *c80;
    char pad6[4];
    Child_823F17E0 *c88;
} Obj_823F17E0;

extern "C" void *fn_8265C9E0(int);
extern "C" int fn_822D7FE0(void *);
extern "C" void fn_822D79D8(Ref_823F17E0 *, int);
extern "C" void fn_828E9D90(int);
extern "C" void fn_828E9D40(int);
extern "C" void fn_822520E8(Obj_823F17E0 *, int, void *);
extern "C" void fn_828E2B28(Obj_823F17E0 *, Ref_823F17E0 *);
extern "C" void fn_822315A0(unsigned int);

extern "C" void fn_823F17E0(Obj_823F17E0 *o, int a, int b, __vector4 v, Mat_823F17E0 m, int last)
{
    void *mem;
    int obj;
    Ref_823F17E0 ref;

    mem = fn_8265C9E0(0x28);
    if (mem != 0) {
        obj = fn_822D7FE0(mem);
    } else {
        obj = 0;
    }
    ref.first = 0;
    ref.second = 0;
    fn_822D79D8(&ref, obj);
    o->c68->vt->f10(o->c68, ref.first, &a);
    o->c70->vt->f10(o->c70, ref.first, &b);
    o->c78->vt->f10(o->c78, ref.first, &v);
    o->c80->vt->f10(o->c80, ref.first, &m);
    o->c88->vt->f10(o->c88, ref.first, (void *)last);
    if (o->f48 != 0) {
        fn_828E9D90(ref.first);
        fn_828E9D40(ref.first);
        fn_822520E8(o, ref.first, &o->f38);
    }
    fn_828E2B28(o, &ref);
    if (ref.second != 0) {
        fn_822315A0(ref.second);
    }
}
