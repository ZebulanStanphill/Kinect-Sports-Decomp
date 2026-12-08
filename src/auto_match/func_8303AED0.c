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

extern void fn_8303A888();
extern unsigned char fn_8303A930();
extern void fn_8303AA38();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_8303AED0(longlong param_1,void *param_2,longlong param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  uchar uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar8;
  uint uVar9;
  longlong lVar7;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float afStack_80 [2];
  ulonglong uStack_78;
  
  piVar2 = (int *)param_1;
  uVar10 = (uint)*(ushort *)((int)piVar2 + 0xe);
  uVar12 = 0;
  for (uVar8 = *(uint *)((int)param_2 + 0x1c); uVar8 != 0; uVar8 = uVar8 - 1 & uVar8) {
    uVar12 = uVar12 + 1;
  }
  uVar8 = 0;
  dVar14 = (double)*(float *)((int)param_2 + 0x10);
  dVar13 = (double)(float)((double)*(float *)((int)param_2 + 0x14) - dVar14);
  if (uVar10 != 0) {
    dVar15 = 0.0;
    dVar16 = 0.125;
    do {
      uVar11 = 0x80;
      if (uVar10 - uVar8 < 0x81) {
        uVar11 = uVar10 - uVar8;
      }
      if (*(uint *)((int)param_2 + 0x18) < 8) {
        uVar9 = *(uint *)((int)param_2 + 0x18) + 1;
        afStack_80[0] = (float)dVar15;
        uStack_78 = (ulonglong)uVar9;
        *(uint *)((int)param_2 + 0x18) = uVar9;
        fVar1 = (float)((double)(float)((double)uStack_78 * dVar13) * dVar16 + dVar14);
        *(float *)((int)param_2 + 0x10) = fVar1;
        uVar4 = fn_8303A930(fVar1,(uchar)param_1,(void *)(uint)*(byte *)((int)param_2 + 0x20));
        param_1 = (longlong)(char)uVar4;
        if (uVar4 == '\0') {
          fn_8303AA38(afStack_80[0],(void *)0x0);
        }
        else if (*(char *)((int)param_2 + 0x21) == '\0') {
          param_1 = memset(param_3,0,(uVar12 & 0xfffffff) << 4);
        }
        *(uchar *)((int)param_2 + 0x21) = uVar4;
      }
      uVar5 = 0;
      lVar7 = param_3;
      if ((uVar12 & 0xffffffff) != 0) {
        do {
          afStack_80[0] =
               (float)(((uint)*(ushort *)(piVar2 + 3) * (int)uVar5 + uVar8) * 4 + *piVar2);
          if (*(char *)((int)param_2 + 0x21) == '\0') {
            fn_8303A888((void *)lVar7,param_2,afStack_80,uVar11);
          }
          uVar5 = uVar5 + 1;
          param_1 = lVar7 + 0x10;
          lVar7 = param_1;
        } while ((uVar5 & 0xffffffff) < (uVar12 & 0xffffffff));
      }
      uVar8 = uVar11 + uVar8;
    } while (uVar8 < uVar10);
  }
  uVar5 = 0;
  if (3 < (int)uVar12) {
    lVar7 = param_3 + -4;
    do {
      uVar5 = uVar5 + 4;
      iVar3 = (int)lVar7;
      *(float *)(iVar3 + 0xc) = (*(float *)(iVar3 + 0xc) + 1e-18) - 1e-18;
      *(float *)(iVar3 + 0x10) = (*(float *)(iVar3 + 0x10) + 1e-18) - 1e-18;
      *(float *)(iVar3 + 0x1c) = (*(float *)(iVar3 + 0x1c) + 1e-18) - 1e-18;
      *(float *)(iVar3 + 0x20) = (*(float *)(iVar3 + 0x20) + 1e-18) - 1e-18;
      *(float *)(iVar3 + 0x2c) = (*(float *)(iVar3 + 0x2c) + 1e-18) - 1e-18;
      *(float *)(iVar3 + 0x30) = (*(float *)(iVar3 + 0x30) + 1e-18) - 1e-18;
      *(float *)(iVar3 + 0x3c) = (*(float *)(iVar3 + 0x3c) + 1e-18) - 1e-18;
      lVar7 = lVar7 + 0x40;
      *(float *)lVar7 = (*(float *)(iVar3 + 0x40) + 1e-18) - 1e-18;
    } while ((uVar5 & 0xffffffff) < (uVar12 - 3 & 0xffffffff));
  }
  if ((uVar5 & 0xffffffff) < (uVar12 & 0xffffffff)) {
    lVar6 = uVar12 - uVar5;
    lVar7 = (uVar5 & 0xfffffff) * 0x10 + param_3 + -4;
    do {
      iVar3 = (int)lVar7;
      *(float *)(iVar3 + 0xc) = (*(float *)(iVar3 + 0xc) + 1e-18) - 1e-18;
      lVar7 = lVar7 + 0x10;
      *(float *)lVar7 = (*(float *)(iVar3 + 0x10) + 1e-18) - 1e-18;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}
