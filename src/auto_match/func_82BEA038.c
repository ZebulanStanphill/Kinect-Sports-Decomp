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

extern void fn_82BA02A8();
extern unsigned int lbl_8322B22C;

/* WARNING: Inlined function: __savegprlr_28 */

char fn_82BEA038(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  
  if (((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (lbl_8322B22C == 0)) {
LAB_82bea170:
    cVar8 = '\0';
  }
  else {
    bVar7 = false;
    fn_82BA02A8();
    fn_82BA02A8();
    iVar9 = 0;
    pfVar10 = (float *)(lbl_8322B22C + 0xd8);
    do {
      if (0.0 < pfVar10[-1]) {
        fVar1 = *param_2;
        fVar2 = *param_1;
      }
      else {
        fVar1 = *param_1;
        fVar2 = *param_2;
      }
      if (0.0 < *pfVar10) {
        fVar3 = param_2[1];
        fVar4 = param_1[1];
      }
      else {
        fVar3 = param_1[1];
        fVar4 = param_2[1];
      }
      if (0.0 < pfVar10[1]) {
        fVar5 = param_2[2];
        fVar6 = param_1[2];
      }
      else {
        fVar5 = param_1[2];
        fVar6 = param_2[2];
      }
      if (*pfVar10 * fVar3 + pfVar10[-1] * fVar1 + pfVar10[1] * fVar5 + pfVar10[2] < 0.0)
      goto LAB_82bea170;
      if (*pfVar10 * fVar4 + pfVar10[-1] * fVar2 + pfVar10[1] * fVar6 + pfVar10[2] <= 0.0) {
        bVar7 = true;
      }
      iVar9 = iVar9 + 1;
      pfVar10 = pfVar10 + 4;
    } while (iVar9 < 6);
    cVar8 = !bVar7 + '\x01';
  }
  return cVar8;
}
