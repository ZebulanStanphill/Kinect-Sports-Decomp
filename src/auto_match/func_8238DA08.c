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

extern unsigned int DAT_821954d8;
extern int NAN();
extern void fn_8234B0C8();
extern int fn_823735F0();
extern void fn_823807F0();
extern unsigned int fn_824A5DE0();
extern int fn_824C97F0();
extern int fn_824CCFC8();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8238DA08(double param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  
  if (*(int *)(param_2 + 0x14) != 0) {
    fVar1 = (float)((double)*(float *)(param_2 + 0x14) - param_1);
    fVar5 = -fVar1;
    fVar4 = 0.0;
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar5 < 0.0) << 2) | (uint)NAN(fVar5) << 2)) < 0.0
       ) {
      fVar4 = fVar1;
    }
    *(float *)(param_2 + 0x14) = fVar4;
  }
  if (*(float *)(param_2 + 0x14) <= 0.0) {
    iVar6 = fn_823735F0(*(undefined4 *)(param_2 + 8));
    if ((((iVar6 == 0) || (pvVar8 = *(void **)(iVar6 + 0x24), pvVar8 == (void *)0x0)) ||
        (*(void **)((int)pvVar8 + 0x158) == (void *)0x0)) ||
       ((uVar7 = fn_824A5DE0(*(void **)((int)pvVar8 + 0x158)), uVar7 == 0 ||
        (iVar6 = fn_824CCFC8(pvVar8), iVar6 == 0)))) {
      if (*(int *)(param_2 + 0x10) != 0) {
        fn_823807F0(*(void **)(*(int *)(param_2 + 8) + 0x664),6);
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
        iVar6 = fn_823735F0(*(undefined4 *)(param_2 + 8));
        if ((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) {
          fn_8234B0C8((void *)(*(int *)(iVar6 + 0x118) + 0x2c0),30.0);
        }
      }
    }
    else if (*(int *)(param_2 + 0x10) == 0) {
      fn_823807F0(*(void **)(*(int *)(param_2 + 8) + 0x664),7);
      *(undefined4 *)(param_2 + 0x10) = 1;
      *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
      iVar6 = fn_823735F0(*(undefined4 *)(param_2 + 8));
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) {
        fn_8234B0C8((void *)(*(int *)(iVar6 + 0x118) + 0x2c0),30.0);
      }
      puVar2 = *(undefined4 **)(*(int *)(param_2 + 8) + 0xa8);
      piVar3 = (int *)puVar2[1];
      for (piVar9 = (int *)*puVar2; piVar9 != piVar3; piVar9 = piVar9 + 2) {
        fn_824C97F0(*(void **)(*piVar9 + 0x28),"HeroMoment");
      }
    }
  }
  return;
}
