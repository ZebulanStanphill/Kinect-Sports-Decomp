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

extern unsigned int PTR_lbl_83228220_831750b0;
extern void fn_82BE1050();
extern int fn_82F643F8();
extern unsigned int lbl_83175090;
extern unsigned int lbl_831750D0;
extern unsigned int lbl_832282B0;
extern unsigned int lbl_83229DB0;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

void fn_82BE1218(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  iVar2 = 0;
  dVar14 = 0.31415926000000005;
  lVar3 = 0;
  dVar13 = 0.5;
  dVar12 = 0.07905694150420949;
  dVar10 = 0.0;
  dVar11 = 0.05590169943749474;
  do {
    lVar5 = 0;
    dVar15 = (double)(longlong)iVar2 + dVar13;
    do {
      iVar1 = (int)((lVar3 + lVar5 & 0xffffffffU) << 2);
      dVar9 = (double)(longlong)(int)lVar5 + dVar13;
      dVar8 = (double)fn_82F643F8(dVar15 * dVar9 * dVar14);
      *(float *)((int)&lbl_832282B0 + iVar1) = (float)(dVar8 * dVar12);
      dVar8 = (double)fn_82F643F8(dVar15 * dVar9 * dVar14);
      lVar5 = lVar5 + 1;
      *(float *)((int)&lbl_83229DB0 + iVar1) = (float)(dVar8 * dVar11);
    } while ((int)lVar5 < 10);
    lVar5 = 0xb;
    lVar7 = 5;
    do {
      iVar1 = (int)((lVar3 + lVar5 & 0xffffffffU) << 2);
      lVar5 = lVar5 + 1;
      *(float *)((int)&lbl_832282B0 + iVar1) = (float)dVar10;
      *(float *)((int)&lbl_83229DB0 + iVar1) = (float)dVar10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    lVar3 = lVar3 + 0x10;
    iVar2 = iVar2 + 1;
  } while ((int)lVar3 < 0xa0);
  uVar4 = 0;
  uVar6 = 0;
  do {
    fn_82BE1050(*(void **)((int)&lbl_83175090 + uVar6),
                *(void **)((int)&PTR_lbl_83228220_831750b0 + uVar6),
                *(void **)((int)&lbl_831750D0 + uVar6),5 << (uVar4 & 0x3f));
    uVar6 = uVar6 + 4;
    uVar4 = uVar4 + 1;
  } while (uVar6 < 0x20);
  return;
}
