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

extern __int64 fn_826933E8();
extern unsigned char fn_826BCD88();
extern unsigned int fn_8278FDC8();
extern int fn_82791070();
extern void fn_8279C658();
extern __int64 fn_827A0C20();
extern int fn_827A0EB8();
extern void fn_827A3A50();
extern double fn_82F68918();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_827A44B8(double param_1,double param_2,void *param_3,undefined8 param_4,undefined8 param_5,
                ulonglong param_6)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  uchar uVar8;
  ushort uVar9;
  ulonglong uVar10;
  ushort *puVar12;
  longlong lVar11;
  double dVar13;
  double dVar14;
  uint auStack_80 [2];
  int *piStack_78;
  int iStack_74;
  
  if ((param_6 & 1) != 0) {
    lVar5 = fn_827A0C20((ulonglong)*(uint *)((int)param_3 + 8));
    dVar13 = fn_82F68918((double)(float)(param_1 - (double)*(float *)lVar5));
    dVar14 = (double)(float)dVar13;
    dVar13 = fn_82F68918((double)(float)(param_2 - (double)((float *)lVar5)[1]));
    dVar13 = (double)(float)dVar13;
    uVar6 = fn_826933E8();
    bVar4 = false;
    bVar3 = false;
    if ((((double)*(float *)((int)param_3 + 0x4c) == dVar14) &&
        ((double)*(float *)((int)param_3 + 0x50) == dVar13)) &&
       ((uVar6 / 1000 & 0xffffffff) <= (ulonglong)(*(int *)((int)param_3 + 0x54) + 300))) {
      bVar4 = (*(ushort *)((int)param_3 + 0x68) >> 9 & 1) == 0;
      bVar3 = !bVar4;
      uVar9 = *(ushort *)((int)param_3 + 0x68) | 0x200;
    }
    else {
      uVar9 = *(ushort *)((int)param_3 + 0x68) & 0xfdff;
    }
    *(float *)((int)param_3 + 0x4c) = (float)dVar14;
    *(ushort *)((int)param_3 + 0x68) = uVar9;
    *(float *)((int)param_3 + 0x50) = (float)dVar13;
    *(int *)((int)param_3 + 0x54) = (int)(uVar6 / 1000);
    lVar5 = fn_827A0EB8(dVar14,dVar13,*(undefined4 *)((int)param_3 + 8));
    if ((uint)lVar5 != 0xffffffff) {
      fn_827A3A50(param_3,(uint)lVar5,(byte)(*(ushort *)((int)param_3 + 0x68) >> 1) & 1);
      uVar9 = *(ushort *)((int)param_3 + 0x68);
      if (((uVar9 >> 1 & 1) != 0) && ((uVar9 >> 5 & 1) == 0)) {
        *(ushort *)((int)param_3 + 0x68) = uVar9 | 0x20;
        if ((bVar4) || (bVar3)) {
          fn_82791070(&piStack_78,*(undefined4 *)(*(int *)((int)param_3 + 8) + 8),lVar5,auStack_80);
          if (((piStack_78 == (int *)0x0) || (iStack_74 < 0)) ||
             (bVar3 = false, piStack_78[1] <= iStack_74)) {
            bVar3 = true;
          }
          if (bVar3) {
            return;
          }
          piVar2 = *(int **)(iStack_74 * 4 + *piStack_78);
          uVar7 = fn_8278FDC8(piVar2);
          uVar6 = (ulonglong)auStack_80[0];
          if (bVar4) {
            iVar1 = *piVar2;
            uVar10 = uVar6;
            if (uVar6 != 0) {
              puVar12 = (ushort *)(auStack_80[0] * 2 + iVar1);
              do {
                puVar12 = puVar12 + -1;
                uVar9 = *puVar12;
                uVar8 = fn_826BCD88(-0x7dff6b38,uVar9);
                if ((uVar8 != '\0') || (uVar8 = fn_826BCD88(-0x7dff7c38,uVar9), uVar8 == '\0'))
                break;
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
            if (uVar6 < uVar7) {
              puVar12 = (ushort *)(auStack_80[0] * 2 + iVar1);
              do {
                uVar9 = *puVar12;
                uVar8 = fn_826BCD88(-0x7dff6b38,uVar9);
                if ((uVar8 != '\0') || (uVar8 = fn_826BCD88(-0x7dff7c38,uVar9), uVar8 == '\0'))
                break;
                uVar6 = uVar6 + 1;
                puVar12 = puVar12 + 1;
              } while ((uVar6 & 0xffffffff) < (ulonglong)uVar7);
            }
          }
          else {
            uVar10 = 0;
            uVar6 = (longlong)(int)uVar7;
          }
          uVar7 = piVar2[7];
          lVar11 = uVar7 + uVar6;
          fn_827A3A50(param_3,(uint)lVar11,(byte)(*(ushort *)((int)param_3 + 0x68) >> 1) & 1);
          lVar5 = uVar7 + uVar10;
        }
        else {
          lVar11 = lVar5;
          if ((uVar9 >> 6 & 1) != 0) {
            return;
          }
        }
        fn_8279C658(*(int *)((int)param_3 + 8),(uint)lVar5,(uint)lVar11);
      }
    }
  }
  return;
}
