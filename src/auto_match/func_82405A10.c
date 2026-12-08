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
extern int fn_82405C30();
extern void fn_82405D70();
extern int fn_82535298();
extern void fn_82536288();
extern float fn_82539560();

void fn_82405A10(double param_1,void *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  undefined4 auStack_30 [8];
  
  *(float *)((int)param_2 + 0x38) = (float)((double)*(float *)((int)param_2 + 0x38) - param_1);
  (**(code **)(**(int **)(*(int *)((int)param_2 + 0x30) * 8 + *(int *)((int)param_2 + 0x1c)) + 4))()
  ;
  dVar3 = 0.0;
  if (0.0 < *(float *)((int)param_2 + 0x38)) {
    fVar5 = (float)((double)*(float *)((int)param_2 + 0x34) - param_1);
    *(float *)((int)param_2 + 0x34) = fVar5;
    if (fVar5 <= 0.0) {
      fn_8229A000((void *)((int)param_2 + 0x110));
    }
    fVar5 = (float)((double)*(float *)((int)param_2 + 0x44) + param_1);
    dVar2 = (double)fVar5;
    dVar4 = (double)*(float *)((int)param_2 + 0x38);
    *(float *)((int)param_2 + 0x44) = fVar5;
    if (*(int *)((int)param_2 + 0x48) == 0) {
      fVar5 = fn_82539560(*(float *)((int)param_2 + 0x38),*(float *)((int)param_2 + 0x90),
                          *(float *)((int)param_2 + 0x94),*(float *)((int)param_2 + 0x98),
                          *(float *)((int)param_2 + 0x9c));
      if ((double)fVar5 < dVar2) {
        auStack_30[0] = *(undefined4 *)((int)param_2 + 0x80);
        auStack_30[0] =
             fn_82535298(auStack_30,*(undefined4 *)(*(int *)((int)param_2 + 0xa0) + 0x84c),
                         0xffffffff83296bc0,0xffffffff83296bd0);
        fn_82536288(auStack_30);
        *(float *)((int)param_2 + 0x44) = (float)dVar3;
      }
      if (dVar4 < (double)*(float *)((int)param_2 + 0x90)) {
        *(undefined4 *)((int)param_2 + 0x48) = 1;
      }
    }
    iVar1 = *(int *)(*(int *)(*(int *)((int)param_2 + 0x30) * 8 + *(int *)((int)param_2 + 0x1c)) +
                    0xc);
    if (iVar1 == 0) {
      fn_82405C30(param_2);
      return;
    }
    if (iVar1 != 1) {
      return;
    }
  }
  fn_82405D70(param_2);
  return;
}
