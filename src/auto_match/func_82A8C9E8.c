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

extern int _Set___SwappedBlock_82A86CB0__0CAA___QAAXPBEI_Z();
extern int fn_82A8C620();
extern void fn_82A8FDF8();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8
fn_82A8C9E8(int *param_1,int *param_2,uint *param_3,longlong param_4,ulonglong param_5,
           longlong param_6)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  char cVar6;
  uint uVar5;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 *puVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 auStack_478 [4];
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined1 auStack_460 [512];
  undefined1 auStack_260 [512];
  
  uVar4 = ZEXT48(&stack0x00000000);
  puVar10 = (undefined1 *)*param_1;
  uStack_474 = 0x3727c5ac;
  uStack_470 = 0x3727c5ac;
  if (puVar10 == (undefined1 *)0x0) {
    puVar10 = auStack_478;
  }
  uVar5 = *param_3;
  lVar11 = (ulonglong)param_3[0xe] + (ulonglong)param_3[0xd] + (ulonglong)param_3[0xc] +
           (ulonglong)param_3[0x1b] + (ulonglong)param_3[0x1a] + (ulonglong)param_3[0x19] + 8;
  iVar12 = (int)lVar11;
  uVar1 = (int)(uVar5 * iVar12 + 0x14b) >> 3;
  if ((int)param_5 < 1) {
    cVar6 = (**(code **)(*param_2 + 4))(param_2);
    if ((cVar6 != '\0') &&
       (cVar6 = (**(code **)(*param_2 + 0xc))(param_2,(longlong)(int)uVar1), cVar6 != '\0')) {
      return 1;
    }
  }
  else {
    if ((int)uVar5 < (int)param_5) {
      param_5 = (ulonglong)uVar5;
    }
    cVar6 = (**(code **)(*param_2 + 4))(param_2);
    if ((cVar6 != '\0') && (cVar6 = (**(code **)(*param_2 + 0xc))(param_2,0x28), cVar6 != '\0')) {
      uVar14 = 4;
      iVar2 = iVar12 * (int)param_5 + 0xb >> 3;
      lVar13 = (longlong)iVar2;
      if (0x1ff < iVar2) {
        lVar13 = 0x200;
      }
      cVar6 = (**(code **)(*param_2 + 0x10))(param_2,uVar4 - 0x460,lVar13,uVar4 - 0x480);
      if (cVar6 != '\0') {
        while (_Set___SwappedBlock_82A86CB0__0CAA___QAAXPBEI_Z(uVar4 - 0x260,uVar4 - 0x460,lVar13),
              (int)param_5 != 0) {
          do {
            if (0x1000 - iVar12 < (int)uVar14) break;
            fn_82A8C620(uVar4 - 0x260,uVar14,8,param_4);
            fn_82A8FDF8((int)(puVar10 + 4),(int)(param_3 + 2),(int)auStack_260,(int)uVar14 + 8,
                        (int)param_4 + 0x10);
            param_5 = param_5 - 1;
            param_4 = param_4 + param_6;
            uVar14 = uVar14 + lVar11;
          } while (param_5 != 0);
          if ((int)param_5 == 0) break;
          iVar2 = (int)uVar14 >> 3;
          lVar7 = (longlong)iVar2;
          lVar8 = -lVar7;
          lVar13 = lVar8 + 0x200;
          lVar9 = lVar7 + (uVar4 - 0x460);
          if (-1 < lVar8 + 0x1ff) {
            lVar8 = lVar8 + 0x200;
            iVar3 = (int)lVar9;
            do {
              ((undefined1 *)lVar9)[(int)(auStack_460 + -iVar3)] = *(undefined1 *)lVar9;
              lVar9 = lVar9 + 1;
              lVar8 = lVar8 + -1;
            } while (lVar8 != 0);
          }
          uVar14 = uVar14 & 7;
          iVar3 = (int)param_5 * iVar12 + (int)uVar14 + 7 >> 3;
          lVar8 = (longlong)iVar3;
          if (iVar3 <= (int)lVar13) {
            lVar8 = lVar13;
          }
          lVar9 = lVar8 - lVar13;
          if (iVar2 <= (int)(lVar8 - lVar13)) {
            lVar9 = lVar7;
          }
          cVar6 = (**(code **)(*param_2 + 0x10))
                            (param_2,lVar13 + (uVar4 - 0x460),lVar9,uVar4 - 0x480);
          if (cVar6 == '\0') {
            return 0;
          }
          lVar13 = lVar13 + lVar9;
        }
        uVar5 = (**(code **)(*param_2 + 8))(param_2);
        if (uVar5 < uVar1) {
          iVar12 = *param_2;
          lVar11 = (**(code **)(iVar12 + 8))(param_2);
          (**(code **)(iVar12 + 0xc))(param_2,(int)uVar1 - lVar11);
        }
        return 1;
      }
    }
  }
  return 0;
}
