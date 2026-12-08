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
extern void fn_829304E0();
extern void fn_82931D88();
extern void fn_82932F78();
extern int fn_82933088();
extern int fn_829334D8();
extern int fn_82980C18();
extern int fn_82983380();
extern int fn_829B4AD0();

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_829B4E30(undefined8 param_1,int param_2,undefined8 param_3,int *param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  longlong lVar7;
  int aiStack_50 [2];
  
  iVar4 = 0;
  if (*(int *)(param_2 + 4) == 3) {
    lVar7 = fn_829B4AD0(param_1,param_2,param_3,0,0,aiStack_50);
    if (-1 < lVar7) {
      if ((int)lVar7 == 1) goto LAB_829b4e78;
      uVar2 = 0x18;
      fn_82930318(0x18);
      if ((uVar2 & 0xffffffff) == 0) {
        uVar2 = 0;
      }
      else {
        fn_82932F78((void *)uVar2);
      }
      if ((uVar2 & 0xffffffff) != 0) {
        uVar3 = 0x50;
        uVar1 = *(undefined4 *)(aiStack_50[0] + 4);
        *(int *)((int)uVar2 + 0x14) = (int)param_3;
        *(undefined4 *)((int)uVar2 + 0x10) = uVar1;
        fn_82930318(0x50);
        if ((uVar3 & 0xffffffff) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = fn_82933088();
        }
        if (iVar4 != 0) {
          uVar2 = 0x28;
          fn_82930318(0x28);
          pvVar5 = (void *)uVar2;
          if ((uVar2 & 0xffffffff) == 0) {
            pvVar5 = (void *)0x0;
          }
          else {
            fn_82931D88(pvVar5,3,*(int *)(aiStack_50[0] + 0x14),0,1,1,0x200);
          }
          *(void **)(iVar4 + 0x10) = pvVar5;
          if (pvVar5 != (void *)0x0) {
            uVar2 = 0x14;
            fn_82930318(0x14);
            if ((uVar2 & 0xffffffff) == 0) {
              uVar2 = 0;
            }
            else {
              fn_829304E0((void *)uVar2,0,0,0x8204e390);
            }
            *(int *)(iVar4 + 0x20) = (int)uVar2;
            if ((uVar2 & 0xffffffff) != 0) {
              uVar2 = 0x40;
              fn_82930318(0x40);
              if ((uVar2 & 0xffffffff) == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = fn_829334D8();
              }
              *(int *)(*(int *)(iVar4 + 0x20) + 8) = iVar6;
              if (iVar6 != 0) {
                fn_82983380(param_1,iVar4);
                goto LAB_829b4e78;
              }
            }
          }
        }
      }
      lVar7 = -0x7ff8fff2;
    }
  }
  else {
    fn_82980C18(param_1,0,3000,0xffffffff82054480);
    lVar7 = -0x7fffbffb;
  }
  iVar4 = 0;
LAB_829b4e78:
  *param_4 = iVar4;
  return lVar7;
}
