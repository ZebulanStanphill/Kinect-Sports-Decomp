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

extern unsigned int DAT_831d1c34;
extern void fn_822315A0();
extern void fn_8229FE70();
extern void fn_8229FF28();
extern void fn_823807F0();
extern int fn_8238D478();
extern int fn_824BD858();
extern int fn_82535298();
extern void fn_82536288();
extern unsigned int lbl_83296BD0;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8238CAC8(int *param_1,int *param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lStack_30;
  
  iVar1 = param_1[2];
  *(undefined4 *)(*param_2 + 0x174) = 0;
  uVar5 = DAT_831d1c34;
  iVar4 = *param_2;
  *(undefined4 *)(iVar4 + 0xd4) = 1;
  *(undefined4 *)(iVar4 + 0xe0) = uVar5;
  *(undefined4 *)(iVar4 + 0xe4) = uVar5;
  piVar7 = param_2;
  iVar4 = (**(code **)(*param_1 + 0x78))();
  if (iVar4 == 0) {
    pcVar2 = *(code **)(*param_1 + 0x38);
    piVar7 = *(int **)**(undefined4 **)(iVar1 + 8);
    uVar8 = (ulonglong)(uint)(int)*(float *)(*(int *)(piVar7[4] * 4 + *piVar7) + 0x20) + 1;
    iVar4 = (int)uVar8;
    lStack_30 = (longlong)iVar4;
    *(float *)(*(int *)(piVar7[4] * 4 + *piVar7) + 0x20) = (float)lStack_30;
    (*pcVar2)(param_1,uVar8);
    pvVar3 = *(void **)(*(int *)(iVar1 + 0xd4) + 0xc);
    if (*(int *)((int)pvVar3 + 0x58) == 0) {
      fn_8229FE70(pvVar3,iVar4);
    }
    else {
      fn_8229FF28(pvVar3,iVar4);
    }
    param_4 = &lbl_83296BD0;
    lStack_30 = CONCAT44(*(undefined4 *)(iVar1 + 0x2f4),(*((unsigned int *)(&(lStack_30)) + 1)));
    piVar7 = (int *)**(undefined4 **)(iVar1 + 0x9b8);
    uVar5 = fn_82535298(&lStack_30,piVar7,0xffffffff83296bc0);
    lStack_30 = CONCAT44(uVar5,(*((unsigned int *)(&(lStack_30)) + 1)));
    fn_82536288(&lStack_30);
    uVar6 = (**(code **)(*param_1 + 0x80))(param_1);
    if ((uVar6 != 0) &&
       (uVar8 == (longlong)(int)((uVar8 & 0xffffffff) / (ulonglong)uVar6) * (longlong)(int)uVar6)) {
      fn_8238D478(param_1);
    }
  }
  fn_824BD858(*(void **)(iVar1 + 0x90),*(float *)(iVar1 + 0x6d4),(uint)piVar7,
              *(float *)(iVar1 + 0x6d8),*(int *)((int)*(void **)(iVar1 + 0x90) + 0xb0),(int)param_4)
  ;
  fn_823807F0(*(void **)(param_1[2] + 0x664),0x19);
  if ((void *)param_2[1] != (void *)0x0) {
    fn_822315A0((void *)param_2[1]);
  }
  return;
}
