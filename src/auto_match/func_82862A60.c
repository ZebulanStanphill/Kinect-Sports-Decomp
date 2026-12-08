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

extern float fn_82810280();
extern void fn_82810328();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82862A60(void *param_1,void *param_2,void *param_3,float *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  double dVar3;
  float fVar4;
  undefined1 auStack_40 [32];
  
  fn_82810328(param_1,param_3,auStack_40);
  fVar4 = fn_82810280(param_2,auStack_40);
  *param_4 = fVar4;
  dVar3 = 0.0;
  if ((fVar4 < 0.0) || (*(float *)((int)param_1 + 0x18) < fVar4)) {
    uVar2 = 0;
  }
  else {
    if ((*(float *)((int)param_1 + 0x1c) <= 0.0) ||
       (bVar1 = true, 6.2831855 <= *(float *)((int)param_1 + 0x1c))) {
      bVar1 = false;
    }
    if ((!bVar1) ||
       (fVar4 = fn_82810280(param_2,(void *)((int)param_1 + 0xc)), (double)fVar4 < dVar3)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
