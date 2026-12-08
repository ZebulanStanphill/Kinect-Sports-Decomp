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

extern unsigned int fn_827A0B88();
extern __int64 fn_827A0C20();
extern int fn_827A0E48();
extern int fn_827A1F10();
extern void fn_827A3A50();

void fn_827A4360(double param_1,void *param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar5;
  ushort uVar6;
  double dVar7;
  void *pvVar4;
  
  uVar6 = *(ushort *)((int)param_2 + 0x68);
  dVar7 = *(double *)((int)param_2 + 0x40);
  *(double *)((int)param_2 + 0x40) = param_1;
  if ((uVar6 & 1) == 0) {
    dVar7 = (param_1 - dVar7) + *(double *)((int)param_2 + 0x38);
    if (0.5 < dVar7) {
      if ((uVar6 >> 4 & 1) == 0) {
        if ((uVar6 >> 3 & 1) == 0) {
          uVar6 = uVar6 | 8;
        }
        else {
          uVar6 = uVar6 & 0xfff7;
        }
        *(ushort *)((int)param_2 + 0x68) = uVar6;
      }
      dVar7 = 0.0;
      *(ushort *)((int)param_2 + 0x68) = *(ushort *)((int)param_2 + 0x68) & 0xffef;
    }
    *(double *)((int)param_2 + 0x38) = dVar7;
  }
  if ((*(ushort *)((int)param_2 + 0x68) >> 5 & 1) == 0) {
    return;
  }
  dVar7 = (double)*(float *)((int)param_2 + 0x50);
  lVar1 = fn_827A0C20((ulonglong)*(uint *)((int)param_2 + 8));
  pvVar4 = *(void **)((int)param_2 + 8);
  if ((double)*(float *)((int)lVar1 + 4) < dVar7) {
    lVar1 = fn_827A0C20(ZEXT48(pvVar4));
    if (*(float *)((int)param_2 + 0x50) < *(float *)((int)lVar1 + 0xc)) {
      return;
    }
    iVar2 = fn_827A1F10(*(void **)((int)param_2 + 8));
    uVar5 = iVar2 + 1;
    uVar3 = fn_827A0B88(*(int *)((int)param_2 + 8));
    if (uVar3 <= uVar5) {
      return;
    }
    pvVar4 = *(void **)((int)param_2 + 8);
    dVar7 = (double)*(float *)((int)param_2 + 0x50);
  }
  else {
    if (*(int *)((int)pvVar4 + 0x38) == 0) {
      return;
    }
    uVar5 = *(int *)((int)pvVar4 + 0x38) - 1;
  }
  uVar3 = fn_827A0E48(pvVar4,uVar5,(float)dVar7);
  if (uVar3 != *(uint *)((int)param_2 + 0x18)) {
    fn_827A3A50(param_2,uVar3,(byte)(*(ushort *)((int)param_2 + 0x68) >> 1) & 1);
  }
  return;
}
