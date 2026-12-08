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

extern int fn_82436C08();
extern unsigned int lbl_831D37A4;
extern unsigned int lbl_83265A28;

undefined8 fn_82454228(undefined8 param_1,undefined8 param_2,int param_3)

{
  float fVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  
  iVar4 = fn_82436C08(param_2);
  uVar5 = 0;
  puVar2 = *(uint **)(*(int *)(*(int *)(*(int *)((int)param_2 + 0x40) + 4) + 0x40) + 0x208);
  uVar7 = *puVar2;
  if (uVar7 == 0) {
    uVar5 = puVar2[1];
  }
  else if (uVar7 == 1) {
    uVar5 = puVar2[2];
  }
  else if (uVar7 < 3) {
    uVar5 = puVar2[3];
  }
  else if (uVar7 == 3) {
    uVar5 = puVar2[4];
  }
  iVar3 = 0x10;
  if (*(int *)(*(int *)(param_3 + 0x1a0) + 0x24) == 0) {
    pfVar6 = (float *)(uVar5 + 0x14);
    iVar3 = 8;
  }
  else {
    pfVar6 = (float *)(uVar5 + 0x24);
  }
  uVar7 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  lbl_83265A28 = uVar7 * 0x19660d + 0x3c6ef35f;
  if ((pfVar6[1] - *pfVar6) * ((float)(uVar7 & 0x7fffff | 0x3f800000) - 1.0) + *pfVar6 <=
      ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 100.0) {
    fVar1 = *(float *)(iVar4 + iVar3);
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    *(dword *)param_1 =
         (int)(((((float *)(iVar4 + iVar3))[1] - fVar1) *
                ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) + fVar1) * 100.0);
  }
  else {
    *(dword *)param_1 = lbl_831D37A4;
  }
  return param_1;
}
