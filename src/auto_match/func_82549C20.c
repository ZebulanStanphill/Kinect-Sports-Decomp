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

typedef struct {
    U64 lo, hi;
} V16;

typedef struct Itf_82549C20 {
    int (**vt)();
} Itf_82549C20;

extern void fn_8251FA58(unsigned);
extern void fn_82522ED8(unsigned);
extern void fn_82555938(int);
extern void fn_82575818(unsigned, unsigned, unsigned);
extern void fn_825B15C0(unsigned, unsigned, unsigned, unsigned);
extern void fn_8265CA20(unsigned);
extern void fn_82A1F238(unsigned);
extern unsigned lbl_832960A0[];

void fn_82549C20(int param_1)
{
    unsigned *piVar1;
    unsigned iVar2;
    unsigned heap;
    int n;
    unsigned *puVar4;
    unsigned *B;

    piVar1 = *(unsigned **)(param_1 + 0x1c4);
    if (piVar1[0] != 0) {
        fn_825B15C0(piVar1[0], piVar1[1], piVar1[6], piVar1[7]);
    }
    piVar1[0] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar4 = (unsigned *)(param_1 + 0x80);
    if (puVar4[0] != 0) {
        for (n = 0; n < 4; n++) {
            iVar2 = puVar4[n];
            if (*(unsigned *)(iVar2 + 0x4c) != 0) {
                fn_82A1F238(*(unsigned *)(iVar2 + 0x4c));
                *(unsigned *)(iVar2 + 0x4c) = 0;
            }
            if (*(unsigned *)(iVar2 + 0x50) != 0) {
                fn_82A1F238(*(unsigned *)(iVar2 + 0x50));
                *(unsigned *)(iVar2 + 0x50) = 0;
            }
            puVar4[n] = 0;
        }
    }
    fn_82555938(param_1 + 0x98);
    B = (unsigned *)(param_1 + 0x128);
    if (lbl_832960A0[0xec / 4] != 0) {
        heap = *(unsigned *)(lbl_832960A0[0xec / 4] + 4);
    } else {
        heap = 0;
    }
    if (heap != 0) {
        if (*(unsigned *)(heap + 0x93c) != 0 && B[4] != 0) {
            fn_82575818(*(unsigned *)(heap + 0x93c), B[2], B[4]);
            goto clear;
        }
        if (B[2] != 0) {
            if (B[2] > 0x1000) {
                fn_82522ED8(B[2]);
            }
        clear:
            B[4] = 0;
            B[2] = 0;
        }
        B[0] = 0xd00dd00d;
        B[1] = 0xd00dd00d;
        B[3] = 0xd00dd00d;
        B[5] = 0xd00dd00d;
    }
    {
        Itf_82549C20 *o = *(Itf_82549C20 **)(param_1 + 0x1a8);
        (*(void (**)(Itf_82549C20 *)) * (int *)o)(o);
    }
    fn_8265CA20(*(unsigned *)(param_1 + 0x1a8));
    *(unsigned *)(param_1 + 0x1a8) = 0;
    fn_8251FA58(*(unsigned *)(param_1 + 0x1c0));
    if (*(unsigned *)(param_1 + 0x1fc) != 0) {
        (*(void (**)(unsigned))(**(int **)(param_1 + 0x1fc) + 8))(*(unsigned *)(param_1 + 0x1fc));
        if (*(unsigned *)(param_1 + 0x1fc) != 0) {
            (*(void (**)(unsigned, int)) * *(int **)(param_1 + 0x1fc))(*(unsigned *)(param_1 + 0x1fc), 1);
        }
        *(unsigned *)(param_1 + 0x1fc) = 0;
    }
    if (*(unsigned *)(param_1 + 0x1d0) != 0) {
        fn_82A1F238(*(unsigned *)(param_1 + 0x1d0));
    }
    if (*(unsigned *)(param_1 + 0x1cc) != 0) {
        fn_82A1F238(*(unsigned *)(param_1 + 0x1cc));
    }
    if (*(unsigned *)(param_1 + 0x1c8) != 0) {
        fn_82522ED8(*(unsigned *)(param_1 + 0x1c8));
    }
}
