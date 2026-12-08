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
typedef struct N_827A1FB0 {
    char pad0[0x54];
    unsigned m54;
    char pad58[8];
    unsigned m60;
} N_827A1FB0;
typedef struct Sub_827A1FB0 {
    int pad;
} Sub_827A1FB0;
typedef struct Obj_827A1FB0 {
    char pad0[4];
    unsigned m4;
    char pad8[0x10];
    unsigned char m18;
    char pad19[3];
    char m1c[8];
    int m24;
    char pad28[0xa4 - 0x28];
    float fa4;
    float fa8;
    unsigned short sac;
} Obj_827A1FB0;
typedef struct Ref_827A1FB0 {
    char pad0[0x14];
    int m14;
} Ref_827A1FB0;
typedef struct P2_827A1FB0 {
    char pad0[0x24];
    char m24[0x14];
    int m38;
    char m3c[0x10];
    unsigned m4c;
    char pad50[0x114 - 0x50];
    int m114;
    char pad118[0x138 - 0x118];
    unsigned short s138;
} P2_827A1FB0;

extern void fn_82758E40(void *, int, int, int, int, int);
extern int fn_827A1590(P2_827A1FB0 *, int);
extern unsigned fn_827A8770(void *);
extern void fn_827AEB38(Obj_827A1FB0 *, int);
extern void fn_827AF5B8(Obj_827A1FB0 *, void *, void *, void *, int, float, float);

void fn_827A1FB0(Obj_827A1FB0 *o, P2_827A1FB0 *p2, int a, int b, int c)
{
    float fa;
    float fb;
    int r;
    int n;
    unsigned char b2;
    unsigned char b3;

    fa = (float)p2->m4c;
    fb = (float)fn_827A8770(p2->m24);
    if (o->m18 == 0) {
        fn_827AEB38(o, p2->m114 != 0 ? ((Ref_827A1FB0 *)p2->m114)->m14 : 0);
    }
    if (o->m4 != 0 && (o->m18 == 0 || o->fa4 != fa || o->fa8 != fb || o->sac != p2->s138)) {
        o->fa4 = fa;
        o->fa8 = fb;
        o->sac = p2->s138;
        r = fn_827A1590(p2, p2->m38);
        fn_827AF5B8(o, o->m1c, p2->m24, p2->m3c, r, o->fa4, o->fa8);
    }
    n = o->m24;
    if (n != 0) {
        if (((N_827A1FB0 *)n)->m54 != 0 || ((N_827A1FB0 *)n)->m60 != 0) {
            b2 = 0;
        } else {
            b2 = 1;
        }
        b3 = 0;
        if (!b2) goto L;
    }
    b3 = 1;
L:
    if (!b3) {
        fn_82758E40(o->m1c, a, b, c, 0, 0);
    }
}
