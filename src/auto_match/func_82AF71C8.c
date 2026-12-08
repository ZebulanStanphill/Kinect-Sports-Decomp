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

extern int LZCOUNT();
extern int fn_82AF62F8();
extern int fn_82AF6A18();
extern unsigned char fn_82B857D8();
extern int fn_82B8D2B8();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Type propagation algorithm not settling */

longlong fn_82AF71C8(int *param_1,int *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  longlong lVar10;
  char cVar13;
  int iVar11;
  uchar uVar14;
  uint uVar12;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar19;
  longlong lVar18;
  int *piVar20;
  
  puVar2 = (uint *)param_1[1];
  puVar3 = (uint *)param_2[1];
  if (puVar2 == (uint *)0x0) {
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
  }
  else if (puVar3 != (uint *)0x0) {
    piVar4 = (int *)puVar2[3];
    piVar5 = (int *)puVar3[3];
    lVar10 = ((ulonglong)*puVar2 & 0x1e) - ((ulonglong)*puVar3 & 0x1e);
    if (lVar10 != 0) {
      return lVar10;
    }
    if (piVar4 == piVar5) {
      return 0;
    }
    uVar12 = piVar5[2];
    uVar19 = piVar4[2];
    lVar10 = ((ulonglong)(uVar19 >> 7) & 0x7f) - ((ulonglong)(uVar12 >> 7) & 0x7f);
    if ((lVar10 == 0) && (lVar10 = ((ulonglong)uVar19 & 1) - ((ulonglong)uVar12 & 1), lVar10 == 0))
    {
      lVar10 = ((ulonglong)(uVar19 >> 0x17) & 1) - ((ulonglong)(uVar12 >> 0x17) & 1);
    }
    pvVar6 = *(void **)(*(int *)((uint)piVar4 & 0xfffff000) + 0x94);
    if ((int)lVar10 != 0) {
      return lVar10;
    }
    if (((uVar19 >> 0x17 & 1) != 0) && (cVar13 = fn_82AF6A18(pvVar6,piVar4,piVar5), cVar13 == '\0'))
    {
      iVar11 = fn_82AF62F8(piVar4,piVar5);
      lVar10 = 0;
      if ((longlong)iVar11 != 0) {
        return (longlong)iVar11;
      }
    }
    uVar12 = (uint)piVar4[2] >> 0x13 & 7;
    bVar1 = (piVar4[2] & 0x3f80U) == 0x3200;
    if (bVar1) {
      uVar12 = 1;
    }
    uVar19 = (uint)bVar1;
    if (uVar19 < uVar12) {
      piVar20 = piVar5 + uVar19 + 0xb;
      do {
        puVar2 = *(uint **)(((int)piVar4 - (int)piVar5) + (int)piVar20);
        pvVar7 = (void *)puVar2[3];
        pvVar8 = (void *)((uint *)*piVar20)[3];
        if (pvVar7 != pvVar8) {
          uVar9 = *(uint *)((int)pvVar7 + 8);
          uVar17 = (ulonglong)(*(uint *)((int)pvVar8 + 8) >> 7) & 0x7f;
          uVar16 = (ulonglong)(uVar9 >> 7) & 0x7f;
          lVar10 = uVar16 - uVar17;
          if (lVar10 != 0) {
            if ((uVar16 == 0x7d) || (lVar15 = 0, uVar16 == 0x7c)) {
              lVar15 = 1;
            }
            if ((uVar17 == 0x7d) || (lVar18 = 0, uVar17 == 0x7c)) {
              lVar18 = 1;
            }
            if ((lVar15 != lVar18) ||
               ((uint)LZCOUNT((int)uVar16 + -0x7d) >> 5 != (uint)LZCOUNT((int)uVar17 + -0x7d) >> 5))
            break;
          }
          if (uVar16 != 0x7d) {
            lVar10 = ((ulonglong)*puVar2 & 0x1e) - ((ulonglong)*(uint *)*piVar20 & 0x1e);
            if (lVar10 != 0) {
              return lVar10;
            }
            if (uVar16 == 0x7c) {
              iVar11 = fn_82AF62F8(pvVar7,pvVar8);
              if ((longlong)iVar11 != 0) {
                return (longlong)iVar11;
              }
LAB_82af73d0:
              lVar10 = 0;
              if ((*(uint *)((int)pvVar7 + 8) >> 0xe & 7) + (*(uint *)((int)pvVar8 + 8) >> 0xe & 7)
                  < 5) goto LAB_82af73ec;
            }
            else {
              lVar10 = ((ulonglong)(uVar9 >> 0x17) & 1) -
                       ((ulonglong)(*(uint *)((int)pvVar8 + 8) >> 0x17) & 1);
              if (lVar10 != 0) {
                return lVar10;
              }
              if (((uVar9 >> 0x17 & 1) == 0) ||
                 (cVar13 = fn_82AF6A18(pvVar6,pvVar7,pvVar8), cVar13 != '\0')) goto LAB_82af73d0;
            }
            iVar11 = fn_82AF62F8(pvVar7,pvVar8);
            lVar10 = (longlong)iVar11;
            break;
          }
        }
LAB_82af73ec:
        uVar19 = uVar19 + 1;
        piVar20 = piVar20 + 1;
      } while (uVar19 < uVar12);
      if ((int)lVar10 != 0) {
        return lVar10;
      }
    }
    uVar14 = fn_82B857D8(piVar4,piVar5);
    if (uVar14 == '\0') {
      iVar11 = fn_82AF62F8(piVar4,piVar5);
      lVar10 = 0;
      if ((longlong)iVar11 != 0) {
        return (longlong)iVar11;
      }
    }
    iVar11 = *piVar5;
    do {
      if (iVar11 == 0) {
        bVar1 = false;
LAB_82af746c:
        if ((!bVar1) &&
           (uVar12 = fn_82B8D2B8(pvVar6,piVar4,piVar5,'\x01','\x01'), (uVar12 & 0xff) != 0)) {
          return lVar10;
        }
        iVar11 = fn_82AF62F8(piVar4,piVar5);
        return (longlong)iVar11;
      }
      if (*(int **)(iVar11 + 0xc) == piVar4) {
        bVar1 = true;
        goto LAB_82af746c;
      }
      iVar11 = *(int *)(iVar11 + 4);
    } while( true );
  }
  iVar11 = fn_82AF62F8(*(void **)(*param_1 + 0xc),*(void **)(*param_2 + 0xc));
  return (longlong)iVar11;
}
