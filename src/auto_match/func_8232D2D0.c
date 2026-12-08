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

extern unsigned int DAT_821954d8;
extern int NAN();
extern void fn_8232C528();
extern int fn_82520780();
extern unsigned int lbl_83265A28;

void fn_8232D2D0(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (*(int *)(*(int *)(param_2 + 8) + 0x7ac) == 0) {
    *(float *)(param_2 + 0x88) = (float)((double)*(float *)(param_2 + 0x88) + param_1);
  }
  dVar9 = 0.0;
  if ((*(int *)(param_2 + 0x8c) != 0) && (*(int *)(param_2 + 0x90) != 0)) {
    dVar6 = (double)(float)((double)*(float *)(param_2 + 0x90) - param_1);
    dVar8 = -dVar6;
    dVar7 = dVar9;
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar8 < 0.0) << 2) | (uint)NAN(dVar8) << 2)) < 0.0
       ) {
      dVar7 = dVar6;
    }
    *(float *)(param_2 + 0x90) = (float)dVar7;
    if (dVar7 == 0.0) {
      piVar3 = *(int **)(param_2 + 0xc);
      iVar5 = piVar3[2];
      piVar3[2] = 2;
      (**(code **)(*piVar3 + 0x14))(piVar3,iVar5,2);
    }
  }
  iVar5 = *(int *)(*(int *)(param_2 + 8) + 0x5c0);
  if (iVar5 != *(int *)(param_2 + 0x7c)) {
    *(float *)(param_2 + 0x80) = (float)dVar9;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    if (iVar5 == *(int *)(*(int *)(param_2 + 8) + 0x6c4)) {
      fVar1 = *(float *)(param_2 + 0x44);
      fVar2 = *(float *)(param_2 + 0x48);
    }
    else {
      fVar1 = *(float *)(param_2 + 0x3c);
      fVar2 = *(float *)(param_2 + 0x40);
    }
    *(float *)(param_2 + 0x84) =
         (fVar2 - fVar1) * ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) + fVar1;
  }
  *(int *)(param_2 + 0x7c) = iVar5;
  if (iVar5 == 0) {
    if (*(float *)(param_2 + 0x34) < *(float *)(param_2 + 0x88)) {
      iVar5 = fn_82520780(&lbl_83265A28,*(float *)(param_2 + 0x38));
      iVar4 = 0;
      if (iVar5 == 0) {
        iVar4 = 2;
      }
      fn_8232C528(*(void **)(param_2 + 0xc),iVar4);
    }
  }
  else {
    fVar1 = (float)((double)*(float *)(param_2 + 0x80) + param_1);
    *(float *)(param_2 + 0x80) = fVar1;
    if (*(float *)(param_2 + 0x84) < fVar1) {
      iVar5 = *(int *)(param_2 + 0xc);
      iVar4 = fn_82520780(&lbl_83265A28,*(float *)(iVar5 + 0x78));
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 3;
      *(uint *)(iVar5 + 0xc) = -(uint)(iVar4 == 0) & 2;
    }
  }
  return;
}
