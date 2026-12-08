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

extern int fn_825279F8();
extern int fn_82528948();
extern void fn_8252B8B0();
extern void fn_8252B998();
extern int fn_8252D370();
extern void fn_8252D6E0();
extern void fn_8253FAD0();
extern int fn_8255D288();
extern int fn_825602B8();
extern int fn_82588B00();
extern void fn_825A2810();
extern int fn_825A2920();
extern int fn_825AACA8();
extern unsigned char fn_8288B760();
extern void fn_828904D8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82592430(void *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uchar uVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint *puVar8;
  float afStack_60 [4];
  undefined1 auStack_50 [24];
  
  iVar1 = fn_825279F8(param_1);
  if ((iVar1 != 0) && (iVar1 != 3)) {
    fn_82528948(param_1);
  }
  fn_8255D288(param_1,auStack_50,afStack_60);
  uVar7 = 0;
  uVar5 = 1;
  iVar1 = 0;
  lVar6 = -0x7cd7f460;
  puVar8 = (uint *)((int)param_1 + 0x1e0);
  do {
    iVar2 = fn_825602B8(iVar1);
    if (iVar2 != 0) {
      iVar2 = fn_82588B00((void *)lVar6,auStack_50,afStack_60[0]);
      if ((iVar2 != 0) || ((*puVar8 & 2) != 0)) {
        uVar7 = uVar5 | uVar7;
      }
    }
    lVar6 = lVar6 + 0xa8;
    iVar1 = iVar1 + 1;
    puVar8 = puVar8 + 1;
    uVar5 = (uVar5 & 0x7fffffff) << 1;
  } while ((int)lVar6 < -0x7cd7f310);
  *(int *)((int)param_1 + 0x1d8) = (int)uVar7;
  fn_8252D370(param_1);
  fn_8252D6E0(param_1,(void *)param_2);
  fn_825A2810(param_1,(void *)param_2);
  fn_825A2920(param_1,param_2);
  fn_8252B998(param_1);
  iVar1 = *(int *)((int)param_1 + 0x20);
  if (iVar1 != 0) {
    fn_825AACA8(iVar1);
    uVar3 = fn_8288B760(iVar1);
    if ((((uVar3 != '\0') && (*(char *)(iVar1 + 0x5e) == '\0')) &&
        (*(int *)((int)param_1 + 0x4c) != 0)) && (*(int *)((int)param_1 + 0x20) != 0)) {
      uVar3 = fn_8288B760(*(int *)((int)param_1 + 0x20));
      if ((uVar3 != '\0') &&
         (cVar4 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x3c))(), cVar4 != '\0')) {
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x54))();
        fn_828904D8(*(int *)((int)param_1 + 0x20));
      }
    }
  }
  fn_8253FAD0(param_1);
  fn_8252B8B0(param_1);
  *(float *)((int)param_1 + 0xb44) =
       *(float *)((int)param_1 + 0xb3c) + *(float *)((int)param_1 + 0xb44);
  *(int *)((int)param_1 + 0xb48) = *(int *)((int)param_1 + 0xb48) + 1;
  return;
}
