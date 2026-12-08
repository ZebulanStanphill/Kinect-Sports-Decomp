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

extern int fn_82C562F0();
extern int fn_830C6378();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8 fn_82CC0A18(int param_1,ulonglong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  
  lVar8 = (param_2 & 0x7fffffff) * 2 + (ulonglong)*(uint *)(param_1 + 0x54c8);
  lVar9 = (ulonglong)*(uint *)(param_1 + 0x6070) + 8;
  iVar1 = (int)((lVar8 + 0x2ca5U & 0x3fffffff) << 2);
  if (*(int *)(iVar1 + param_1) == 0) {
    puVar3 = (undefined2 *)fn_82C562F0(lVar9,0x400,0xffffffff82196582);
    *(undefined2 **)(iVar1 + param_1) = puVar3;
    if (puVar3 != (undefined2 *)0x0) {
      iVar6 = 0;
      puVar11 = puVar3 + 0xff;
      puVar10 = puVar3 + 0x101;
      do {
        if (iVar6 < *(int *)(param_1 + 0x5520)) {
          iVar5 = *(int *)(param_1 + 0x5530) * iVar6;
          iVar4 = iVar5 >> 8;
          iVar5 = -iVar5 >> 8;
        }
        else {
          iVar5 = *(int *)(param_1 + 0x5534) * iVar6;
          iVar4 = (iVar5 >> 8) + *(uint *)(param_1 + 0x5528);
          iVar5 = (-iVar5 >> 8) + ~*(uint *)(param_1 + 0x5528) + 1;
        }
        iVar4 = fn_830C6378(-*(int *)(param_1 + 0x1a4),iVar4,*(int *)(param_1 + 0x1a4) + -1);
        iVar5 = fn_830C6378(-*(int *)(param_1 + 0x1a4),iVar5,*(int *)(param_1 + 0x1a4) + -1);
        iVar6 = iVar6 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = (short)iVar4;
        puVar10 = puVar10 + -1;
        *puVar10 = (short)iVar5;
      } while (iVar6 < 0x100);
      iVar6 = fn_830C6378(-*(int *)(param_1 + 0x1a4),-0x100,*(int *)(param_1 + 0x1a4) + -1);
      *puVar3 = (short)iVar6;
      puVar3 = (undefined2 *)fn_82C562F0(lVar9,0x100,0xffffffff82196582);
      iVar6 = (int)((lVar8 + 0x2cadU & 0xffffffff) << 2);
      *(undefined2 **)(iVar6 + param_1) = puVar3;
      if (puVar3 != (undefined2 *)0x0) {
        iVar4 = 0;
        puVar11 = puVar3 + 0x3f;
        puVar10 = puVar3 + 0x41;
        do {
          if (iVar4 < *(int *)(param_1 + 0x5524)) {
            iVar5 = *(int *)(param_1 + 0x5530) * iVar4;
            uVar7 = iVar5 >> 7 & 0xfffffffe;
            uVar12 = -iVar5 >> 7 & 0xfffffffe;
          }
          else {
            iVar5 = *(int *)(param_1 + 0x5534) * iVar4;
            uVar7 = (iVar5 >> 7 & 0xfffffffeU) + *(uint *)(param_1 + 0x552c) * 2;
            uVar12 = (~*(uint *)(param_1 + 0x552c) + 1) * 2 + (-iVar5 >> 7 & 0xfffffffeU);
          }
          iVar5 = fn_830C6378(-*(int *)(param_1 + 0x1a8),uVar7,*(int *)(param_1 + 0x1a8) + -2);
          puVar11 = puVar11 + 1;
          *puVar11 = (short)iVar5;
          iVar5 = fn_830C6378(-*(int *)(param_1 + 0x1a8),uVar12,*(int *)(param_1 + 0x1a8) + -2);
          iVar4 = iVar4 + 1;
          puVar10 = puVar10 + -1;
          *puVar10 = (short)iVar5;
        } while (iVar4 < 0x40);
        iVar4 = fn_830C6378(-*(int *)(param_1 + 0x1a8),-0x80,*(int *)(param_1 + 0x1a8) + -2);
        *puVar3 = (short)iVar4;
        *(undefined4 *)(param_1 + 0xb2dc) = *(undefined4 *)(iVar1 + param_1);
        *(undefined4 *)(param_1 + 0xb2e0) = *(undefined4 *)(iVar6 + param_1);
        return 0;
      }
    }
    uVar2 = 0xfffffffffffffff7;
  }
  else {
    *(int *)(param_1 + 0xb2dc) = *(int *)(iVar1 + param_1);
    *(undefined4 *)(param_1 + 0xb2e0) =
         *(undefined4 *)((int)((lVar8 + 0x2cadU & 0xffffffff) << 2) + param_1);
    uVar2 = 0;
  }
  return uVar2;
}
