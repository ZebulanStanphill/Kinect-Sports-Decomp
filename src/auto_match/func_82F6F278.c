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

extern int ABS();
extern int _ctrlfp();
extern double fn_82F64B20();
extern double fn_82F717E8();
extern int fn_82F71860();
extern double fn_82F79130();
extern int fn_82F79238();
extern double lbl_831BB918;

double fn_82F6F278(double param_1)

{
  ulonglong uVar1;
  int iVar4;
  undefined8 uVar2;
  ulonglong uVar3;
  int iVar5;
  void *pvVar6;
  double dVar7;
  double dStack00000010;
  int iStack_30;
  
  iVar5 = -0x3ff80101;
  dStack00000010 = param_1;
  uVar1 = _ctrlfp(0xf8);
  pvVar6 = (void *)uVar1;
  if (((ulonglong)dStack00000010 >> 0x30 & 0x7ff0) == 0x7ff0) {
    iVar4 = fn_82F71860(param_1);
    if (0 < iVar4) {
      if (iVar4 < 3) {
        _ctrlfp(uVar1,0xffffffffc007feff);
        return lbl_831BB918;
      }
      if (iVar4 == 3) {
        dVar7 = fn_82F79130(0x13,iVar5,(int)pvVar6,param_1);
        return dVar7;
      }
    }
    uVar2 = 8;
    dVar7 = param_1 + 1.0;
    goto LAB_82f6f40c;
  }
  if (param_1 == 0.0) {
    _ctrlfp(uVar1,0xffffffffc007feff);
    return 1.0;
  }
  dVar7 = ABS(param_1);
  if (dVar7 <= 700.0) {
    uVar3 = uVar1;
    dVar7 = fn_82F64B20(dVar7,pvVar6);
    dVar7 = fn_82F717E8(dVar7,(int)uVar3);
    dVar7 = (1.0 / dVar7 + dVar7) * 0.5;
  }
  else {
    if (1775.14678223346 < dVar7) {
      uVar2 = 0x11;
      dVar7 = lbl_831BB918;
      goto LAB_82f6f40c;
    }
    uVar3 = uVar1;
    dVar7 = fn_82F64B20(dVar7,pvVar6);
    if (0x400 < iStack_30 + -1) {
      dVar7 = fn_82F717E8(dVar7,(int)uVar3);
      uVar2 = 0x11;
      goto LAB_82f6f40c;
    }
    dVar7 = fn_82F717E8(dVar7,(int)uVar3);
  }
  if ((uVar1 & 8) != 0) {
    _ctrlfp(uVar1,0xffffffffc007feff);
    return dVar7;
  }
  uVar2 = 0x10;
LAB_82f6f40c:
  dVar7 = (double)fn_82F79238(param_1,dVar7,uVar2,0x13);
  return dVar7;
}
