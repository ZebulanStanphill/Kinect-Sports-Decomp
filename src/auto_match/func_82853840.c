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
typedef struct Rec_82853840 {
    char pad0[0xc];
    int m0c;
    int m10;
    int m14;
    int m18;
    int m1c;
} Rec_82853840;
typedef struct Ent_82853840 {
    int pad0;
    Rec_82853840 *rec;
    int pad8;
} Ent_82853840;
typedef struct Node_82853840 {
    char pad0[0x20];
    unsigned m20;
    Ent_82853840 *m24;
} Node_82853840;
typedef struct Vec_82853840 {
    float f[4];
} Vec_82853840;
typedef struct Dev_82853840 {
    unsigned __int64 bits;
    char pad8[0x780 - 8];
    Vec_82853840 v[1];
} Dev_82853840;
typedef struct Sub_82853840 {
    char pad0[0x40];
    char m40[0x80];
    char mc0[0x40];
    int m100;
} Sub_82853840;
typedef struct Info_82853840 {
    char pad0[0x4c];
    char *m4c;
} Info_82853840;
typedef struct Ctx_82853840 {
    Sub_82853840 *m0;
    Dev_82853840 *m4;
    char pad8[0x98 - 8];
    int m98;
    int m9c;
    int ma0;
    float fa4;
    float fa8;
    float fac;
    float fb0;
    char padb4[0xfc - 0xb4];
    unsigned mfc;
    char pad100[0x120 - 0x100];
    int m120;
    char pad124[0x693c - 0x124];
    Info_82853840 *m693c;
} Ctx_82853840;
typedef struct Obj_82853840 {
    char pad0[4];
    int idx;
} Obj_82853840;

extern void fn_828461E8(Node_82853840 *, int, Dev_82853840 *, void *, unsigned, int, Sub_82853840 *, int);
extern void fn_826310E0(Dev_82853840 *, int, void *, int, unsigned __int64);

void fn_82853840(Ctx_82853840 *c, Obj_82853840 *o, Node_82853840 **tab)
{
    int off;
    Node_82853840 *n;
    unsigned k;
    Ent_82853840 *e;
    int v;
    Dev_82853840 *d;

    off = o->idx * 16;
    n = *(Node_82853840 **)((char *)tab + off);
    if (n != 0) {
        Sub_82853840 *s = c->m0;
        k = c->mfc < n->m20 ? c->mfc : 0;
        e = n->m24 + k;
        fn_828461E8(n, *(int *)(c->m693c->m4c + off + 4), c->m4, s->m40, k, s->m100, s, 0);
        v = e->rec->m10;
        if (v >= 0) {
            d = c->m4;
            d->v[v].f[0] = c->fa4;
            d->v[v].f[1] = c->fa8;
            d->v[v].f[2] = c->fac;
            d->v[v].f[3] = c->fb0;
            { int sh = (unsigned)v >> 2; d->bits = (0x8000000000000000ULL >> sh) | d->bits; }
        }
        v = e->rec->m0c;
        if (v >= 0) {
            c->m98 = v;
        }
        v = e->rec->m14;
        if (v >= 0) {
            {
                unsigned a = (unsigned)v >> 2;
                unsigned b = ((unsigned)v + 3) >> 2;
                fn_826310E0(c->m4, v, c->m0->mc0, 4, (unsigned __int64)((__int64)0x8000000000000000LL >> (b - a)) >> a);
            }
            c->m120 = e->rec->m14;
        }
        v = e->rec->m18;
        if (v >= 0) {
            c->ma0 = v;
        }
        v = e->rec->m1c;
        if (v >= 0) {
            c->m9c = v;
        }
    }
}
