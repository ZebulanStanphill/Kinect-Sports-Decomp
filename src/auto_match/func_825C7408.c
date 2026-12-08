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

extern void fn_82522D98();
extern int fn_82522ED8();
extern void fn_8262FBD8();
extern int fn_8263BDD8();
extern int fn_82A94798();
extern void fn_82A98CB8();
extern int fn_82F64318();
extern int fn_82F643F8();
extern unsigned int lbl_83265A28;
extern unsigned int lbl_83282278;

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

void fn_825C7408(void)

{
  void *pvVar1;
  undefined2 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fStack_d0;
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [120];
  
  lVar3 = 0x1000;
  fn_82522D98(0x1000);
  dVar12 = 0.5;
  lVar4 = 0x400;
  dVar10 = 6.2831854820251465;
  dVar9 = 3.1415927410125732;
  dVar13 = 1.0;
  dVar11 = 65535.0;
  lVar5 = lVar3;
  do {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    fStack_d0 = (float)(lbl_83265A28 & 0x7fffff | 0x3f800000);
    dVar7 = (double)(float)((double)(float)((double)fStack_d0 - dVar13) * dVar10 - dVar9);
    dVar6 = (double)fn_82F64318(dVar7);
    dVar8 = (double)(float)((double)(float)((double)(float)dVar6 + dVar13) * dVar12);
    dVar6 = (double)fn_82F643F8(dVar7);
    lVar4 = lVar4 + -1;
    (*((unsigned char *)(&(uStack_c0)) + 6)) = (undefined2)(longlong)(dVar8 * dVar11);
    uVar2 = (*((unsigned char *)(&(uStack_c0)) + 6));
    uStack_c0 = (longlong)
                ((double)(float)((double)(float)((double)(float)dVar6 + dVar13) * dVar12) * dVar11);
    *(undefined2 *)lVar5 = (*((unsigned char *)(&(uStack_c0)) + 6));
    ((undefined2 *)lVar5)[1] = uVar2;
    pvVar1 = lbl_83282278;
    lVar5 = lVar5 + 4;
  } while (lVar4 != 0);
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0x20;
  uStack_a4 = 0x20;
  fn_82A94798(lbl_83282278,0,auStack_a0);
  fn_8263BDD8(pvVar1,0,0,0x1000,&fStack_d0,auStack_cc,&uStack_c0,auStack_c8);
  fn_82A98CB8();
  fn_8262FBD8(pvVar1,*(uint *)((int)pvVar1 + 0x20) & 0xfffff000,
              *(uint *)((int)pvVar1 + 0x30) & 0xfffff000);
  fn_82522ED8(lVar3);
  return;
}
