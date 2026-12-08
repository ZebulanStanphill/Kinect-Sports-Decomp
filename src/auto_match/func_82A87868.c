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
extern void fn_82A872A8();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8
fn_82A87868(uint *param_1,int *param_2,uint *param_3,void *param_4,ulonglong param_5,int param_6)

{
  unsigned int stack0x00000000 = 0;

  ushort uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  char cVar6;
  uint uVar5;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined1 auStack_460 [1024];
  
  uVar4 = ZEXT48(&stack0x00000000);
  uVar9 = (ulonglong)*param_1;
  if (uVar9 == 0) {
    uVar9 = uVar4 - 0x470;
  }
  uVar5 = *param_3;
  uVar1 = *(ushort *)(param_3 + 1);
  uVar2 = (int)(uVar5 * uVar1 + 0x47) >> 3;
  if ((int)param_5 < 1) {
    cVar6 = (**(code **)(*param_2 + 4))(param_2);
    if ((cVar6 != '\0') &&
       (cVar6 = (**(code **)(*param_2 + 0xc))(param_2,(longlong)(int)uVar2), cVar6 != '\0')) {
      return 1;
    }
  }
  else {
    if ((int)uVar5 < (int)param_5) {
      param_5 = (ulonglong)uVar5;
    }
    cVar6 = (**(code **)(*param_2 + 4))(param_2);
    if ((cVar6 != '\0') && (cVar6 = (**(code **)(*param_2 + 0xc))(param_2,8), cVar6 != '\0')) {
      uVar13 = 0;
      iVar11 = (int)((uint)uVar1 * (int)param_5 + 7) >> 3;
      if (0x1ff < iVar11) {
        iVar11 = 0x200;
      }
      cVar6 = (**(code **)(*param_2 + 0x10))(param_2,uVar4 - 0x460,iVar11,uVar4 - 0x46c);
      if (cVar6 != '\0') {
        _Set___SwappedBlock_82A86CB0__0CAA___QAAXPBEI_Z(uVar4 - 0x260,uVar4 - 0x460,iVar11);
        while ((int)param_5 != 0) {
          do {
            if ((int)(0x1000 - (uint)uVar1) < (int)uVar13) break;
            fn_82A872A8(uVar9,param_3 + 1,uVar4 - 0x260,uVar13,param_4);
            param_5 = param_5 - 1;
            param_4 = (void *)((int)param_4 + param_6);
            uVar13 = uVar13 + uVar1;
          } while (param_5 != 0);
          if ((int)param_5 == 0) break;
          iVar11 = (int)uVar13 >> 3;
          lVar7 = (longlong)iVar11;
          lVar8 = -lVar7;
          lVar12 = lVar8 + 0x200;
          lVar10 = lVar7 + (uVar4 - 0x460);
          if (-1 < lVar8 + 0x1ff) {
            lVar8 = lVar8 + 0x200;
            iVar3 = (int)lVar10;
            do {
              ((undefined1 *)lVar10)[(int)(auStack_460 + -iVar3)] = *(undefined1 *)lVar10;
              lVar10 = lVar10 + 1;
              lVar8 = lVar8 + -1;
            } while (lVar8 != 0);
          }
          uVar13 = uVar13 & 7;
          iVar3 = (int)((int)param_5 * (uint)uVar1 + (int)uVar13 + 7) >> 3;
          lVar8 = (longlong)iVar3;
          if (iVar3 <= (int)lVar12) {
            lVar8 = lVar12;
          }
          lVar10 = lVar8 - lVar12;
          if (iVar11 <= (int)(lVar8 - lVar12)) {
            lVar10 = lVar7;
          }
          cVar6 = (**(code **)(*param_2 + 0x10))
                            (param_2,lVar12 + (uVar4 - 0x460),lVar10,uVar4 - 0x46c);
          if (cVar6 == '\0') {
            return 0;
          }
          _Set___SwappedBlock_82A86CB0__0CAA___QAAXPBEI_Z
                    (uVar4 - 0x260,uVar4 - 0x460,lVar12 + lVar10);
        }
        uVar5 = (**(code **)(*param_2 + 8))(param_2);
        if (uVar5 < uVar2) {
          iVar11 = *param_2;
          lVar8 = (**(code **)(iVar11 + 8))(param_2);
          (**(code **)(iVar11 + 0xc))(param_2,(int)uVar2 - lVar8);
        }
        return 1;
      }
    }
  }
  return 0;
}
