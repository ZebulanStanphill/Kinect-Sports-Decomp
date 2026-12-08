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
extern int fn_82522DF8();
extern float lbl_831DB304;
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_825F9620(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  if (*param_1 != 100) {
    puVar4 = (undefined4 *)fn_82522DF8(0x24);
    puVar4[8] = param_1[2];
    *param_1 = *param_1 + 1;
    dVar6 = 0.0;
    param_1[2] = (int)puVar4;
    puVar4[1] = 0;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    dVar7 = 1.0;
    puVar4[2] = ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 1.5 + 3.5;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    puVar4[3] = ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 0.5 + 0.5;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    puVar4[4] = ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 1.5 + 0.25;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    uVar2 = lbl_83265A28 & 0x7fffff;
    puVar4[6] = 0xffffff;
    *puVar4 = param_2;
    puVar4[5] = ((float)(uVar2 | 0x3f800000) - 1.0) * 0.7 + 0.8;
    iVar5 = fn_82522DF8(0x1c);
    puVar4[7] = iVar5;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    *(float *)puVar4[7] =
         (float)((double)(float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar7) *
                 2.0 - dVar7);
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    *(float *)(puVar4[7] + 4) =
         (float)((double)(float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar7) *
                 2.0 - dVar7);
    fVar3 = lbl_831DB304;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    *(float *)(puVar4[7] + 0x10) =
         ((float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar7) * 0.02 +
         (float)param_1[1]) - 0.01;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    *(float *)(puVar4[7] + 0x14) =
         -((float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar7) * 0.2 - fVar3) *
         (float)puVar4[5] + ABS(*(float *)(puVar4[7] + 0x10));
    if (dVar6 < (double)*(float *)(puVar4[7] + 0x14)) {
      *(float *)(puVar4[7] + 0x14) = (float)dVar6;
    }
    pfVar1 = (float *)puVar4[7];
    pfVar1[2] = pfVar1[4] * 0.05 + *pfVar1;
    iVar5 = puVar4[7];
    *(float *)(iVar5 + 0xc) = *(float *)(iVar5 + 0x14) * 0.05 + *(float *)(iVar5 + 4);
  }
  return;
}
