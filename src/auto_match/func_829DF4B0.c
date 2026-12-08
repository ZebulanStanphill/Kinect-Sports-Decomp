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

extern int fn_829DEF00();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_829DF4B0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  fVar3 = (float)(longlong)(param_2[0x30] - param_2[0x24]) * 0.5;
  *(float *)(param_1 + 0x18) = fVar3;
  if (5.0 < fVar3) {
    iVar8 = param_2[0x24];
    iVar1 = param_2[0x27];
    iVar5 = iVar8;
    if (iVar1 <= iVar8) {
      iVar5 = iVar1;
    }
    iVar7 = param_2[0x30];
    iVar2 = param_2[0x33];
    iVar6 = iVar7;
    if (iVar2 <= iVar7) {
      iVar6 = iVar2;
    }
    if (iVar5 < iVar6) {
      iVar7 = iVar8;
      if (iVar1 <= iVar8) {
        iVar7 = iVar1;
      }
    }
    else if (iVar2 <= iVar7) {
      iVar7 = iVar2;
    }
    *param_3 = (int)(-(*(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x18) -
                      (float)(longlong)iVar7) + 0.5);
    iVar8 = param_2[0x27];
    iVar1 = param_2[0x24];
    iVar5 = iVar1;
    if (iVar1 <= iVar8) {
      iVar5 = iVar8;
    }
    iVar7 = param_2[0x30];
    iVar2 = param_2[0x33];
    iVar6 = iVar7;
    if (iVar7 <= iVar2) {
      iVar6 = iVar2;
    }
    if (iVar6 < iVar5) {
      iVar7 = iVar1;
      if (iVar1 <= iVar8) {
        iVar7 = iVar8;
      }
    }
    else if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    param_3[2] = (int)(*(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x18) +
                       (float)(longlong)iVar7 + 0.5);
    iVar8 = param_2[0x25];
    if (param_2[0x31] <= param_2[0x25]) {
      iVar8 = param_2[0x31];
    }
    param_3[1] = iVar8;
    iVar8 = param_2[0x34];
    if (param_2[0x34] < param_2[0x28]) {
      iVar8 = param_2[0x28];
    }
    param_3[3] = iVar8;
    if (*param_3 < 0) {
      *param_3 = 0;
    }
    iVar8 = *(int *)(*(int *)(param_1 + 8) + 4);
    if (iVar8 <= *param_3) {
      *param_3 = iVar8 + -1;
    }
    if (param_3[2] < 0) {
      param_3[2] = 0;
    }
    iVar8 = *(int *)(*(int *)(param_1 + 8) + 4);
    if (iVar8 <= param_3[2]) {
      param_3[2] = iVar8 + -1;
    }
    if (param_3[1] < 0) {
      param_3[1] = 0;
    }
    iVar8 = *(int *)(*(int *)(param_1 + 8) + 8);
    if (iVar8 <= param_3[1]) {
      param_3[1] = iVar8 + -1;
    }
    if (param_3[3] < 0) {
      param_3[3] = 0;
    }
    iVar8 = *(int *)(*(int *)(param_1 + 8) + 8);
    if (iVar8 <= param_3[3]) {
      param_3[3] = iVar8 + -1;
    }
    cVar4 = fn_829DEF00((double)(longlong)*param_2,(double)(longlong)param_2[0x24],
                        (double)(longlong)param_2[0x25],(double)(longlong)param_2[0x27],
                        (double)(longlong)param_2[0x28],param_1);
    if ((cVar4 != '\0') &&
       (cVar4 = fn_829DEF00((double)(longlong)*param_2,(double)(longlong)param_2[0x30],
                            (double)(longlong)param_2[0x31],(double)(longlong)param_2[0x33],
                            (double)(longlong)param_2[0x34],param_1), cVar4 != '\0')) {
      return 1;
    }
  }
  return 0;
}
