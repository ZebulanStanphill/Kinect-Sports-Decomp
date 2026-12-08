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
extern int fn_82FF5750(unsigned, unsigned, char *);
extern int fn_82FF5B50(unsigned, unsigned, char *);
extern unsigned lbl_832642F4;

typedef struct Obj_83033070 {
    char pad0[0x20];
    unsigned p20;
    char pad24[4];
    unsigned char flag : 1;
    unsigned char rest : 7;
    char pad29[0x94 - 0x29];
    char *p94;
} Obj_83033070;

int fn_83033070(Obj_83033070 *o, unsigned p, char flag, char *q)
{
    int r;
    char *t;

    o->p94 = q;
    if (o->p20 != 0 && q != 0) {
        fn_82FF5750(lbl_832642F4, o->p20, q + 4);
    }
    o->p20 = 0;
    o->flag = 0;
    t = 0;
    if (p != 0) {
        if (o->p94 != 0) {
            t = o->p94 + 4;
        }
        r = fn_82FF5B50(lbl_832642F4, p, t);
        if (r != 1) {
            return r;
        }
    }
    o->p20 = p;
    o->flag = flag;
    return 1;
}
