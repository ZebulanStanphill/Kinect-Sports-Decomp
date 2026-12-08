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
extern unsigned int *auStack_50;
extern int fn_8235F3E8();
extern int fn_82507738();
extern int fn_82536590();
extern int fn_82547C80();
extern float lbl_82193AD8[];
extern void fn_8235DBF0(void);
extern float lbl_821CC160;


void fn_8235F458(int param_1)

{
  int *piVar1;
  uint uVar2;
  int lVar3;
  unsigned iVar4; unsigned *range;
  float dVar5; int *q;
  undefined4 auStack_50 [1];
  
  if (*(int *)(param_1 + 0x2bb4) != 0) {
    *(undefined4 *)(param_1 + 0x2bb4) = 0;
    if ((*(int **)(param_1 + 0x2c00) != (int *)0x0) &&
       (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x2cdc) + 0x93c) + 0x78),
       piVar1 != (int *)0x0)) {
      do {
        if ((unsigned)*piVar1 == **(unsigned **)(param_1 + 0x2c00)) {
          *(float *)(piVar1 + 0x75) = lbl_82193AD8[6];
          break;
        }
        piVar1 = (int *)piVar1[0x79];
      } while (piVar1 != (int *)0x0);
    }
    fn_8235F3E8(param_1,*(undefined4 *)(param_1 + 0x640));
    uVar2 = 0;
    dVar5 = lbl_821CC160;
    auStack_50[0] = 1;
    q = (int *)(param_1 + 0x2c98); *(float *)q = lbl_821CC160;
    iVar4 = *(int *)(*(int *)(param_1 + 0x2bc0) + 0x8c0);
    range=(unsigned *)(iVar4+0x98);
    for (uVar2 = 0; uVar2 < range[1]; uVar2++) {
        fn_82507738(param_1 + 0xd20,(uint)range[0] + uVar2 * 0x1a0,fn_8235DBF0,auStack_50);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x2bc0) + 0x1d0) = 0;
    iVar4 = *(int *)(param_1 + 0x2bd4);
    if (((unsigned)iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 2)) {
      *(undefined4 *)(iVar4 + 0xc) = 3;
    }
    *(float *)(param_1 + 0x2be0) = (float)dVar5;
    *(undefined4 *)(param_1 + 0x2bd8) = 0;
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x2bdc) = 0;
    piVar1 = (int *)(param_1 + 0x2bc4);
    do {
      if (*(int *)((*(int *)(param_1 + 0x2b2c) * 0x1a + iVar4 + 0x587) * 4 + param_1) != 0) {
        fn_82547C80((uint)*(uint *)(*piVar1 + 0x8c0) + 0xd0,1,0);
      }
      iVar4++;
      piVar1++;
    } while ((int)iVar4 < 4);
    if (*(int *)(param_1 + 0x2b30) != 0) {
      fn_82536590(param_1 + 0x14dc,0);
    }
  }
  return;
}

