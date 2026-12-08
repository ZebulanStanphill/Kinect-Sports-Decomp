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
extern void fn_822315A0();
extern int fn_822BD338();
extern int fn_822CFA98();
extern int fn_82379660();
extern unsigned int lbl_831DCD58;
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_822CE290(longlong param_1,int *param_2,void *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 in_r0;
  uint uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStack_60 [4];
  float fStack_5c;
  undefined1 auStack_50 [32];
  
  uVar4 = fn_822BD338(param_3,"bump");
  dVar14 = 0.0;
  dVar16 = 1.0;
  if ((uVar4 & 0xff) == 0) {
    uVar4 = fn_822BD338(param_3,"counter");
    if ((uVar4 & 0xff) != 0) goto LAB_822ce488;
    uVar4 = fn_822BD338(param_3,"reach");
    if ((uVar4 & 0xff) != 0) {
      iVar5 = fn_822CFA98();
      if (iVar5 != 0) {
        if ((*(int *)(*param_2 + 0x2148) < 0x18) &&
           (*(int *)(&lbl_831DCD58 + *(int *)(*param_2 + 0x2148) * 4) == 3)) {
          dVar10 = 0.5;
        }
        else {
          dVar10 = 1.2999999523162842;
        }
        goto LAB_822ce494;
      }
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      fVar1 = (float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar16) + 0.5;
      goto LAB_822ce48c;
    }
    uVar4 = fn_822BD338(param_3,"set");
    if ((uVar4 & 0xff) == 0) {
      uVar4 = fn_822BD338(param_3,"spike");
      if ((uVar4 & 0xff) == 0) {
        uVar4 = fn_822BD338(param_3,"spike_jump");
        if ((uVar4 & 0xff) == 0) {
          uVar4 = fn_822BD338(param_3,"dink_jump");
          if ((uVar4 & 0xff) == 0) {
            uVar4 = fn_822BD338(param_3,"spike_super");
            if ((uVar4 & 0xff) == 0) {
              uVar4 = fn_822BD338(param_3,"baseline_dive");
              if ((uVar4 & 0xff) == 0) {
                uVar4 = fn_822BD338(param_3,"directed_dive");
                if ((uVar4 & 0xff) == 0) goto LAB_822ce554;
                dVar10 = 0.3799999952316284;
              }
              else {
                dVar10 = 0.6299999952316284;
              }
            }
            else {
              dVar10 = 1.9199999570846558;
            }
          }
          else {
            dVar10 = 2.559999942779541;
          }
        }
        else {
          dVar10 = 1.899999976158142;
        }
      }
      else {
        dVar10 = 1.600000023841858;
      }
    }
    else {
      dVar10 = 1.5;
    }
  }
  else {
LAB_822ce488:
    fVar1 = 0.75;
LAB_822ce48c:
    dVar10 = (double)fVar1;
    if (dVar10 <= dVar14) goto LAB_822ce554;
  }
LAB_822ce494:
  iVar5 = (int)param_1;
  dVar12 = (double)*(float *)(iVar5 + 0x238);
  if (0.21000000834465027 <= (double)*(float *)(iVar5 + 0x238)) {
    dVar12 = 0.21000000834465027;
  }
  param_1 = param_1 + 0x220;
  dVar9 = 0.20000000298023224;
  dVar11 = 0.009999999776482582;
  dVar12 = -dVar12;
  dVar8 = 0.03999999910593033;
  puVar2 = (undefined4 *)((int)in_r0 + (int)param_1 & 0xfffffff0);
  uVar21 = *puVar2;
  uVar22 = puVar2[1];
  uVar23 = puVar2[2];
  uVar24 = puVar2[3];
  dVar15 = dVar14;
  do {
    dVar12 = (double)(float)(dVar12 + dVar11);
    iVar6 = fn_82379660((double)(float)((double)*(float *)(iVar5 + 0x238) + dVar12),auStack_50,
                        *param_2);
    iVar3 = (int)in_r0;
    puVar2 = (undefined4 *)(iVar3 + iVar6 & 0xfffffff0);
    uVar17 = *puVar2;
    uVar18 = puVar2[1];
    uVar19 = puVar2[2];
    uVar20 = puVar2[3];
    puVar2 = (undefined4 *)((uint)(auStack_60 + iVar3) & 0xfffffff0);
    *puVar2 = uVar17;
    puVar2[1] = uVar18;
    puVar2[2] = uVar19;
    puVar2[3] = uVar20;
    dVar13 = (double)fStack_5c;
    dVar7 = ABS((double)(float)(dVar13 - dVar10));
    if (dVar7 < dVar16) {
      dVar14 = dVar12;
      dVar16 = dVar7;
    }
    if (dVar7 <= dVar8) break;
    if (dVar9 <= dVar12) goto LAB_822ce544;
  } while (dVar15 < dVar13);
  if ((dVar9 <= dVar12) || (dVar13 <= dVar15)) {
LAB_822ce544:
    dVar12 = (double)*(float *)(iVar5 + 0x238) + dVar14;
    puVar2 = (undefined4 *)(iVar3 + (int)param_1 & 0xfffffff0);
    *puVar2 = uVar21;
    puVar2[1] = uVar22;
    puVar2[2] = uVar23;
    puVar2[3] = uVar24;
  }
  else {
    dVar12 = (double)*(float *)(iVar5 + 0x238) + dVar12;
    puVar2 = (undefined4 *)(iVar3 + (int)param_1 & 0xfffffff0);
    *puVar2 = uVar17;
    puVar2[1] = uVar18;
    puVar2[2] = uVar19;
    puVar2[3] = uVar20;
  }
  *(float *)(iVar5 + 0x238) = (float)dVar12;
LAB_822ce554:
  if ((void *)param_2[1] != (void *)0x0) {
    fn_822315A0((void *)param_2[1]);
  }
  return;
}
