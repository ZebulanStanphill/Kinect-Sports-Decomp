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
extern float fn_824B5770();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_824D7000(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  
  iVar1 = *(int *)(param_1 + 0x108);
  iVar2 = *(int *)(param_1 + 0x10c);
  bVar4 = false;
  bVar5 = false;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x44) != 0)) {
    bVar4 = true;
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x44) != 0)) {
    bVar5 = true;
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  if ((!bVar4) && (!bVar5)) {
    return 0;
  }
  pvVar3 = *(void **)(param_1 + 0x108);
  dVar6 = 0.0;
  dVar7 = dVar6;
  if (pvVar3 != (void *)0x0) {
    fVar8 = fn_824B5770(pvVar3,*(int *)((int)pvVar3 + 0x50),*(int *)((int)pvVar3 + 0x54),
                        *(int *)((int)pvVar3 + 0x58));
    dVar7 = (double)fVar8;
  }
  pvVar3 = *(void **)(param_1 + 0x10c);
  if (pvVar3 != (void *)0x0) {
    fVar8 = fn_824B5770(pvVar3,*(int *)((int)pvVar3 + 0x50),*(int *)((int)pvVar3 + 0x54),
                        *(int *)((int)pvVar3 + 0x58));
    dVar6 = (double)fVar8;
  }
  if (bVar4) {
    if (!bVar5) {
      *param_2 = (float)dVar7;
      return 1;
    }
    if (ABS(dVar6) < ABS(dVar7)) {
      dVar6 = dVar7;
    }
  }
  else if (!bVar5) {
    return 1;
  }
  *param_2 = (float)dVar6;
  return 1;
}
