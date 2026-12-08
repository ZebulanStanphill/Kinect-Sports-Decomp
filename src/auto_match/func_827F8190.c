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

extern unsigned short fn_827F7210();
extern unsigned short fn_827F7218();
extern void fn_827F7230();
extern void fn_827F98C8();
extern unsigned __int64 fn_827F99E8();
extern unsigned char fn_827F9B68();
extern void fn_82800A48();
extern int fn_82800A60();
extern void fn_8280ACD8();
extern void fn_8280AD30();
extern void fn_8280B1E8();
extern void fn_8280B240();
extern void fn_8280CB70();
extern int fn_8280CE38();
extern void fn_8280D8B0();
extern void fn_8280E168();

/* WARNING: Inlined function: __savegprlr_19 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_827F8190(void *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  ushort uVar5;
  ulonglong uVar2;
  int iVar3;
  uchar uVar7;
  uchar uVar8;
  uint uVar4;
  longlong lVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  float *pfVar15;
  ulonglong uVar16;
  float *pfVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 *puStack_2e0;
  float *pfStack_2dc;
  uint auStack_2d8 [2];
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [64];
  undefined1 auStack_260 [64];
  undefined1 auStack_220 [64];
  undefined1 auStack_1e0 [64];
  undefined1 auStack_1a0 [64];
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [112];
  ushort uVar6;
  
  puVar14 = *(undefined4 **)((int)param_1 + 0x20);
  uVar1 = *(undefined4 *)((int)param_1 + 0x24);
  puVar11 = *(ushort **)((int)param_1 + 0x28);
  iVar3 = *(int *)((int)param_1 + 0x84);
  uVar5 = fn_827F7210((int)param_1);
  uVar16 = 0;
  uVar12 = 0;
  if ((ulonglong)uVar5 != 0) {
    pfVar15 = (float *)(iVar3 + 0x14);
    dVar19 = -1.0;
    dVar23 = 1.0;
    do {
      uVar4 = (uint)uVar16;
      uVar2 = fn_827F99E8((int)param_1,uVar4);
      if ((int)uVar2 == 0) {
        lVar13 = uVar16 * 0x40 + (ulonglong)*(uint *)((int)param_1 + 0xc);
        iVar3 = fn_82800A60((int)param_1);
        if (iVar3 == 0) {
          puStack_2e0 = auStack_e0;
        }
        else {
          fn_82800A48((int)param_1,uVar4,&puStack_2e0);
        }
        uVar7 = fn_827F9B68((int)param_1,uVar4);
        if (((puVar14 == (undefined4 *)0x0) || (puVar11 == (ushort *)0x0)) ||
           ((ulonglong)*puVar11 == 0xffff)) {
LAB_827f826c:
          iVar3 = 0;
        }
        else {
          iVar3 = 1;
          if (*puVar11 != uVar16) goto LAB_827f826c;
        }
        fn_827F98C8((int)param_1,uVar4,&pfStack_2dc);
        if (uVar7 == '\0') {
          fn_8280B240(puStack_2e0,*pfStack_2dc,pfStack_2dc[1],pfStack_2dc[2]);
        }
        else {
          fStack_2d0 = pfVar15[-1];
          fStack_2cc = *pfVar15;
          fStack_2c8 = pfVar15[1];
          dVar22 = (double)pfVar15[3];
          dVar21 = (double)pfVar15[4];
          dVar20 = (double)pfVar15[5];
          if (*(ushort *)(pfStack_2dc + 10) != 0xffff) {
            uVar8 = fn_827F9B68((int)param_1,(uint)*(ushort *)(pfStack_2dc + 10));
            if (uVar8 != '\0') {
              dVar18 = (double)pfVar15[6];
              iVar10 = (uint)*(ushort *)(pfStack_2dc + 10) * 0x30 + *(int *)((int)param_1 + 0x84);
              dVar22 = (double)(float)(dVar22 / (double)(float)((double)(float)((double)*(float *)(
                                                  iVar10 + 0x20) - dVar23) * dVar18 + dVar23));
              dVar21 = (double)(float)(dVar21 / (double)(float)((double)(float)((double)*(float *)(
                                                  iVar10 + 0x24) - dVar23) * dVar18 + dVar23));
              dVar20 = (double)(float)(dVar20 / (double)(float)((double)(float)((double)*(float *)(
                                                  iVar10 + 0x28) - dVar23) * dVar18 + dVar23));
            }
          }
          pfVar17 = pfStack_2dc;
          fn_8280ACD8(auStack_2a0);
          while (*(short *)(pfVar17 + 10) != -1) {
            pfVar17 = (float *)((uint)*(ushort *)(pfVar17 + 10) * 0x34 + *(int *)((int)param_1 + 8))
            ;
            fn_8280CE38(auStack_220,pfVar17 + 6);
            fn_8280CB70(auStack_220,auStack_2a0,auStack_2a0);
          }
          fn_8280AD30(auStack_2a0,&fStack_2d0,&fStack_2d0);
          fn_8280E168(auStack_2b0,pfVar15[-5],pfVar15[-4],pfVar15[-3],pfVar15[-2]);
          fn_8280D8B0(pfStack_2dc + 6,auStack_2c0);
          fn_8280CE38(auStack_120,auStack_2c0);
          fn_8280B1E8(auStack_1a0,(float)dVar22,(float)dVar21,(float)dVar20);
          fn_8280CE38(auStack_260,pfStack_2dc + 6);
          fn_8280CE38(auStack_1e0,auStack_2b0);
          fn_8280B240(auStack_160,pfStack_2dc[3] + fStack_2d0,pfStack_2dc[4] + fStack_2cc,
                      pfStack_2dc[5] + fStack_2c8);
          fn_8280B240(puStack_2e0,(float)((double)pfStack_2dc[3] * dVar19),
                      (float)((double)pfStack_2dc[4] * dVar19),
                      (float)((double)pfStack_2dc[5] * dVar19));
          fn_8280CB70(auStack_120,puStack_2e0,puStack_2e0);
          fn_8280CB70(auStack_1a0,puStack_2e0,puStack_2e0);
          fn_8280CB70(auStack_260,puStack_2e0,puStack_2e0);
          fn_8280CB70(auStack_1e0,puStack_2e0,puStack_2e0);
          fn_8280CB70(auStack_160,puStack_2e0,puStack_2e0);
        }
        uVar6 = fn_827F7218((int)param_1,uVar4);
        uVar4 = (uint)(short)uVar6;
        if (uVar4 == 0xffff) {
          fn_827F7230(param_1,auStack_2d8);
          uVar2 = (ulonglong)auStack_2d8[0];
        }
        else {
          fn_827F9B68((int)param_1,(uint)uVar6);
          uVar2 = ((ulonglong)uVar4 & 0x3ffffff) * 0x40 + (ulonglong)*(uint *)((int)param_1 + 0xc);
          auStack_2d8[0] = (uint)uVar2;
        }
        if ((param_2 & 2) == 0) {
          if ((uVar7 == '\0') || (iVar3 == 0)) {
            fn_8280CB70((void *)uVar2,puStack_2e0,(void *)lVar13);
          }
          else {
            if (uVar4 == 0xffff) {
              lVar9 = 0;
            }
            else {
              lVar9 = (ulonglong)*(ushort *)(pfStack_2dc + 10) * 0x34 +
                      (ulonglong)*(uint *)((int)param_1 + 8);
            }
            (*(code *)*puVar14)(uVar2,puStack_2e0,lVar13,uVar1,pfStack_2dc,lVar9,uVar12 & 0xffff);
          }
          puVar14 = puVar14 + iVar3;
          puVar11 = puVar11 + iVar3;
          uVar12 = iVar3 + uVar12;
        }
      }
      pfVar15 = pfVar15 + 0xc;
      uVar16 = uVar16 + 1 & 0xffff;
    } while (uVar16 < uVar5);
  }
  return;
}
