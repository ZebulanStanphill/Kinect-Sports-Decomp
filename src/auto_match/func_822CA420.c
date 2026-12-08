/* Synchronises the attached body (0xbc) with the owner's two vector channels (0x144 and
   0xf0, owner from vtable slot 2): when fn_8288B760 is set the body's vectors are pushed into
   the channels, otherwise read back (the direction normalised) and flag 0x82 set. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Body_822CA420 {
    char pad0[0x80];
    __vector4 position;          /* 0x80 */
    __vector4 direction;         /* 0x90 */
} Body_822CA420;

typedef struct Obj_822CA420 Obj_822CA420;
typedef char *(*GetOwner_822CA420)(Obj_822CA420 *);
struct Obj_822CA420 {
    struct {
        int pad[2];
        GetOwner_822CA420 getOwner;
    } *vt;
    char pad4[0x82 - 4];
    unsigned char synced;        /* 0x82 */
    char pad83[0xbc - 0x83];
    Body_822CA420 *body;         /* 0xbc */
};

extern unsigned char fn_8288B760(Obj_822CA420 *);
extern void fn_822CB140(char *, __vector4 *);
extern void fn_822CB0A0(char *, __vector4 *);
extern void fn_822BD278(__vector4 *, char *);
extern void fn_822CB020(__vector4 *, char *);

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

void fn_822CA420(Obj_822CA420 *o)
{
    GetOwner_822CA420 get;

    if (o->body != 0) {
        if (fn_8288B760(o)) {
            __vector4 a;

            get = o->vt->getOwner;
            a = o->body->position;
            fn_822CB140(get(o) + 0x144, &a);
            get = o->vt->getOwner;
            a = o->body->direction;
            fn_822CB0A0(get(o) + 0xf0, &a);
        } else {
            __vector4 position, direction;

            get = o->vt->getOwner;
            fn_822BD278(&position, get(o) + 0x144);
            fn_822CB020(&direction, o->vt->getOwner(o) + 0xf0);
            {
                __vector4 n = Normalize4(direction);
                o->synced = 1;
                o->body->position = position;
                o->body->direction = n;
            }
        }
    }
}
