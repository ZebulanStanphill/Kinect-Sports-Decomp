extern int fn_828328B0();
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
extern unsigned int *auStack_60;
extern int fn_823E2D30();
extern int fn_8265C9E0();
extern int fn_828223C8();
extern int fn_82824378();
extern int fn_82826498();
extern int fn_828294C8();
extern int fn_82832F30();
extern int fn_82833628();
extern unsigned int iStack_50;
extern unsigned unsigned iStack_5c;
extern unsigned int uStack_48;
extern unsigned int uStack_4c;


void fn_82832C80(int param_1)

{
  uint uVar1;
  int lVar2;
  unsigned char cVar4;
  int *piVar3;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int lVar8;
  int iVar9;
  int iVar10;
  struct { unsigned char empty[4]; unsigned node; undefined4 *it[2]; struct { int first; uint second,third; } pair; } frame;
  iVar5 = param_1 + 0x2fc;
  while (fn_828223C8(iVar5,&frame.node), frame.node != 0) {
    puVar6 = (undefined4 *)(frame.node + 0x48);
    iVar9 = ((*(int **)(frame.node + 0x48))[1] - **(int **)(frame.node + 0x48)) / 0x14;
    lVar8 = (int)iVar9;
    iVar5 = frame.node;
    if ((iVar9 != 0) && (*(char *)(frame.node + 0x54) != '\0')) {
      piVar7 = (int *)(frame.node + 0x50);
      if (*(unsigned *)(frame.node + 0x50) != 0) {
        fn_828294C8(*(int *)(frame.node + 0x50),1);
      }
      lVar2 = fn_8265C9E0(0x10);
      if (lVar2 == 0) {
        iVar5 = 0;
      }
      else {
        fn_82832F30(lVar2,frame.empty,frame.empty);
        iVar5 = (int)lVar2;
      }
      *piVar7 = iVar5;
      { unsigned n=(unsigned)iVar9; unsigned idx; iVar5=0;
        for(idx=0;idx<n;idx++) {
          iVar9 = *(int *)*puVar6 + iVar5;
          iVar10 = *(int *)(iVar9 + 4) * 0x20 + **(int **)(param_1 + 0x388);
          cVar4 = fn_82824378(iVar10);
          if (((cVar4 == '\0') || (uVar1 = *(uint *)(iVar10 + 0x1c), uVar1 == 0)) ||
             (*(unsigned *)(iVar10 + 0x18) > 0)) {
            fn_82826498(param_1,iVar10,*(undefined4 *)(iVar9 + 8),fn_828328B0,iVar9);
          }
          else if (1 < uVar1) {
            frame.pair.first = (*(uint *)(iVar10 + 0x10) / uVar1) * *(int *)(iVar9 + 0xc);
            frame.pair.second = uVar1;
            frame.pair.third = uVar1;
            piVar3 = (int *)fn_82833628(*piVar7,&frame.pair.first);
            *piVar3 = *piVar3 + 1;
          }
          
          iVar5 = iVar5 + 0x14;
        }
      }
      *(int *)(param_1 + 0x3c) = *(int *)(*piVar7 + 8) + *(int *)(param_1 + 0x3c);
      puVar6 = *(undefined4 **)(*piVar7 + 4);
      frame.it[0] = (undefined4 *)*puVar6;
      while (iVar5 = frame.node, frame.it[0] != puVar6) {
        *(int *)(param_1 + 0x40) = frame.it[0][6] + *(int *)(param_1 + 0x40);
        fn_823E2D30(frame.it);
      }
    }
  }
  return;
}

