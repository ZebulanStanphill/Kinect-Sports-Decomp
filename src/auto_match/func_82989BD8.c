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

extern void fn_82930318();
extern int fn_82930458();
extern void fn_829304E0();
extern void fn_82931D88();
extern void fn_82932B38();
extern long fn_8297FBF0();
extern int fn_8297FD50();
extern int fn_82980C18();
extern int fn_82981668();
extern int fn_829846B0();
extern int fn_829860E0();
extern int fn_829885C0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82989BD8(void *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar4;
  ulonglong uVar2;
  ulonglong uVar3;
  double adStack_60 [2];
  undefined1 auStack_50 [16];
  
  if (param_3 != 0) {
    if ((*(int *)(param_3 + 0x18) * *(int *)(param_3 + 0x14) == 1) &&
       (iVar4 = fn_82981668(param_1,*(undefined4 *)(param_3 + 0x10)), iVar4 != 0)) {
      uVar2 = 0x28;
      fn_82930318(0x28);
      if ((uVar2 & 0xffffffff) == 0) {
        uVar2 = 0;
      }
      else {
        fn_82931D88((void *)uVar2,2,0,0,1,1,0x200);
      }
      if ((uVar2 & 0xffffffff) != 0) {
        iVar4 = fn_829846B0(param_1,uVar2,*(undefined4 *)(param_3 + 0x10),0);
        if (iVar4 == 0) {
          fn_82980C18(param_1,param_3 + 0x30,0xbcc,0xffffffff8204ea4c);
        }
        iVar4 = fn_8297FD50(param_1,param_3,1);
        if (((iVar4 == 0) || (iVar4 = fn_829860E0(param_1,param_3,auStack_50), iVar4 < 0)) ||
           (iVar4 = fn_8297FBF0(param_1,adStack_60,auStack_50), iVar4 < 0)) {
          uVar3 = 0x34;
          fn_82930318(0x34);
          if ((uVar3 & 0xffffffff) == 0) {
            uVar3 = 0;
          }
          else {
            fn_82932B38((void *)uVar3);
          }
          if ((uVar3 & 0xffffffff) != 0) {
            uVar1 = (uint)uVar3;
            *(undefined4 *)(uVar1 + 0x10) = 2;
            *(undefined4 *)(uVar1 + 0x30) = *(undefined4 *)((int)param_1 + 0x70);
            *(int *)((int)param_1 + 0x70) = *(int *)((int)param_1 + 0x70) + 1;
            iVar4 = fn_829885C0(param_1,uVar2,param_3,0,0);
            *(int *)(uVar1 + 0x18) = iVar4;
            if (iVar4 != 0) {
              if (param_4 != (int *)0x0) {
                iVar4 = (**(code **)(*param_4 + 4))(param_4);
                *(int *)(uVar1 + 0x1c) = iVar4;
                if (iVar4 == 0) {
                  return;
                }
              }
              if (param_5 != (int *)0x0) {
                iVar4 = (**(code **)(*param_5 + 4))(param_5);
                *(int *)(uVar1 + 0x20) = iVar4;
                if (iVar4 == 0) {
                  return;
                }
              }
              if (param_2 != (int *)0x0) {
                iVar4 = (**(code **)(*param_2 + 4))(param_2);
                *(int *)(uVar1 + 0x2c) = iVar4;
                if (iVar4 == 0) {
                  return;
                }
              }
              uVar2 = 0x14;
              fn_82930318(0x14);
              if ((uVar2 & 0xffffffff) != 0) {
                fn_829304E0((void *)uVar2,uVar1,0,0x8202df2c);
              }
            }
          }
        }
        else {
          if (adStack_60[0] == 0.0) {
            param_4 = param_5;
          }
          fn_82930458(param_4);
        }
      }
    }
    else {
      fn_82980C18(param_1,param_3 + 0x30,0xbcb,0xffffffff8204ea0c);
    }
  }
  return;
}
