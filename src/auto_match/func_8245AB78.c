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

extern void fn_8245AAA8();
extern int fn_8245B458();
extern int fn_8245B630();
extern int fn_82A1DD38();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8245AB78(undefined8 param_1,void *param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar6;
  ulonglong uVar5;
  
  if (((param_3 == 0xb) || (param_3 == 5)) && (*(int *)((int)param_2 + 0x800bc) != 0)) {
    iVar3 = 0xc;
    goto LAB_8245ad5c;
  }
  *(undefined4 *)((int)param_2 + 0x38) = *(undefined4 *)(*(int *)((int)param_2 + 4) + 0x5c0);
  if (param_3 == 0xb) {
    uVar6 = *(short *)((int)param_2 + 0x24) + 1;
    *(ushort *)((int)param_2 + 0x24) = uVar6;
    uVar1 = *(uint *)((int)param_2 + 0x80074);
    *(undefined4 *)((int)param_2 + 0x80088) = 0;
    if ((uint)*(ushort *)((int)param_2 + 0x26) <= (uint)uVar6) {
      iVar3 = 0xb;
      goto LAB_8245ad5c;
    }
    if ((uint)uVar6 == *(ushort *)((int)param_2 + 0x26) - 1) {
      uVar5 = (ulonglong)*(uint *)((int)param_2 + 0x8006c) -
              (longlong)(int)(*(uint *)((int)param_2 + 0x8006c) / uVar1) * (longlong)(int)uVar1;
      if (uVar5 == 0) {
        uVar5 = (ulonglong)uVar1;
      }
      *(int *)((int)param_2 + 0x20) = (int)uVar5;
    }
    else {
      *(uint *)((int)param_2 + 0x20) = uVar1;
    }
    fn_82A1DD38((int)param_2 + 0x66,
                (longlong)(int)(uint)*(ushort *)((int)param_2 + 0x24) * (longlong)(int)uVar1 +
                (ulonglong)*(uint *)((int)param_2 + 0x80070),*(undefined4 *)((int)param_2 + 0x20));
    uVar5 = ((ulonglong)*(uint *)((int)param_2 + 0x80074) - (ulonglong)uVar1) +
            (ulonglong)*(uint *)((int)param_2 + 0x20);
LAB_8245acd0:
    uVar2 = fn_8245B458();
    iVar3 = fn_8245B630(uVar2,(int)param_2 + 0xc,uVar5 + 0x5a,param_2);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = fn_8245B458();
    if (*(int *)(iVar3 + 0x588) == 0) {
LAB_8245ac74:
      iVar3 = 1;
      goto LAB_8245ad5c;
    }
    iVar3 = fn_8245B458();
    if (*(int *)(iVar3 + 0x6a4) == 3) {
      iVar3 = 10;
      goto LAB_8245ad5c;
    }
  }
  else {
    if (param_3 != 5) {
      iVar3 = fn_8245B458();
      if (*(int *)(iVar3 + 0x588) != 0) {
        iVar4 = fn_8245B458();
        iVar3 = 2;
        if (*(int *)(iVar4 + 0x6a4) == 3) {
          iVar3 = param_3;
        }
        goto LAB_8245ad5c;
      }
      goto LAB_8245ac74;
    }
    iVar3 = *(int *)((int)param_2 + 0x80088) + 1;
    *(int *)((int)param_2 + 0x80088) = iVar3;
    if (iVar3 < 3) {
      uVar5 = (ulonglong)*(uint *)((int)param_2 + 0x20);
      goto LAB_8245acd0;
    }
    iVar3 = fn_8245B458();
    if (*(int *)(iVar3 + 0x588) == 0) goto LAB_8245ac74;
    iVar3 = fn_8245B458();
    if (*(int *)(iVar3 + 0x6a4) == 3) {
      iVar3 = 5;
      goto LAB_8245ad5c;
    }
  }
  iVar3 = 2;
LAB_8245ad5c:
  fn_8245AAA8(param_2,iVar3);
  return;
}
