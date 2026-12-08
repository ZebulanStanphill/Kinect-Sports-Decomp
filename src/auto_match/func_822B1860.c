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

typedef struct Bits_822B1860 {
    int unk0;
    int unk4;
    unsigned char *bits;
} Bits_822B1860;

typedef struct Obj_822B1860 {
    char pad[0xf4];
    Bits_822B1860 *flags;
} Obj_822B1860;

extern int fn_822B17A8(Obj_822B1860 *obj, int id, int arg);
extern int fn_8255B740(Obj_822B1860 *obj, unsigned int idx);

void fn_822B1860(Obj_822B1860 *param_1, unsigned int param_2)
{
    unsigned int i;

    for (i = 1; i <= param_2; i++) {
        int id;
        unsigned int bit;
        unsigned int mask;
        unsigned int idx;

        id = 0;
        bit = 0;
        switch (i) {
        case 1:
            id = 5;
            bit = 0x37;
            break;
        case 2:
            id = 6;
            bit = 0x38;
            break;
        case 3:
            id = 7;
            bit = 0x39;
            break;
        case 4:
            id = 8;
            bit = 0x3a;
            break;
        case 5:
            id = 9;
            bit = 0x3b;
            break;
        }
        fn_822B17A8(param_1, id, 1);
        mask = (unsigned char)(1 << (bit & 7));
        idx = bit >> 3;
        if ((param_1->flags->bits[idx] & mask) == 0) {
            fn_8255B740(param_1, bit - 0x36);
            param_1->flags->bits[idx] |= (unsigned char)mask;
        }
    }
}
