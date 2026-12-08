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
extern unsigned int DAT_820155b4;
extern unsigned int DAT_820155b8;

/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_82788C30(int param_1,float *param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  
  fVar1 = param_5[1];
  fVar2 = *param_5;
  uVar9 = *(uint *)(((&DAT_820155b4)[param_4] + 3) * 4 + param_3);
  uVar10 = *(uint *)(((&DAT_820155b8)[param_4] + 3) * 4 + param_3);
  pfVar13 = (float *)(*(int *)((uVar9 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0xc)) +
                     (uVar9 & 0xff) * 0xc);
  fVar3 = *pfVar13;
  pfVar12 = (float *)(*(int *)((uVar10 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0xc)) +
                     (uVar10 & 0xff) * 0xc);
  fVar4 = pfVar12[1];
  fVar5 = *pfVar12;
  if (-0.1 <= (fVar5 - fVar3) * (pfVar13[1] - fVar1) - (fVar3 - fVar2) * (fVar4 - pfVar13[1])) {
    fVar6 = param_2[1];
    fVar7 = *param_2;
    fVar8 = pfVar13[1];
    fVar11 = (fVar4 - fVar8) * (fVar2 - fVar7) - (fVar5 - fVar3) * (fVar1 - fVar6);
    if ((ABS(fVar7 - fVar2) + ABS(fVar6 - fVar1) + ABS(fVar3 - fVar5) + ABS(fVar8 - fVar4)) * 0.01
        <= ABS(fVar11)) {
      fVar11 = ((fVar6 - fVar8) * (fVar5 - fVar3) - (fVar7 - fVar3) * (fVar4 - fVar8)) / fVar11;
      fVar2 = (fVar2 - fVar7) * fVar11 + fVar7;
      fVar1 = (fVar1 - fVar6) * fVar11 + fVar6;
      param_5[1] = (fVar6 - fVar1) * 0.25 + fVar1;
      *param_5 = (fVar7 - fVar2) * 0.25 + fVar2;
    }
  }
  return;
}
