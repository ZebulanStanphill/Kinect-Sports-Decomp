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

extern int fn_82FDFBD0();
extern void fn_82FDFDC8();
extern int fn_82FE5570();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82FE0D90(int param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_70 [16];
  uint auStack_60 [12];
  
  fn_82FDFBD0(4,param_1 + 0x174,auStack_70);
  fn_82FDFDC8(auStack_70,*(uint *)(param_1 + 200),4,auStack_60);
  uVar2 = 0;
  puVar4 = auStack_60;
  dVar8 = 0.0;
  pvVar3 = (void *)(param_1 + 4);
  dVar9 = 0.6180300116539001;
  dVar7 = 0.02472119964659214;
  while( true ) {
    dVar5 = (double)(float)((double)*(float *)(param_1 + 0xec) * dVar7 -
                           (double)(float)((double)(3 - uVar2) * dVar9));
    dVar6 = dVar8;
    if ((dVar8 < dVar5) && (dVar6 = dVar5, dVar9 <= dVar5)) {
      dVar6 = dVar9;
    }
    iVar1 = fn_82FE5570(pvVar3,param_2,*puVar4,(float)dVar6);
    if (iVar1 != 1) break;
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
    pvVar3 = (void *)((int)pvVar3 + 0x10);
    if (3 < uVar2) {
      return;
    }
  }
  return;
}
