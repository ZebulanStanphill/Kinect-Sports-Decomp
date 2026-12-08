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
extern unsigned int DAT_821954d8;
extern unsigned int DAT_83270094;
extern unsigned int DAT_8327f894;
extern unsigned int DAT_8329618c;
extern int NAN();
extern int fn_82522ED8();
extern float fn_82539560();
extern int fn_8260DA20();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_825B9198(void)

{
  char cVar1;
  int iVar3;
  ulonglong uVar2;
  int *piVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  byte bVar8;
  undefined1 uVar9;
  double dVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  
  if (DAT_8329618c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_8329618c + 4);
  }
  if (iVar3 != 0) {
    if (DAT_8329618c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_8329618c + 4);
    }
    dVar17 = 0.0;
    dVar16 = dVar17;
    if (*(float *)(iVar3 + 0x838) <= 0.0) {
      dVar16 = (double)(*(float *)(iVar3 + 0x820) * DAT_8327f894);
    }
    if ((ulonglong)DAT_83270094 != 0) {
      dVar13 = 0.0010000000474974513;
      dVar15 = 1.0;
      dVar14 = -1.0;
      uVar2 = (ulonglong)DAT_83270094;
      do {
        iVar3 = (int)uVar2;
        uVar7 = *(uint *)(iVar3 + 4);
        uVar5 = (ulonglong)uVar7;
        cVar1 = *(char *)(iVar3 + 0x84);
        if (cVar1 == '\x01') {
          if ((double)*(float *)(iVar3 + 0x34) < dVar17) {
            *(float *)(iVar3 + 0x38) = (float)dVar14;
          }
          else {
            *(float *)(iVar3 + 0x38) = (float)dVar15;
          }
          uVar9 = 3;
LAB_825b9400:
          *(undefined1 *)(iVar3 + 0x84) = uVar9;
          *(undefined1 *)(iVar3 + 0x87) = 0;
        }
        else {
          if (cVar1 == '\x02') {
            if ((double)*(float *)(iVar3 + 0x34) < dVar17) {
              *(float *)(iVar3 + 0x38) = (float)dVar14;
            }
            else {
              *(float *)(iVar3 + 0x38) = (float)dVar15;
            }
            uVar9 = 4;
            goto LAB_825b9400;
          }
          if (cVar1 == '\x03') {
            bVar8 = *(byte *)(iVar3 + 0x87);
            if ((double)*(float *)(iVar3 + 0x3c) == dVar17) {
              if (bVar8 != 0) {
                *(float *)(iVar3 + 0x34) =
                     *(float *)(iVar3 + 0x28) * *(float *)(iVar3 + 0x28) * *(float *)(iVar3 + 0x34);
              }
            }
            else {
              dVar12 = (double)(float)((double)*(float *)(iVar3 + 0x3c) - dVar16);
              dVar11 = -dVar12;
              dVar10 = dVar17;
              if (*(float *)(&DAT_821954d8 +
                            ((uint)(byte)((dVar11 < dVar17) << 2) |
                            (uint)(NAN(dVar11) || NAN(dVar17)) << 2)) < 0.0) {
                dVar10 = dVar12;
              }
              *(float *)(iVar3 + 0x3c) = (float)dVar10;
              if (bVar8 != 0) {
                uVar6 = uVar5;
                fVar18 = fn_82539560((float)dVar10,*(float *)(iVar3 + 0x24),(float)dVar17,
                                     *(float *)(iVar3 + 0x30),*(float *)(iVar3 + 0x2c));
                uVar7 = (uint)uVar6;
                *(float *)((int)uVar2 + 0x34) = fVar18;
              }
            }
            iVar3 = (int)uVar2;
            *(float *)(iVar3 + 0x38) = -*(float *)(iVar3 + 0x38);
            *(byte *)(iVar3 + 0x87) = bVar8 ^ 1;
            if (((double)*(float *)(iVar3 + 0x28) != dVar15) &&
               (ABS((double)*(float *)(iVar3 + 0x34)) < dVar13)) {
LAB_825b9390:
              piVar4 = (int *)uVar2;
              if (*piVar4 != 0) {
                *(uint *)(*piVar4 + 4) = uVar7;
              }
              if ((int *)piVar4[1] != (int *)0x0) {
                *(int *)piVar4[1] = *piVar4;
              }
              *piVar4 = 0;
              piVar4[1] = 0;
              fn_82522ED8();
            }
          }
          else if (cVar1 == '\x04') {
            dVar10 = (double)*(float *)(iVar3 + 0x24);
            if (dVar10 <= (double)*(float *)(iVar3 + 0x3c)) goto LAB_825b9390;
            dVar12 = (double)(float)((double)*(float *)(iVar3 + 0x3c) + dVar16);
            dVar11 = (double)(float)(dVar10 - dVar12);
            if (*(float *)(&DAT_821954d8 +
                          ((uint)(byte)((dVar11 < dVar17) << 2) |
                          (uint)(NAN(dVar11) || NAN(dVar17)) << 2)) < 0.0) {
              dVar12 = dVar10;
            }
            *(float *)(iVar3 + 0x3c) = (float)dVar12;
            iVar3 = fn_8260DA20((double)(float)(dVar12 / dVar10),uVar2,uVar2 + 0x40,
                                *(undefined4 *)(iVar3 + 0x80));
            *(float *)(iVar3 + 0x34) = (float)(extraout_f1 * (double)*(float *)(iVar3 + 0x2c));
            *(float *)(iVar3 + 0x38) = -*(float *)(iVar3 + 0x38);
          }
        }
        uVar2 = uVar5;
      } while (uVar5 != 0);
    }
  }
  return;
}
