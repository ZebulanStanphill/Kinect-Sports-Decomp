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
extern int fn_82381BC0();
extern int fn_828223C8();
extern int fn_82826498();
extern int fn_8282A638(int);
extern void fn_8282A898(void);
extern int fn_8282D818();


void fn_8282AA10(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int lVar4;
  undefined4 *puVar5;
  unsigned lVar6;
  unsigned ci;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  struct { unsigned cursor,node; unsigned tmp[2]; } local;
  
  lVar4 = 0;
  if (*(unsigned *)(param_1 + 0x48) != 0) {
    fn_8282A638(param_1);
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar8 = param_1 + 0x2fc;
    while( true ) {
      fn_828223C8(iVar8,&local.node);
      if (local.node == 0) break;
      puVar5 = (undefined4 *)(local.node + 0x48);
      iVar7 = ((*(int **)(local.node + 0x48))[1] - **(int **)(local.node + 0x48)) / 0x14;
      lVar6 = (int)iVar7;
      iVar8 = local.node;
      if ((iVar7 != 0) && (*(unsigned char *)(local.node + 0x54) != '\0')) {
        piVar10 = (int *)(local.node + 0x4c);
        if (*(unsigned *)(*(int *)(local.node + 0x4c) + 8) != 0) {
          iVar8 = **(int **)(*(int *)(local.node + 0x4c) + 4);
          iVar1 = *(int *)(iVar8 + 0x10);
          local.cursor = iVar8;
          *(undefined4 *)(iVar8 + 0x10) = 0;
          fn_82381BC0(&local.cursor);
          iVar11 = *(int *)(*piVar10 + 4);
          while( true ) {
            iVar2 = local.cursor;
            if (local.cursor == iVar11) break;
            iVar2 = *(int *)(iVar8+0x10)+iVar1;
            iVar8=local.cursor;
            iVar1=*(int *)(iVar8+0x10);
            *(int *)(iVar8+0x10)=iVar2;
            fn_82381BC0(&local.cursor);
          }
        }
        for (ci = 0, iVar8 = 0; ci < lVar6; ci++, iVar8 += 0x14) {
          {
            iVar11 = *(int *)*puVar5 + iVar8;
            iVar7 = *(int *)(iVar11 + 4) * 0x20 + **(int **)(param_1 + 0x388);
            if ((*(uint *)(iVar7+8)&4)!=0)bVar12=1;
            else if((*(uint *)(iVar7+8)&0x10)!=0)bVar12=*(int *)(iVar7+0x18)!=0;
            else bVar12=0;
            if (bVar12) {
              uVar9 = 0;
              if (*(unsigned *)(iVar11 + 0xc) > 0) {
                do {
                  fn_82826498(param_1,iVar7,
                                (int)*(int *)(iVar7 + 0x10) * (int)(int)uVar9 +
                                (uint)*(uint *)(iVar11 + 8),fn_8282A898,iVar11);
                  uVar9 = uVar9 + 1;
                } while (uVar9 < *(uint *)(iVar11 + 0xc));
              }
            }
          }
        }
        uVar3 = (uint)*(uint *)(param_1 + 0x48) - lVar4;
        lVar4 = uVar3 + lVar4;
        fn_8282D818(param_1,local.tmp,(uVar3 & 0x3fffffff) << 2,1);
        iVar8 = local.node;
      }
    }
  }
  return;
}
