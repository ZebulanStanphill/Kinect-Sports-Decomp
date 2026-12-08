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

extern int fn_8252CB48();
extern float fn_82539560();
extern int fn_8256EA58();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82368F90(double param_1,int param_2,undefined8 param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  float fVar4;
  
  uVar2 = 2;
  if (param_6 == 0) {
    uVar2 = param_5;
  }
  iVar1 = (param_4 + 0xb2) * 4;
  fn_8252CB48(*(undefined4 *)(iVar1 + param_2),param_3,0,uVar2 & 0xff);
  uVar2 = 2;
  if (param_6 == 0) {
    uVar2 = param_5;
  }
  fn_8252CB48(*(undefined4 *)(iVar1 + param_2),param_3,1,uVar2 & 0xff);
  fn_8252CB48(*(undefined4 *)(iVar1 + param_2),param_3,2,param_6 == 0);
  if (*(int *)(param_2 + 0x34c) != 0) {
    if (param_6 == 0) {
      if (param_5 == 0) {
        dVar3 = 1.0;
      }
      else {
        fVar4 = fn_82539560((float)param_1,0.35,2.0,0.2,1.0);
        dVar3 = (double)fVar4;
      }
    }
    else {
      dVar3 = 0.0;
    }
    fn_8256EA58(dVar3);
    iVar1 = param_4 * 0xc + param_2;
    fn_8256EA58(*(undefined4 *)(param_2 + 0x34c),*(undefined4 *)(iVar1 + 0x334));
    fn_8256EA58(*(undefined4 *)(param_2 + 0x34c),*(undefined4 *)(iVar1 + 0x338));
  }
  return;
}
