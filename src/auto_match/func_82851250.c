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
extern void fn_8280AD30();
extern void fn_8280CB70();
extern void fn_828105C8();
extern float fn_82810BE8();
extern void fn_82850FA8();
extern void fn_828510B8();

/* WARNING: Inlined function: __savegprlr_20 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

undefined1
fn_82851250(double param_1,double param_2,void *param_3,void *param_4,void *param_5,void *param_6,
           ulonglong param_7,ulonglong param_8,ulonglong param_9)

{
  undefined1 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [8];
  float fStack_d8;
  undefined1 auStack_d0 [8];
  float fStack_c8;
  float fStack_b8;
  float fStack_a8;
  
  uVar1 = 0;
  if ((*(int *)((int)param_3 + 0x178) != 0) &&
     (*(int *)((int)((param_9 + 2 & 0xffffffff) << 2) + (int)param_4) != 0)) {
    uVar3 = param_7;
    fn_8280CB70(param_5,param_6,auStack_d0);
    uVar10 = 0;
    if (*(int *)((int)param_3 + 0x178) != 0) {
      iVar8 = 0;
      iVar9 = 0;
      dVar14 = 0.0;
      do {
        puVar11 = (uint *)(*(int *)((int)param_3 + 0x17c) + iVar9);
        fn_8280AD30(auStack_d0,puVar11 + 2,auStack_e0);
        fn_828105C8(auStack_f0,fStack_c8,fStack_b8,fStack_a8);
        dVar15 = ABS((double)fStack_d8);
        fVar16 = fn_82810BE8(auStack_f0);
        dVar15 = (double)(float)((double)((float)(dVar15 * param_1) / fVar16) + param_2);
        uVar6 = (ulonglong)*puVar11 - 1;
        if ((param_8 & 0xffffffff) <= ((ulonglong)*puVar11 - 1 & 0xffffffff)) {
          uVar6 = param_8;
        }
        uVar12 = uVar6;
        if ((param_7 & 0xffffffff) <= (uVar6 & 0xffffffff)) {
          uVar12 = param_7;
        }
        if ((uVar12 & 0xffffffff) <= (uVar6 & 0xffffffff)) {
          lVar4 = (uVar12 & 0xfffffff) << 4;
          uVar2 = uVar12;
          do {
            uVar5 = uVar2;
            if (dVar15 < (double)*(float *)((int)lVar4 + puVar11[1])) break;
            lVar4 = lVar4 + 0x10;
            uVar2 = uVar5 + 1;
            uVar12 = uVar5;
          } while ((uVar5 + 1 & 0xffffffff) <= (uVar6 & 0xffffffff));
        }
        if ((uVar12 & 0xffffffff) !=
            (ulonglong)
            *(uint *)(*(int *)((int)((param_9 + 0x10 & 0xffffffff) << 2) + (int)param_4) + iVar8)) {
          uVar1 = 1;
          uVar3 = param_9;
          fn_82850FA8(param_3,param_4,uVar10,(uint)uVar12,(int)param_9);
        }
        dVar13 = dVar14;
        if ((uVar12 + 1 & 0xffffffff) < (ulonglong)*puVar11) {
          pfVar7 = (float *)((int)((uVar12 & 0xffffffff) << 4) + puVar11[1]);
          dVar13 = (double)*pfVar7;
          dVar13 = (double)((float)(dVar15 - dVar13) / (float)((double)pfVar7[4] - dVar13));
        }
        fn_828510B8(param_3,param_4,uVar10,(uint)uVar12,(float)dVar13,(int)uVar3);
        uVar10 = uVar10 + 1;
        iVar9 = iVar9 + 0x14;
        iVar8 = iVar8 + 4;
      } while (uVar10 < *(uint *)((int)param_3 + 0x178));
    }
  }
  return uVar1;
}
