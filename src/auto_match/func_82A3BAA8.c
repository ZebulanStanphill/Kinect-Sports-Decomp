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
typedef struct Dec_82A3BAA8 {
    unsigned m0;
    int m4;
    char pad8[0xa18 - 8];
    char ma18[0x2b14 - 0xa18];
    char m2b14[0x2db4 - 0x2b14];
    char m2db4[0x2eb5 - 0x2db4];
    unsigned char m2eb5;
    unsigned char m2eb6;
    char pad2eb7;
    int m2eb8;
    int m2ebc;
    char pad2ec0[8];
    int m2ec8;
    int m2ecc;
    int m2ed0;
    int m2ed4;
} Dec_82A3BAA8;

extern void fn_82A3BD18(Dec_82A3BAA8 *);
extern unsigned fn_82A3BE50(Dec_82A3BAA8 *, int);
extern int fn_82A3D9A8(Dec_82A3BAA8 *, int, int);
extern unsigned char fn_82A3DB90(Dec_82A3BAA8 *);
extern int fn_82A3E240(Dec_82A3BAA8 *, int, int);
extern int fn_82A3EA50(Dec_82A3BAA8 *, int, int);
extern void fn_82A3EAC0(Dec_82A3BAA8 *, int, int);
extern void fn_82A3F0A8(Dec_82A3BAA8 *);
extern void fn_82A3F198(Dec_82A3BAA8 *);
extern void *memcpy(void *, const void *, unsigned);

int fn_82A3BAA8(Dec_82A3BAA8 *p, int rem)
{
    int total;
    int a, b, c, hi, lo;
    int n;
    int r;
    int t;
    int md;
    unsigned ub;
    int bf;

    total = 0;
    while (rem > 0) {
        if (p->m2ed4 == 1) {
            if (p->m2eb6 != 0) {
                p->m2eb6 = 0;
                if (fn_82A3BE50(p, 1) != 0) {
                    hi = fn_82A3BE50(p, 0x10);
                    lo = fn_82A3BE50(p, 0x10);
                    p->m2ebc = lo | (hi << 16);
                } else {
                    p->m2ebc = 0;
                }
            }
            if (p->m2ed0 == 3) {
                p->m2ed0 = 0;
                fn_82A3BD18(p);
            }
            p->m2ed0 = fn_82A3BE50(p, 3);
            a = fn_82A3BE50(p, 8);
            b = fn_82A3BE50(p, 8);
            c = fn_82A3BE50(p, 8);
            t = c + (a * 0x100 + b) * 0x100;
            p->m2ec8 = t;
            p->m2ecc = t;
            if (p->m2ed0 == 2) {
                fn_82A3F198(p);
            }
            if (p->m2ed0 == 1 || p->m2ed0 == 2) {
                memcpy(p->m2b14, p->ma18, (p->m2eb5 + 0x20) * 8);
                memcpy(p->m2db4, p->ma18 + 0x2a0, 0xf9);
                fn_82A3F0A8(p);
            } else if (p->m2ed0 != 3 || fn_82A3DB90(p) == 0) {
                return -1;
            }
            p->m2ed4 = 2;
        }
        while (p->m2ecc > 0 && rem > 0) {
            n = p->m2ecc;
            if (!(n < rem)) {
                n = rem;
            }
            if ((unsigned)n == 0) {
                return -1;
            }
            md = p->m2ed0;
            bf = p->m2eb8;
            if (md == 2) {
                r = fn_82A3EA50(p, bf, n);
            } else if (md == 1) {
                r = fn_82A3E240(p, bf, n);
            } else if (md == 3) {
                r = fn_82A3D9A8(p, bf, n);
            } else {
                r = -1;
            }
            if (r != 0) {
                return -1;
            }
            p->m2ecc = p->m2ecc - n;
            rem = rem - n;
            total = total + n;
        }
        if (p->m2ecc == 0) {
            p->m2ed4 = 1;
        }
        if (rem == 0) {
            fn_82A3BD18(p);
        }
    }
    t = p->m2eb8;
    ub = p->m0;
    if (t == 0) {
        t = p->m4;
    }
    fn_82A3EAC0(p, total, (t - total) + ub);
    return total;
}
