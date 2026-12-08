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

extern void fn_82631D68();
extern void fn_8265C940();
extern int fn_829179C8();
extern int fn_8291B5F0();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_8291BDE8(int param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  
  *(int *)(param_1 + 0xc) = (int)param_3;
  fn_8265C940((int)param_3,0x24810000);
  *(int *)(param_1 + 8) = (int)param_3;
  if ((param_3 & 0xffffffff) != 0) {
    if (param_4 == '\0') {
      memcpy();
    }
    else {
      fn_82631D68(param_2,param_3);
    }
    puVar7 = *(uint **)(param_1 + 8);
    *(uint **)(param_1 + 0x10) = puVar7;
    if (*puVar7 < 0x1c) {
      return 0xffffffff88760b59;
    }
    uVar2 = ((ulonglong)puVar7[3] & 0x3fffffff) << 2;
    fn_8265C940((int)uVar2,0x24810000);
    *(int *)(param_1 + 0x14) = (int)uVar2;
    if ((uVar2 & 0xffffffff) != 0) {
      memset();
      iVar3 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0xc);
      if (*(uint *)(param_1 + 0xc) < (uint)(*(int *)(iVar3 + 0xc) * 0x14 + *(int *)(iVar3 + 0x10)))
      {
        return 0xffffffff88760b59;
      }
      uVar2 = 0;
      uVar6 = 0;
      if (*(int *)(param_1 + 0x18) != 0) {
        iVar5 = 0;
        puVar7 = (uint *)(*(int *)(param_1 + 8) + *(int *)(iVar3 + 0x10) + 0xc);
        do {
          if ((ulonglong)*(uint *)(param_1 + 0xc) < ((ulonglong)*puVar7 + 0x10 & 0xffffffff)) {
            return 0xffffffff88760b59;
          }
          iVar3 = fn_8291B5F0(param_1,puVar7 + -3,
                              (ulonglong)*(uint *)(param_1 + 8) + (ulonglong)*puVar7,0);
          *(int *)(*(int *)(param_1 + 0x14) + iVar5) = iVar3;
          if (iVar3 == 0) {
            return 0xffffffff8007000e;
          }
          iVar3 = 1;
          if (*(short *)(*(int *)(*(int *)(param_1 + 0x14) + iVar5) + 8) != 0) {
            iVar3 = 4;
          }
          iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar5);
          uVar6 = uVar6 + 1;
          puVar7 = puVar7 + 5;
          iVar5 = iVar5 + 4;
          uVar2 = (longlong)
                  (int)((uint)*(ushort *)(*(int *)(iVar1 + 0x18) + 8) * *(int *)(iVar1 + 0x2c)) *
                  (longlong)iVar3 + uVar2;
        } while (uVar6 < *(uint *)(param_1 + 0x18));
      }
      uVar2 = (uVar2 & 0x3fffffff) << 2;
      fn_8265C940((int)uVar2,0x24810000);
      *(int *)(param_1 + 0x1c) = (int)uVar2;
      if ((uVar2 & 0xffffffff) != 0) {
        uVar2 = 0;
        uVar6 = 0;
        if (*(int *)(param_1 + 0x18) != 0) {
          iVar3 = *(int *)(param_1 + 0x14);
          lVar4 = 0;
          do {
            fn_829179C8(*(undefined4 *)((int)lVar4 + iVar3),
                        (uVar2 & 0x3fffffff) * 4 + (ulonglong)*(uint *)(param_1 + 0x1c));
            iVar3 = *(int *)(param_1 + 0x14);
            iVar5 = 1;
            if (*(short *)(*(int *)((int)lVar4 + iVar3) + 8) != 0) {
              iVar5 = 4;
            }
            iVar1 = *(int *)((int)lVar4 + iVar3);
            uVar6 = uVar6 + 1;
            lVar4 = lVar4 + 4;
            uVar2 = (longlong)
                    (int)((uint)*(ushort *)(*(int *)(iVar1 + 0x18) + 8) * *(int *)(iVar1 + 0x2c)) *
                    (longlong)iVar5 + uVar2;
          } while (uVar6 < *(uint *)(param_1 + 0x18));
        }
        return 0;
      }
    }
  }
  return 0xffffffff8007000e;
}
