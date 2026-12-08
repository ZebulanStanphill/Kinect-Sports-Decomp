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

extern void fn_8265C9E0();
extern void fn_8265CA20();

/* WARNING: Inlined function: __savegprlr_17 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

undefined8 fn_82B652E0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  float *pfVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  uint uVar36;
  ulonglong uVar37;
  uint *puVar38;
  int iVar39;
  int iVar40;
  ulonglong uVar41;
  longlong lVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  undefined8 uVar51;
  longlong lVar52;
  double dVar53;
  
  if (*(char *)((int)param_1 + 0xb) == '\x05') {
    iVar39 = *param_1;
    iVar25 = param_1[1];
    uVar36 = *(uint *)(iVar39 + 0x68);
    if ((*(uint *)(iVar25 + 0x68) == uVar36 >> 1) ||
       ((*(uint *)(iVar25 + 0x68) == 1 && (uVar36 == 1)))) {
      if (((*(uint *)(iVar25 + 0x6c) == *(uint *)(iVar39 + 0x6c) >> 1) ||
          ((*(uint *)(iVar25 + 0x6c) == 1 && (*(uint *)(iVar39 + 0x6c) == 1)))) &&
         (*(uint *)(iVar25 + 0x70) == *(uint *)(iVar39 + 0x70) >> 1)) {
        if ((1 < uVar36) && ((uVar36 & 1) != 0)) {
          *(uint *)(iVar39 + 0x68) = *(uint *)(iVar39 + 0x68) & 0xfffffffe;
          iVar39 = *param_1;
          *(int *)(iVar39 + 0x74) = *(int *)(iVar39 + 0x74) - *(int *)(iVar39 + 0x78);
        }
        uVar36 = *(uint *)(*param_1 + 0x6c);
        if (1 < uVar36) {
          *(uint *)(*param_1 + 0x6c) = uVar36 & 0xfffffffe;
        }
        uVar36 = *(uint *)(*param_1 + 0x70);
        if (1 < uVar36) {
          *(uint *)(*param_1 + 0x70) = uVar36 & 0xfffffffe;
        }
        uVar34 = ((ulonglong)*(uint *)(param_1[1] + 0x68) & 0xfffffff) << 4;
        if (0xfffffff < *(uint *)(param_1[1] + 0x68)) {
          uVar34 = 0xffffffffffffffff;
        }
        fn_8265C9E0((int)uVar34);
        if ((uVar34 & 0xffffffff) == 0) {
          return 0xffffffff8007000e;
        }
        uVar36 = *(uint *)(*param_1 + 0x68);
        if (*(int *)(*param_1 + 0x6c) == 1) {
          uVar35 = ((ulonglong)uVar36 & 0x7ffffff) << 5;
          if (0xfffffff < ((ulonglong)uVar36 & 0x7fffffff) << 1) {
            uVar35 = 0xffffffffffffffff;
          }
          fn_8265C9E0((int)uVar35);
          puVar38 = (uint *)(*param_1 + 0x68);
          uVar49 = ((ulonglong)*puVar38 & 0xfffffff) * 0x10 + uVar35;
          uVar48 = uVar35;
          uVar50 = uVar49;
        }
        else {
          uVar35 = ((ulonglong)uVar36 & 0x3ffffff) << 6;
          if (0xfffffff < ((ulonglong)uVar36 & 0x3fffffff) << 2) {
            uVar35 = 0xffffffffffffffff;
          }
          fn_8265C9E0((int)uVar35);
          puVar38 = (uint *)(*param_1 + 0x68);
          uVar36 = *puVar38;
          uVar50 = ((ulonglong)uVar36 & 0xfffffff) * 0x10 + uVar35;
          uVar48 = ((ulonglong)uVar36 & 0x7ffffff) * 0x20 + uVar35;
          uVar49 = (ulonglong)uVar36 * 0x30 + uVar35;
        }
        if ((uVar35 & 0xffffffff) == 0) {
          uVar51 = 0xffffffff8007000e;
        }
        else {
          uVar44 = uVar49;
          uVar45 = uVar48;
          uVar46 = uVar50;
          uVar47 = uVar35;
          if (*puVar38 != 1) {
            uVar44 = uVar49 + 0x10;
            uVar45 = uVar48 + 0x10;
            uVar46 = uVar50 + 0x10;
            uVar47 = uVar35 + 0x10;
          }
          iVar39 = param_1[1];
          uVar41 = 0;
          iVar25 = (int)uVar35;
          if (*(int *)(iVar39 + 0x70) != 0) {
            dVar53 = 0.125;
            do {
              lVar42 = (uVar41 & 0x7fffffff) * 2;
              uVar43 = 0;
              if (*(int *)(iVar39 + 0x6c) != 0) {
                do {
                  lVar52 = (uVar43 & 0x7fffffff) * 2;
                  (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,lVar52,lVar42,uVar35);
                  if ((uVar50 & 0xffffffff) != (uVar35 & 0xffffffff)) {
                    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,lVar52,lVar42 + 1,uVar50);
                  }
                  if ((uVar48 & 0xffffffff) != (uVar35 & 0xffffffff)) {
                    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,lVar52 + 1,lVar42,uVar48);
                  }
                  if (((uVar49 & 0xffffffff) != (uVar50 & 0xffffffff)) &&
                     ((uVar49 & 0xffffffff) != (uVar48 & 0xffffffff))) {
                    (**(code **)(*(int *)*param_1 + 4))
                              ((int *)*param_1,lVar52 + 1,lVar42 + 1,uVar49);
                  }
                  uVar36 = 0;
                  uVar37 = uVar34;
                  if (*(int *)(param_1[1] + 0x68) != 0) {
                    do {
                      iVar40 = uVar36 * 0x20;
                      iVar39 = iVar40 + (int)uVar47;
                      iVar26 = iVar40 + iVar25;
                      iVar27 = iVar40 + (int)uVar50;
                      fVar17 = *(float *)(iVar40 + (int)uVar47);
                      iVar28 = iVar40 + (int)uVar46;
                      fVar18 = *(float *)(iVar40 + iVar25);
                      iVar29 = iVar40 + (int)uVar48;
                      iVar30 = iVar40 + (int)uVar45;
                      fVar1 = *(float *)(iVar39 + 8);
                      fVar2 = *(float *)(iVar26 + 8);
                      iVar31 = iVar40 + (int)uVar49;
                      fVar3 = *(float *)(iVar39 + 0xc);
                      fVar4 = *(float *)(iVar26 + 0xc);
                      iVar32 = iVar40 + (int)uVar44;
                      fVar19 = *(float *)(iVar40 + (int)uVar50);
                      fVar5 = *(float *)(iVar27 + 8);
                      fVar6 = *(float *)(iVar27 + 0xc);
                      fVar20 = *(float *)(iVar40 + (int)uVar46);
                      fVar7 = *(float *)(iVar28 + 8);
                      fVar8 = *(float *)(iVar28 + 0xc);
                      fVar21 = *(float *)(iVar40 + (int)uVar48);
                      fVar9 = *(float *)(iVar29 + 8);
                      fVar10 = *(float *)(iVar29 + 0xc);
                      fVar22 = *(float *)(iVar40 + (int)uVar45);
                      fVar11 = *(float *)(iVar30 + 8);
                      fVar12 = *(float *)(iVar30 + 0xc);
                      fVar23 = *(float *)(iVar40 + (int)uVar49);
                      fVar13 = *(float *)(iVar31 + 8);
                      fVar14 = *(float *)(iVar31 + 0xc);
                      fVar24 = *(float *)(iVar40 + (int)uVar44);
                      fVar15 = *(float *)(iVar32 + 8);
                      fVar16 = *(float *)(iVar32 + 0xc);
                      pfVar33 = (float *)uVar37;
                      pfVar33[1] = (float)((double)(*(float *)(iVar32 + 4) +
                                                   *(float *)(iVar31 + 4) +
                                                   *(float *)(iVar30 + 4) +
                                                   *(float *)(iVar29 + 4) +
                                                   *(float *)(iVar28 + 4) +
                                                   *(float *)(iVar27 + 4) +
                                                   *(float *)(iVar39 + 4) + *(float *)(iVar26 + 4))
                                          * dVar53);
                      uVar36 = uVar36 + 1;
                      *pfVar33 = (float)((double)(fVar24 + fVar23 + fVar21 + fVar20 + fVar19 + 
                                                  fVar18 + fVar17 + fVar22) * dVar53);
                      pfVar33[2] = (float)((double)(fVar15 + fVar13 + fVar11 + fVar9 + fVar7 + fVar5
                                                                                               + 
                                                  fVar1 + fVar2) * dVar53);
                      pfVar33[3] = (float)((double)(fVar16 + fVar14 + fVar12 + fVar10 + fVar8 + 
                                                  fVar6 + fVar3 + fVar4) * dVar53);
                      uVar37 = uVar37 + 0x10;
                    } while (uVar36 < *(uint *)(param_1[1] + 0x68));
                  }
                  (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1],uVar43,uVar41,uVar34);
                  iVar39 = param_1[1];
                  uVar43 = uVar43 + 1;
                } while ((uVar43 & 0xffffffff) < (ulonglong)*(uint *)(iVar39 + 0x6c));
              }
              uVar41 = uVar41 + 1;
            } while ((uVar41 & 0xffffffff) < (ulonglong)*(uint *)(iVar39 + 0x70));
          }
          fn_8265CA20(iVar25);
          uVar51 = 0;
        }
        fn_8265CA20((int)uVar34);
        return uVar51;
      }
    }
  }
  return 0xffffffff80004005;
}
