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

extern void fn_822C4DB0();
extern int fn_822C72E0();
extern unsigned char fn_8230C220();
extern int fn_823691B0();
extern void fn_825113E0();

/* WARNING: Inlined function: __savegprlr_29 */

uchar fn_8230C5F8(double param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uchar uVar6;
  bool bVar7;
  undefined1 in_stack_ffffff68 [16];
  undefined1 in_stack_ffffff78 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_40 [32];
  
  fn_823691B0(*(void **)(param_2 + 0x10),*(void **)(param_2 + 0xc),auStack_40,&uStack_50);
  fn_822C4DB0(*(void **)(param_2 + 0xc),in_stack_ffffff68,in_stack_ffffff78);
  if (*(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x10) + 0xd4) + 0x18) + 0xc) == 0) {
    piVar2 = *(int **)(*(int *)(param_2 + 0x10) + 0x84);
    if (piVar2 == (int *)0x0) {
      bVar7 = true;
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 8))();
      cVar5 = (**(code **)(*(int *)(iVar4 + 0x9c) + 0x3c))();
      bVar7 = cVar5 != '\0';
    }
    if (bVar7) {
      fVar1 = (float)((double)*(float *)(param_2 + 0x38) - param_1);
      *(float *)(param_2 + 0x38) = fVar1;
      if (((*(int *)(param_2 + 0x3c) != 0) && (fVar1 <= 0.0)) &&
         (iVar4 = fn_822C72E0(*(void **)(*(int *)(*(int *)(param_2 + 0xc) + 0x114) + 0x20),
                              "pass_rightfoot_forwardright_quick"), iVar4 != 0)) {
        iVar4 = *(int *)(param_2 + 0xc);
        iVar3 = *(int *)(param_2 + 0x10);
        *(undefined4 *)(param_2 + 0x3c) = 0;
        fn_825113E0((void *)(*(int *)(iVar4 + 0x118) + 0x14),0x14,param_2 + 0x18);
        *(undefined4 *)(iVar3 + 0x14c0) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar3 + 0x14c4) = *(undefined4 *)(iVar4 + 0x28);
      }
    }
  }
  uStack_50 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x28);
  uStack_4c = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x2c);
  uVar6 = fn_8230C220((void *)(*(int *)(param_2 + 0x10) + 0xa18),&uStack_50);
  return uVar6;
}
