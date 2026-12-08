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

extern unsigned int DAT_8218e68c;
extern unsigned int DAT_8218e690;
extern int fn_8255FB38();
extern int fn_827F6318();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_82563688(longlong param_1,undefined8 param_2,ushort *param_3,code *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  
  if ((uint)*param_3 == *(uint *)(&DAT_8218e690 + (uint)param_3[6] * 0xc)) {
    dVar6 = (double)*(float *)(param_3 + 2);
    iVar3 = fn_8255FB38((void *)param_1,*(float *)(param_3 + 2));
    if ((iVar3 != 0) && (param_4 != (code *)0x0)) {
      fn_827F6318(param_1);
      dVar6 = (double)(*param_4)(param_3,param_2);
    }
    if (param_3[6] < 0x32) {
      uVar5 = *(uint *)(&DAT_8218e68c + (uint)param_3[6] * 0xc);
    }
    else {
      uVar5 = 0;
    }
    if ((((((param_3[7] | uVar5) & 4) != 0) &&
         (fn_827F6318(param_1), (double)*(float *)(param_3 + 2) <= dVar6)) &&
        (dVar6 < (double)*(float *)(param_3 + 4))) && (param_4 != (code *)0x0)) {
      fn_827F6318(param_1);
      (*param_4)(param_3,param_2);
    }
    if ((*(float *)(param_3 + 4) == 0.0) ||
       (iVar4 = fn_8255FB38((void *)param_1,*(float *)(param_3 + 4)), iVar4 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
      if (param_4 != (code *)0x0) {
        fn_827F6318(param_1);
        (*param_4)(param_3,param_2);
      }
    }
    if ((iVar3 != 0) || (uVar2 = 0, bVar1)) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
