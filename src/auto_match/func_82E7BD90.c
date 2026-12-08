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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern void fn_82E72FB8();
extern void fn_82E7F0F8();
extern int fn_82E7F108();
extern int fn_82E7F6C0();
extern int fn_82E80530();
extern int fn_82EEE588();
extern int fn_82EEE8D8();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82E7BD90(int param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  ushort uVar2;
  ulonglong uVar3;
  ushort uStack_70;
  short sStack_6e;
  ushort auStack_6c [6];
  undefined1 auStack_60 [24];
  
  auStack_6c[0] = 0;
  uStack_70 = 0;
  sStack_6e = 0;
  uVar3 = 0;
  iVar1 = fn_82EEE588(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 8) +
                      *(int *)(param_1 + 0x20) + 8,param_2,auStack_6c,1);
  if (-1 < iVar1) {
    uVar2 = 0;
    if (auStack_6c[0] != 0) {
      do {
        fn_82E7F0F8(auStack_60);
        if ((uVar3 & 0xffffffff) != 0) {
          fn_82E4FE40((void *)uVar3);
        }
        uVar3 = 0;
        iVar1 = fn_82EEE8D8(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 8) +
                            *(int *)(param_1 + 0x20) + 8,param_2,uVar2,0,&uStack_70,0,&sStack_6e,0);
        if (iVar1 < 0) {
LAB_82e7bf44:
          fn_82E72FB8();
          break;
        }
        if (sStack_6e == 0) {
          uVar3 = (ulonglong)uStack_70 << 1;
          fn_82E50BE8((uint)uStack_70 << 1,0);
          if (uVar3 == 0) {
            fn_82E72FB8();
            return -0x7ff8fff2;
          }
          iVar1 = fn_82EEE8D8(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 8) +
                              *(int *)(param_1 + 0x20) + 8,param_2,uVar2,uVar3,&uStack_70,0,
                              &sStack_6e,0);
          if (((iVar1 < 0) ||
              (iVar1 = fn_82E7F108(auStack_60,0x1f,uVar3,(ulonglong)uStack_70 << 1), iVar1 < 0)) ||
             (iVar1 = fn_82E80530((void *)param_3,auStack_60), iVar1 < 0)) goto LAB_82e7bf44;
        }
        fn_82E72FB8();
        uVar2 = uVar2 + 1;
      } while (uVar2 < auStack_6c[0]);
    }
    if (-1 < iVar1) {
      iVar1 = fn_82E7F6C0(param_3);
    }
    if ((uVar3 & 0xffffffff) != 0) {
      fn_82E4FE40((void *)uVar3);
    }
  }
  return iVar1;
}
