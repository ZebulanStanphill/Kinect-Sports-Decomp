typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Impl_828C9758 Impl_828C9758;
struct Impl_828C9758 {
    struct {
        int pad0;
        unsigned char (*f4)(Impl_828C9758 *, int, unsigned);
    } *vt;
};
typedef struct Fn_828C9758 {
    char pad0[0x10];
    Impl_828C9758 *impl;
} Fn_828C9758;
typedef struct Inner_828C9758 {
    char pad0[4];
    unsigned head;
    char pad8[0x18];
    unsigned __int64 m20;
    unsigned m28;
} Inner_828C9758;
typedef struct Item_828C9758 {
    char pad0[0x18];
    unsigned __int64 m18;
} Item_828C9758;
typedef struct Obj_828C9758 {
    char pad0[8];
    int m8;
    unsigned mc;
    char pad10[0x28 - 0x10];
    Fn_828C9758 fn;
} Obj_828C9758;
typedef struct Arg_828C9758 {
    char pad0[0x10];
    int m10;
} Arg_828C9758;

extern void fn_8288E040(unsigned *, unsigned, unsigned *);
extern void fn_828C9918(unsigned *, void *, unsigned *);
extern __declspec(noreturn) void fn_82F63108(void);

static unsigned char CallFn(Fn_828C9758 *f, int a, unsigned b)
{
    if (f->impl == 0) {
        fn_82F63108();
    }
    return f->impl->vt->f4(f->impl, a, b);
}

int fn_828C9758(Obj_828C9758 *o, Arg_828C9758 *p2, unsigned p3)
{
    struct {
        unsigned key;
        unsigned it;
    } L;
    Inner_828C9758 *im;
    unsigned mcv;
    unsigned hdv;

    int a10 = p2->m10;
    if (o->fn.impl != 0) {
        if (CallFn(&o->fn, a10, p3) == 0) {
            return 0;
        }
    }
    L.key = p3;
    fn_828C9918(&L.it, &o->m8, &L.key);
    mcv = o->mc;
    if (L.it != mcv) {
        im = (Inner_828C9758 *)(L.it + 0x18);
        L.it = (unsigned)p2;
        fn_8288E040(&L.key, (unsigned)im, &L.it);
        hdv = im->head;
        if (L.key != hdv) {
            if (((Item_828C9758 *)L.key)->m18 > im->m20) {
                return 1;
            }
            if (((Item_828C9758 *)L.key)->m18 == im->m20 && im->m28 > 0) {
                return 1;
            }
        }
    }
    return 0;
}
