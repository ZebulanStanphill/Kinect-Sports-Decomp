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

extern int fn_8267B890();
extern void fn_8267C498();
extern void fn_8267C4F0();
extern unsigned int fn_8269A678();
extern int fn_826F6FA8();
extern int fn_826FC4C0();
extern unsigned int lbl_8200DDC8;
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_826FECE0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  param_1[4] = param_2;
  uVar6 = 0;
  param_1[3] = param_3;
  param_1[1] = 0;
  *param_1 = &lbl_8200DDC8;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar7 = 0;
  param_1[8] = 0;
  param_1[9] = 0x10001;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  pvVar4 = *(void **)(param_1[4] + 0x14);
  if (pvVar4 == (void *)0x0) {
    iVar5 = *(int *)(param_1[4] + 0x10);
    if (iVar5 != -1) {
      pvVar4 = (void *)param_1[3];
      iVar3 = fn_826F6FA8(pvVar4,iVar5);
      if (iVar3 == 0) {
        iVar5 = 0;
        iVar3 = fn_826F6FA8(pvVar4,0);
        if (iVar3 == 0) goto LAB_826fedfc;
      }
      piVar1 = (int *)fn_826F6FA8(pvVar4,iVar5);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x48))();
      uVar7 = (**(code **)(*piVar1 + 0x2c))();
      uVar7 = (uVar7 & 0xffffffff) >> 4 & 1;
    }
  }
  else {
    piVar1 = (int *)fn_8269A678(pvVar4,(void *)param_1[3]);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
      piVar2 = (int *)(**(code **)(*piVar1 + 0x48))(piVar1);
      uVar7 = (**(code **)(*piVar2 + 0x2c))();
      uVar7 = (uVar7 & 0xffffffff) >> 4 & 1;
      fn_8267C498(piVar1);
    }
  }
LAB_826fedfc:
  iVar5 = fn_8267B890(lbl_831E7E64,0x2c);
  if (iVar5 != 0) {
    uVar6 = fn_826FC4C0(iVar5,param_1[3],(ulonglong)(uint)param_1[4] + 0xc,uVar7,
                        *(undefined1 *)(param_2 + 0x18));
  }
  if ((void *)param_1[5] != (void *)0x0) {
    fn_8267C4F0((void *)param_1[5]);
  }
  param_1[5] = uVar6;
  piVar1 = (int *)(**(code **)(*(int *)(param_1[3] + 8) + 0xc))(param_1[3] + 8,0x17);
  (**(code **)(*piVar1 + 4))(piVar1,param_1[5]);
  fn_8267C4F0(piVar1);
  return param_1;
}
