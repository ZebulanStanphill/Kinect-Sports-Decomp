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

extern int ABS();
extern unsigned int DAT_831d4264;
extern int fn_822B6A58();
extern int fn_824D6A88();
extern int fn_824D6E28();

/* WARNING: Inlined function: __savegprlr_25 */

double fn_824D6C28(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  unsigned int stack0x00000020 = 0;

  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  int in_r0;
  int iVar4;
  bool bVar5;
  double dVar6;
  undefined4 in_register_00010010;
  undefined4 in_register_00010014;
  undefined4 in_register_00010018;
  undefined4 in_vr1;
  float in_stack_00000020;
  float in_stack_00000024;
  float fStack_70;
  float fStack_6c;
  
  iVar4 = *(int *)(param_1 + 0x144);
  puVar2 = (undefined4 *)((int)&stack0x00000020 + in_r0 & 0xfffffff0);
  *puVar2 = in_register_00010010;
  puVar2[1] = in_register_00010014;
  puVar2[2] = in_register_00010018;
  puVar2[3] = in_vr1;
  if ((iVar4 == 0) || (*(int *)(param_1 + 0x148) == 0)) {
LAB_824d6e04:
    *param_3 = 0;
  }
  else {
    if (param_2 == 0) {
      bVar5 = true;
LAB_824d6d04:
      bVar3 = true;
    }
    else {
      fn_824D6A88(&fStack_70,param_1,2,1,1);
      dVar6 = (double)in_stack_00000020;
      bVar5 = ABS((float)((double)fStack_70 - dVar6)) < DAT_831d4264;
      fn_824D6A88(&fStack_70,param_1,2,0,1);
      if (ABS((float)((double)fStack_70 - dVar6)) < DAT_831d4264) goto LAB_824d6d04;
      bVar3 = false;
    }
    iVar4 = fn_824D6E28(param_1);
    dVar6 = (double)in_stack_00000024;
    if (iVar4 == 0) goto LAB_824d6ddc;
    if ((bVar5) && (*(int *)(*(int *)(param_1 + 0x144) + 0x68) != 0)) {
      *param_3 = 1;
      fVar1 = 1.0;
      goto LAB_824d6e10;
    }
    if ((bVar3) && (*(int *)(*(int *)(param_1 + 0x148) + 0x68) != 0)) {
      fVar1 = 1.0;
LAB_824d6d70:
      *param_3 = 0;
      *param_4 = 1;
      return (double)fVar1;
    }
    fn_822B6A58(&fStack_70,*(undefined4 *)(param_1 + 0x164),3);
    if ((double)fStack_6c <= dVar6) {
LAB_824d6ddc:
      fn_822B6A58(&fStack_70,*(undefined4 *)(param_1 + 0x164),2);
      if (dVar6 < (double)fStack_6c) {
        return 0.0;
      }
      goto LAB_824d6e04;
    }
    if ((!bVar5) || (*(int *)(*(int *)(param_1 + 0x144) + 0x6c) == 0)) {
      if ((bVar3) && (*(int *)(*(int *)(param_1 + 0x148) + 0x6c) != 0)) {
        fVar1 = 0.0;
        goto LAB_824d6d70;
      }
      goto LAB_824d6ddc;
    }
    *param_3 = 1;
  }
  fVar1 = 0.0;
LAB_824d6e10:
  *param_4 = 0;
  return (double)fVar1;
}
