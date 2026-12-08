typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int fn_8227F578();
extern int fn_8227F728();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8227E638(int param_1,int param_2,undefined8 param_3,undefined4 *param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  puVar11 = *(undefined4 **)(param_1 + 0xc);
  bVar5 = false;
  while ((puVar11 != *(undefined4 **)(param_1 + 0x10) && (!bVar5))) {
    pvVar1 = (void *)*puVar11;
    uVar8 = ZEXT48(pvVar1);
    if (*(int *)((int)pvVar1 + 0x14) == param_2) {
      iVar6 = fn_8227F728(pvVar1,(void *)param_3,param_4);
      if (iVar6 == 0) {
        uVar2 = ((undefined4 *)param_3)[1];
        uVar3 = *param_4;
        uVar4 = param_4[1];
        iVar6 = (int)uVar8;
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)param_3;
        *(undefined4 *)(iVar6 + 0x20) = uVar2;
        *(undefined4 *)(iVar6 + 0x24) = uVar3;
        *(undefined4 *)(iVar6 + 0x28) = uVar4;
        fn_8227F578(uVar8);
        *(undefined4 *)(param_1 + 0x3c) = 1;
      }
      bVar5 = true;
    }
    puVar11 = puVar11 + 1;
  }
  uVar10 = 0;
  if (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 3 != 0) {
    iVar6 = 0;
    do {
      if (bVar5) {
        return;
      }
      piVar9 = (int *)(*(int *)(param_1 + 0x1c) + iVar6);
      if (*piVar9 == 0) {
        pvVar1 = (void *)piVar9[1];
        uVar8 = ZEXT48(pvVar1);
        if ((uVar8 != 0) && (*(int *)((int)pvVar1 + 0x14) == param_2)) {
          iVar7 = fn_8227F728(pvVar1,(void *)param_3,param_4);
          if (iVar7 == 0) {
            uVar2 = ((undefined4 *)param_3)[1];
            uVar3 = *param_4;
            uVar4 = param_4[1];
            iVar7 = (int)uVar8;
            *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)param_3;
            *(undefined4 *)(iVar7 + 0x20) = uVar2;
            *(undefined4 *)(iVar7 + 0x24) = uVar3;
            *(undefined4 *)(iVar7 + 0x28) = uVar4;
            fn_8227F578(uVar8);
            *(undefined4 *)(param_1 + 0x3c) = 1;
          }
          bVar5 = true;
        }
      }
      uVar10 = uVar10 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar10 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 3));
  }
  return;
}
