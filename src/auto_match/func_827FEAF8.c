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

extern int fn_827FE978();
extern int fn_82800AC8();
extern unsigned int fn_82800AF0();
extern double fn_82800AF8();
extern double fn_82800B00();

/* WARNING: Inlined function: __savegprlr_24 */

uint fn_827FEAF8(int *param_1,void *param_2,uint *param_3,undefined8 param_4,undefined8 param_5,
                uchar param_6)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar6 = 0;
  uVar1 = *param_3;
  piVar7 = param_1 + 1;
  *param_3 = 0;
  uVar2 = *(uint *)(*param_1 + 0x1c);
  pvVar3 = *(void **)(*param_1 + 0x20);
  dVar8 = fn_82800AF8(piVar7);
  dVar9 = fn_82800B00((int)piVar7);
  iVar4 = fn_82800AC8(piVar7);
  dVar11 = (double)(longlong)iVar4;
  uVar5 = fn_82800AF0((int)piVar7);
  dVar10 = 0.0;
  if ((dVar11 == 0.0) || (uVar5 == 1)) {
    uVar6 = fn_827FE978(param_2,uVar1,param_3,pvVar3,uVar2,(float)dVar9,(float)dVar8,param_6);
  }
  else if (uVar5 == 0) {
    if (0.0 <= (float)param_1[4]) {
      uVar5 = fn_827FE978(param_2,uVar1,param_3,pvVar3,uVar2,(float)dVar9,1.0,param_6);
    }
    else {
      uVar5 = fn_827FE978(param_2,uVar1,param_3,pvVar3,uVar2,(float)dVar9,0.0,param_6);
      dVar10 = 1.0;
    }
    uVar6 = fn_827FE978(param_2,uVar1,param_3,pvVar3,uVar2,(float)dVar10,(float)dVar8,param_6);
    uVar6 = uVar6 | uVar5;
  }
  else if (uVar5 == 2) {
    if (0.0 <= (float)param_1[4]) {
      uVar5 = fn_827FE978(param_2,uVar1,param_3,pvVar3,uVar2,(float)dVar9,0.0,param_6);
    }
    else {
      dVar10 = 1.0;
      uVar5 = fn_827FE978(param_2,uVar1,param_3,pvVar3,uVar2,(float)dVar9,1.0,param_6);
    }
    uVar6 = fn_827FE978(param_2,uVar1,param_3,pvVar3,uVar2,(float)dVar10,(float)dVar8,param_6);
    uVar6 = uVar6 | uVar5;
  }
  return uVar6;
}
