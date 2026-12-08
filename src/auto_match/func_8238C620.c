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

extern unsigned int DAT_831cabc4;
extern void fn_8229FE70();
extern void fn_8229FF28();
extern int fn_822CFF20();
extern void fn_82359420();
extern void fn_82359698();
extern void fn_82359BB0();
extern unsigned int * fn_82365BD8();
extern void fn_82374C88();
extern int fn_82374D08();
extern int fn_8238C880();
extern int fn_8238CAC8();
extern int fn_8238CC68();
extern void fn_8238CEB8();
extern int fn_8238D478();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8238C620(double param_1,int *param_2,undefined8 param_3,void *param_4)

{
  float fVar1;
  void *pvVar2;
  int iVar3;
  longlong lVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  int *piStack_50;
  int *piStack_4c;
  
  fVar1 = (float)param_2[0xf];
  param_2[0xf] = (int)(float)((double)fVar1 + param_1);
  pvVar2 = (void *)param_2[2];
  if (DAT_831cabc4 <= (float)((double)fVar1 + param_1)) {
    fn_82374C88(pvVar2,1);
  }
  fn_8238CEB8(param_2,(float)param_1);
  fn_822CFF20(&piStack_50,(ulonglong)(uint)param_2[2] + 0x184);
  for (piVar7 = piStack_50; piVar7 != piStack_4c; piVar7 = piVar7 + 2) {
    iVar6 = *piVar7;
    if ((*(int *)(iVar6 + 0x174) != 0) && (*(int *)(iVar6 + 0xa0) != 0)) {
      if (*(int *)(iVar6 + 0xd8) == 0) {
        pvVar5 = fn_82365BD8(auStack_58,piVar7);
        fn_8238CC68(param_2,pvVar5);
      }
      else {
        pvVar5 = fn_82365BD8(&uStack_60,piVar7);
        fn_8238CAC8(param_2,pvVar5);
      }
    }
  }
  fn_82359BB0(&piStack_50);
  iVar6 = fn_8238C880(param_2);
  if (iVar6 == 0) {
    param_2[4] = (int)(float)((double)(float)param_2[4] + param_1);
    iVar6 = (**(code **)(*param_2 + 0x78))(param_2);
    lVar4 = uStack_60;
    if (iVar6 != 0) {
      (*((unsigned int *)(&(uStack_60)) + 1)) = (int)(longlong)(float)param_2[4];
      iVar3 = (*((unsigned int *)(&(uStack_60)) + 1));
      piVar7 = *(int **)**(undefined4 **)((int)pvVar2 + 8);
      iVar6 = (int)*(float *)(*(int *)(piVar7[4] * 4 + *piVar7) + 0x20);
      lVar4 = (longlong)iVar6;
      if ((*((unsigned int *)(&(uStack_60)) + 1)) != iVar6) {
        uStack_60 = (longlong)(*((unsigned int *)(&(uStack_60)) + 1));
        *(float *)(*(int *)(piVar7[4] * 4 + *piVar7) + 0x20) = (float)uStack_60;
        (**(code **)(*param_2 + 0x38))(param_2,iVar3);
        pvVar5 = *(void **)(*(int *)((int)pvVar2 + 0xd4) + 0xc);
        if (*(int *)((int)pvVar5 + 0x58) == 0) {
          fn_8229FE70(pvVar5,iVar3);
          lVar4 = uStack_60;
        }
        else {
          fn_8229FF28(pvVar5,iVar3);
          lVar4 = uStack_60;
        }
      }
    }
    uStack_60 = lVar4;
    dVar8 = 0.0;
    if (0.0 < (double)(float)param_2[6]) {
      param_2[6] = (int)(float)((double)(float)param_2[6] - param_1);
      fn_82374D08(pvVar2);
      fn_82359420(pvVar2,*(void **)((int)pvVar2 + 0x9b8),(float)param_1,param_4);
    }
    if ((dVar8 < (double)(float)param_2[7]) &&
       (fVar1 = (float)((double)(float)param_2[7] - param_1), param_2[7] = (int)fVar1,
       (double)fVar1 <= dVar8)) {
      fn_8238D478(param_2);
      dVar8 = (double)(**(code **)(*param_2 + 0x7c))(param_2);
      param_2[7] = (int)(float)dVar8;
    }
  }
  else {
    *(undefined4 *)(param_2[2] + 0x100) = 1;
    fn_82359698((void *)param_2[2],0x12);
  }
  return;
}
