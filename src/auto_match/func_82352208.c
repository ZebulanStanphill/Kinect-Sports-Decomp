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

extern void fn_8229A000();
extern void fn_822A97A0();
extern int fn_82356A48();
extern int fn_82356C90();
extern unsigned int lbl_832765BC;

void fn_82352208(double param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  
  if (*(int *)(param_2 + 0x378) == 0) {
    *(float *)(param_2 + 0x370) =
         (float)((double)*(float *)(param_2 + 0x35c) * param_1 + (double)*(float *)(param_2 + 0x370)
                );
  }
  if ((*(void **)(param_2 + 0x2c) != (void *)0x0) && (*(int *)(param_2 + 0x18) != 0)) {
    fn_822A97A0(*(void **)(param_2 + 0x2c),*(int *)(param_2 + 0x18));
  }
  if ((*(int *)(param_2 + 0x3e0) != 0) && (lbl_832765BC != 0)) {
    fn_82356C90(param_2);
  }
  dVar5 = 0.0;
  if (((*(void **)(param_2 + 0x388) != (void *)0x0) && (0.0 < (double)*(float *)(param_2 + 0x380)))
     && (fVar1 = (float)((double)*(float *)(param_2 + 0x380) - param_1),
        *(float *)(param_2 + 0x380) = fVar1, fVar1 <= 0.0)) {
    fn_8229A000(*(void **)(param_2 + 0x388));
  }
  if (((double)*(float *)(param_2 + 0x374) == dVar5) ||
     ((double)*(float *)(param_2 + 0x370) < (double)*(float *)(param_2 + 0x374))) {
    if (*(int **)(param_2 + 0x18) == (int *)0x0) {
      return;
    }
    iVar2 = (**(code **)(**(int **)(param_2 + 0x18) + 0x14))(param_1);
    if (iVar2 == 1) {
      if (*(int *)(param_2 + 8) != 9) {
        return;
      }
      uVar4 = 0;
      uVar3 = 1;
      goto LAB_82352330;
    }
    if (iVar2 == 2) goto LAB_82352328;
    if (iVar2 != 3) {
      return;
    }
    uVar4 = 1;
  }
  else {
LAB_82352328:
    uVar4 = 0;
  }
  uVar3 = 0;
LAB_82352330:
  fn_82356A48(param_2,uVar3,uVar4);
  return;
}
