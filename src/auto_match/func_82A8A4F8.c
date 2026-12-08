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
extern int fn_82A89FF8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
fn_82A8A4F8(uint *param_1,int *param_2,uint *param_3,longlong param_4,ulonglong param_5,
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
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined1 auStack_460 [1024];
  
  uVar4 = ZEXT48(&stack0x00000000);
  lVar7 = uVar4 - 0x494;
  lVar14 = 5;
  lVar9 = uVar4 - 0x4c4;
  do {
    lVar9 = lVar9 + 4;
    lVar7 = lVar7 + 4;
    *(undefined4 *)lVar7 = *(undefined4 *)lVar9;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  memcpy(uVar4 - 0x4c0,uVar4 - 0x490,0x18);
  memcpy(uVar4 - 0x490,uVar4 - 0x4c0,0x1c);
  uVar10 = (ulonglong)*param_1;
  if (uVar10 == 0) {
    uVar10 = uVar4 - 0x490;
  }
  uVar5 = *param_3;
  lVar9 = (ulonglong)param_3[0x17] + (ulonglong)param_3[0xe] + (ulonglong)param_3[0xd] +
          (ulonglong)param_3[0xc] + (ulonglong)param_3[0xb] + (ulonglong)param_3[0x14] +
          (ulonglong)param_3[0x11] + 0xe0;
  iVar12 = (int)lVar9;
  uVar1 = (int)(uVar5 * iVar12 + 0x1b9) >> 3;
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
    if ((cVar6 != '\0') && (cVar6 = (**(code **)(*param_2 + 0xc))(param_2,0x36), cVar6 != '\0')) {
      uVar13 = 2;
      iVar2 = iVar12 * (int)param_5 + 9 >> 3;
      lVar7 = (longlong)iVar2;
      if (0x1ff < iVar2) {
        lVar7 = 0x200;
      }
      cVar6 = (**(code **)(*param_2 + 0x10))(param_2,uVar4 - 0x460,lVar7,uVar4 - 0x4d0);
      if (cVar6 != '\0') {
        while (_Set___SwappedBlock_82A86CB0__0CAA___QAAXPBEI_Z(uVar4 - 0x260,uVar4 - 0x460,lVar7),
              (int)param_5 != 0) {
          do {
            if (0x1000 - iVar12 < (int)uVar13) break;
            fn_82A89FF8(uVar10,param_3 + 1,uVar4 - 0x260,uVar13,param_4);
            param_5 = param_5 - 1;
            param_4 = param_4 + param_6;
            uVar13 = uVar13 + lVar9;
          } while (param_5 != 0);
          if ((int)param_5 == 0) break;
          iVar2 = (int)uVar13 >> 3;
          lVar8 = (longlong)iVar2;
          lVar14 = -lVar8;
          lVar7 = lVar14 + 0x200;
          lVar11 = lVar8 + (uVar4 - 0x460);
          if (-1 < lVar14 + 0x1ff) {
            lVar14 = lVar14 + 0x200;
            iVar3 = (int)lVar11;
            do {
              ((undefined1 *)lVar11)[(int)(auStack_460 + -iVar3)] = *(undefined1 *)lVar11;
              lVar11 = lVar11 + 1;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
          }
          uVar13 = uVar13 & 7;
          iVar3 = (int)param_5 * iVar12 + (int)uVar13 + 7 >> 3;
          lVar14 = (longlong)iVar3;
          if (iVar3 <= (int)lVar7) {
            lVar14 = lVar7;
          }
          lVar11 = lVar14 - lVar7;
          if (iVar2 <= (int)(lVar14 - lVar7)) {
            lVar11 = lVar8;
          }
          cVar6 = (**(code **)(*param_2 + 0x10))
                            (param_2,lVar7 + (uVar4 - 0x460),lVar11,uVar4 - 0x4d0);
          if (cVar6 == '\0') {
            return 0;
          }
          lVar7 = lVar7 + lVar11;
        }
        uVar5 = (**(code **)(*param_2 + 8))(param_2);
        if (uVar5 < uVar1) {
          iVar12 = *param_2;
          lVar9 = (**(code **)(iVar12 + 8))(param_2);
          (**(code **)(iVar12 + 0xc))(param_2,(int)uVar1 - lVar9);
        }
        return 1;
      }
    }
  }
  return 0;
}
