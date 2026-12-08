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

extern int fn_8259BB38();
extern int fn_8259C040();
extern float fn_8265BD18();
extern int fn_8265BF48();
extern int fn_827D86F0();
extern void fn_827DE010();
extern int * fn_827DE048();
extern int fn_82F6E2F0();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

undefined8 fn_826287A0(int *param_1,void *param_2,void *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  int iStack_d0;
  uint uStack_cc;
  uint auStack_c8 [2];
  uint auStack_c0 [2];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [72];
  
  fn_827DE048(auStack_a0);
  iVar8 = *param_1;
  iVar3 = iVar8 * 0x18 + 4;
  if (0 < iVar8) {
    piVar9 = param_1 + 5;
    dVar13 = -1.0;
    dVar15 = 0.0;
    dVar14 = 0.0010000000474974513;
    do {
      uStack_b8 = *(undefined8 *)piVar9;
      dVar16 = (double)(float)piVar9[-1];
      iVar1 = piVar9[-3];
      pvVar10 = (void *)((int)param_1 + piVar9[-4] + iVar3);
      uVar5 = fn_8265BF48(pvVar10,0);
      if (uVar5 != 0 && (uVar5 & 0xff000000) < 0x7a000000) {
        uVar12 = (uint)uVar5;
        uStack_cc = uVar12;
        fn_827D86F0(param_3,&uStack_cc,pvVar10);
        uVar11 = (uint)(byte)(uVar5 >> 0x18);
        if ((uVar5 & 0xffffffff) == 0) {
          uVar11 = 0x7a;
        }
        fVar17 = fn_8265BD18(uVar11);
        if ((dVar16 == dVar15) || (bVar2 = false, dVar16 == dVar13)) {
          bVar2 = true;
        }
        if (((uVar12 & 0xff000000) != 0x7a000000) &&
           (((fVar17 <= (float)(dVar16 + dVar14) || (bVar2)) &&
            (uStack_cc = uVar11, auStack_c8[0] = uVar12,
            fn_827DE010(param_2,auStack_c8,&uStack_b8,&uStack_cc), param_4 != 0)))) {
          auStack_c8[0] = uVar12;
          fn_8259BB38(&iStack_d0,param_4,auStack_c8);
          if (iStack_d0 == *(int *)(param_4 + 4)) {
            auStack_c0[1] = 0;
            auStack_c0[0] = uVar12;
            piVar6 = (int *)fn_8259C040(auStack_b0,param_4,auStack_c0);
            iStack_d0 = *piVar6;
          }
          iVar4 = iStack_d0;
          uVar7 = fn_82F6E2F0((int)param_1 + iVar1 + iVar3);
          *(undefined4 *)(iVar4 + 0xc) = uVar7;
        }
      }
      iVar8 = iVar8 + -1;
      piVar9 = piVar9 + 6;
    } while (iVar8 != 0);
  }
  return 0;
}
