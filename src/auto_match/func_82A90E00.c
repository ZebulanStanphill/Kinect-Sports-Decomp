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

extern int _Set___SwappedBlock_82A86CB0__0KCA___QAAXPBEI_Z();
extern void fn_82A908E0();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_82A90E00(int *param_1,int *param_2,int *param_3,void *param_4,longlong param_5,longlong param_6,
           int param_7)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uStack_14f0;
  undefined4 uStack_14ec;
  undefined4 uStack_14e0;
  undefined4 uStack_14dc;
  undefined4 uStack_14d8;
  undefined4 uStack_14d4;
  undefined4 uStack_14d0;
  undefined4 uStack_14b8;
  undefined1 auStack_14a0 [2592];
  undefined1 auStack_a80 [2600];
  
  uVar5 = param_5 - 1;
  if (-1 < (longlong)uVar5) {
    lVar3 = (uVar5 & 0x3fffffff) * 4 + param_6;
    uVar4 = uVar5;
    do {
      if (*(int *)lVar3 < 0) {
        return 0;
      }
      if (*param_3 <= *(int *)lVar3) {
        return 0;
      }
      uVar4 = uVar4 - 1;
      lVar3 = lVar3 + -4;
    } while (-1 < (longlong)uVar4);
  }
  puVar6 = (undefined4 *)*param_1;
  uStack_14d0 = 0x48;
  uStack_14f0 = 0x3727c5ac;
  uStack_14ec = 0x3727c5ac;
  uStack_14b8 = 0x3727c5ac;
  uStack_14d4 = 0x3f000000;
  uStack_14e0 = 0x3727c5ac;
  uStack_14d8 = 0x3727c5ac;
  uStack_14dc = 0x3727c5ac;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = &uStack_14e0;
  }
  iVar1 = param_3[2];
  if (-1 < (int)uVar5) {
    do {
      uVar7 = *(int *)param_6 * iVar1 + 0x7b70;
      if (0 < iVar1) {
        cVar2 = (**(code **)(*param_2 + 4))(param_2);
        if (((cVar2 == '\0') ||
            (cVar2 = (**(code **)(*param_2 + 0xc))(param_2,(longlong)((int)uVar7 >> 3)),
            cVar2 == '\0')) ||
           (cVar2 = (**(code **)(*param_2 + 0x10))
                              (param_2,auStack_14a0,
                               (longlong)((int)(uVar7 + iVar1 + 7) >> 3) -
                               (longlong)((int)uVar7 >> 3),&uStack_14f0), cVar2 == '\0')) {
          return 0;
        }
      }
      _Set___SwappedBlock_82A86CB0__0KCA___QAAXPBEI_Z(auStack_a80,auStack_14a0,0xa20);
      fn_82A908E0(puVar6,param_3 + 1,(int)auStack_a80,uVar7 & 7,param_4);
      uVar5 = uVar5 - 1;
      param_4 = (void *)((int)param_4 + param_7);
      param_6 = param_6 + 4;
    } while (-1 < (longlong)uVar5);
  }
  return 1;
}
