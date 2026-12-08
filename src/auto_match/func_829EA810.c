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

extern unsigned int * fn_829E9888();
extern float fn_829E9C08();
extern void fn_829E9CB0();
extern int fn_829EA248();
extern void fn_829EC0C0();
extern int fn_829EE088();
extern int fn_829EE1D8();
extern void fn_829EE4F0();
extern unsigned int fn_829EE5F8();
extern double fn_82F68918();
extern double fn_82F6B2A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Inlined function: __savefpr_24 */
/* WARNING: Inlined function: __restfpr_24 */

longlong fn_829EA810(longlong param_1,uint param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  longlong lVar3;
  int iVar7;
  float *pfVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float fVar22;
  undefined4 uStack_e0;
  float *pfStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [20];
  undefined4 uStack_b8;
  int iStack_b4;
  
  uVar4 = fn_829EE5F8(param_2,param_3);
  uVar9 = (ulonglong)param_3 / (ulonglong)uVar4;
  dVar19 = 1.0;
  dVar15 = (double)uVar9;
  dVar18 = (double)(float)((double)((ulonglong)param_2 / (ulonglong)uVar4) / dVar15);
  if (dVar18 < 1.0) {
    dVar18 = dVar19;
  }
  uStack_e0 = 0;
  pfStack_dc = (float *)0x0;
  uStack_d8 = 0;
  dVar17 = (double)(float)(dVar18 * 5.0);
  uStack_d4 = 0;
  iVar7 = (int)((ulonglong)param_2 / (ulonglong)uVar4);
  lVar12 = param_1;
  fn_829EE4F0((void *)param_1,uVar9,iVar7);
  if (-1 < lVar12) {
    iVar5 = fn_829EA248(&uStack_e0,1 - (int)(dVar17 * -2.0));
    lVar12 = (longlong)iVar5;
    if (-1 < lVar12) {
      pvVar6 = fn_829E9888(auStack_d0);
      pfVar2 = pfStack_dc;
      lVar3 = (longlong)(int)pvVar6;
      uVar10 = 0;
      if (uVar9 != 0) {
        dVar16 = 0.0;
        do {
          dVar21 = (double)(float)((double)(uint)((int)uVar10 * iVar7) / dVar15);
          if (((uVar10 & 0xffffffff) == 0) && (dVar18 == dVar19)) {
            *pfVar2 = (float)dVar19;
            uVar11 = 0;
            lVar12 = 1;
          }
          else {
            dVar13 = fn_82F6B2A8((double)(float)(dVar21 - dVar17));
            uVar11 = (ulonglong)(uint)(int)dVar13;
            dVar14 = fn_82F68918((double)(float)(dVar21 + dVar17));
            iVar5 = 0;
            lVar12 = ((uint)(int)dVar14 - uVar11) + 1;
            if (0 < lVar12) {
              dVar20 = (double)(float)(dVar19 / dVar18);
              pfVar8 = pfVar2 + -1;
              dVar14 = dVar16;
              do {
                fVar22 = fn_829E9C08((float)((double)(float)((double)(longlong)(iVar5 + (int)dVar13)
                                                            - dVar21) * dVar20),(void *)lVar3);
                iVar5 = iVar5 + 1;
                pfVar8 = pfVar8 + 1;
                *pfVar8 = fVar22;
                dVar14 = (double)(float)((double)fVar22 + dVar14);
              } while (iVar5 < (int)lVar12);
              pfVar8 = pfVar2 + -1;
              lVar3 = lVar12;
              do {
                pfVar1 = pfVar8 + 1;
                pfVar8 = pfVar8 + 1;
                *pfVar8 = *pfVar1 * (float)(dVar19 / dVar14);
                lVar3 = lVar3 + -1;
              } while (lVar3 != 0);
            }
          }
          iVar5 = fn_829EE088(auStack_d0,(int)lVar12,0,(void *)0x0);
          lVar12 = (longlong)iVar5;
          if (lVar12 < 0) break;
          memcpy(uStack_b8,pfVar2,iStack_b4 << 2);
          lVar3 = fn_829EE1D8(param_1,uVar10,uVar11,auStack_d0);
          uVar10 = uVar10 + 1;
        } while ((uVar10 & 0xffffffff) < uVar9);
      }
      fn_829EC0C0(auStack_cc);
    }
  }
  fn_829E9CB0(&uStack_e0);
  return lVar12;
}
