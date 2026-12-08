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

extern int _Set___SwappedBlock_82A86CB0__0BI___QAAXPBEI_Z();
extern int fn_82A8F350();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_82A90AD8(int *param_1,int *param_2,int *param_3,longlong param_4,longlong param_5,
           longlong param_6,longlong param_7)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [24];
  
  uVar4 = param_5 - 1;
  if (-1 < (longlong)uVar4) {
    lVar2 = (uVar4 & 0x3fffffff) * 4 + param_6;
    uVar3 = uVar4;
    do {
      if (*(int *)lVar2 < 0) {
        return 0;
      }
      if (*param_3 <= *(int *)lVar2) {
        return 0;
      }
      uVar3 = uVar3 - 1;
      lVar2 = lVar2 + -4;
    } while (-1 < (longlong)uVar3);
  }
  puVar5 = (undefined4 *)*param_1;
  uStack_94 = 0x3727c5ac;
  uStack_a0 = 0x3727c5ac;
  uStack_9c = 0x3727c5ac;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = &uStack_a0;
  }
  iVar6 = param_3[0xd] + param_3[0xc] + param_3[0xb] + param_3[0x1a] + param_3[0x19] + param_3[0x18]
  ;
  if (-1 < (int)uVar4) {
    do {
      uVar7 = *(int *)param_6 * iVar6 + 0x144;
      if (0 < iVar6) {
        cVar1 = (**(code **)(*param_2 + 4))(param_2);
        if (((cVar1 == '\0') ||
            (cVar1 = (**(code **)(*param_2 + 0xc))(param_2,(longlong)((int)uVar7 >> 3)),
            cVar1 == '\0')) ||
           (cVar1 = (**(code **)(*param_2 + 0x10))
                              (param_2,auStack_90,
                               (longlong)((int)(uVar7 + iVar6 + 7) >> 3) -
                               (longlong)((int)uVar7 >> 3),&uStack_a0), cVar1 == '\0')) {
          return 0;
        }
      }
      _Set___SwappedBlock_82A86CB0__0BI___QAAXPBEI_Z(auStack_70,auStack_90,0x18);
      fn_82A8F350(puVar5,param_3 + 1,auStack_70,uVar7 & 7,param_4);
      uVar4 = uVar4 - 1;
      param_4 = param_4 + param_7;
      param_6 = param_6 + 4;
    } while (-1 < (longlong)uVar4);
  }
  return 1;
}
