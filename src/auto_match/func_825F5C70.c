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

/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_825F5C70(double param_1,double param_2,double param_3,double param_4,int param_5,
                float *param_6)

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
  float *pfVar13;
  ulonglong uVar14;
  
  if (*(int *)(param_5 + 0x20) < 100) {
    uVar14 = 0x90;
    fn_82522D98(0x90);
    if ((uVar14 & 0xffffffff) != 0) {
      fVar1 = param_6[0xd];
      fVar2 = param_6[1];
      fVar3 = param_6[5];
      fVar4 = param_6[9];
      *(int *)(param_5 + 0x20) = *(int *)(param_5 + 0x20) + 1;
      pfVar13 = (float *)uVar14;
      pfVar13[0x1a] = 0.6;
      *(undefined1 *)(pfVar13 + 0x1f) = 1;
      pfVar13[0x1b] = 0.0;
      pfVar13[0x20] = 0.0;
      fVar5 = param_6[0xe];
      fVar6 = param_6[2];
      fVar7 = *param_6;
      pfVar13[0x1c] = (float)param_1;
      pfVar13[0x1d] = 1.0;
      pfVar13[7] = fVar1;
      pfVar13[8] = fVar6;
      pfVar13[0xb] = fVar5;
      pfVar13[0xe] = fVar6;
      pfVar13[0x18] = (float)param_3;
      pfVar13[0x19] = (float)param_4;
      pfVar13[0x1e] = (float)param_2;
      *pfVar13 = fVar7;
      fVar8 = param_6[6];
      fVar9 = param_6[10];
      fVar10 = param_6[0xc];
      fVar11 = param_6[4];
      fVar12 = param_6[8];
      pfVar13[1] = fVar11;
      pfVar13[2] = fVar12;
      pfVar13[3] = fVar10;
      pfVar13[4] = fVar2;
      pfVar13[5] = fVar3;
      pfVar13[6] = fVar4;
      pfVar13[9] = fVar8;
      pfVar13[10] = fVar9;
      pfVar13[0xc] = fVar7;
      pfVar13[0xd] = fVar2;
      pfVar13[0xf] = -(fVar10 * fVar7 + fVar5 * fVar6 + fVar1 * fVar2);
      pfVar13[0x10] = fVar11;
      pfVar13[0x11] = fVar3;
      pfVar13[0x12] = fVar8;
      pfVar13[0x13] = -(fVar10 * fVar11 + fVar5 * fVar8 + fVar1 * fVar3);
      pfVar13[0x14] = fVar12;
      pfVar13[0x15] = fVar4;
      pfVar13[0x16] = fVar9;
      pfVar13[0x17] = -(fVar10 * fVar12 + fVar5 * fVar9 + fVar1 * fVar4);
      pfVar13[0x21] = *(float *)(param_5 + 4);
      *(float **)(param_5 + 4) = pfVar13;
    }
  }
  return;
}
