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

extern void fn_827856F0();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

void fn_827875E0(double param_1,int param_2,float *param_3,float *param_4,undefined8 param_5,
                float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fStack_90;
  float fStack_8c;
  int iStack_88;
  
  iStack_88 = *(undefined4 *)(param_2 + 0x10);
  piVar6 = (int *)(param_2 + 0x40);
  fVar2 = (*param_3 - *param_4) * (float)(1.0 / param_1);
  fVar1 = (param_4[1] - param_3[1]) * (float)(1.0 / param_1);
  dVar10 = (double)(param_6[1] * fVar1);
  dVar12 = (double)(param_6[3] * fVar1);
  dVar9 = (double)(param_6[4] * fVar1);
  dVar11 = (double)(param_6[1] * fVar2);
  dVar13 = (double)(param_6[3] * fVar2);
  dVar8 = (double)(param_6[4] * fVar2);
  fStack_8c = param_4[1] - *param_6 * fVar2;
  fStack_90 = *param_4 - *param_6 * fVar1;
  fn_827856F0(piVar6,&fStack_90);
  iVar4 = *(int *)(param_2 + 0x40) + -1;
  iVar3 = iVar4;
  if (*(char *)((int)param_6 + 0x36) != '\0') {
    iStack_88 = 0xffffffff;
    fStack_90 = (float)((double)*param_4 - dVar12);
    fStack_8c = (float)((double)param_4[1] - dVar13);
    fn_827856F0(piVar6,&fStack_90);
    iVar3 = *piVar6 + -1;
  }
  iVar5 = iVar4;
  if (*(char *)(param_6 + 0xe) != '\0') {
    iStack_88 = *(undefined4 *)(param_2 + 0x14);
    fStack_90 = (float)((double)*param_4 + dVar10);
    fStack_8c = (float)(dVar11 + (double)param_4[1]);
    fn_827856F0(piVar6,&fStack_90);
    iVar5 = *piVar6 + -1;
  }
  iVar7 = iVar5;
  if (*(char *)((int)param_6 + 0x37) != '\0') {
    iStack_88 = 0xffffffff;
    fStack_90 = (float)((double)*param_4 + dVar9);
    fStack_8c = (float)(dVar8 + (double)param_4[1]);
    fn_827856F0(piVar6,&fStack_90);
    iVar7 = *piVar6 + -1;
  }
  if ((*(char *)(param_6 + 0xd) != '\0') || (*(char *)((int)param_6 + 0x35) != '\0')) {
    fStack_90 = *(float *)(param_2 + 0x60);
    fStack_8c = (float)iVar5;
    iStack_88 = iVar4;
    fn_827856F0((void *)(param_2 + 0x50),&fStack_90);
    fStack_90 = *(float *)(param_2 + 0x60);
    fStack_8c = *(float *)(param_2 + 100);
    iStack_88 = iVar5;
    fn_827856F0((void *)(param_2 + 0x50),&fStack_90);
  }
  if (*(char *)((int)param_6 + 0x36) != '\0') {
    fStack_90 = *(float *)(param_2 + 0x68);
    fStack_8c = *(float *)(param_2 + 0x60);
    iStack_88 = iVar4;
    fn_827856F0((void *)(param_2 + 0x50),&fStack_90);
    fStack_90 = *(float *)(param_2 + 0x68);
    fStack_8c = (float)iVar4;
    iStack_88 = iVar3;
    fn_827856F0((void *)(param_2 + 0x50),&fStack_90);
  }
  if (*(char *)((int)param_6 + 0x37) != '\0') {
    fStack_90 = *(float *)(param_2 + 100);
    fStack_8c = (float)iVar7;
    iStack_88 = iVar5;
    fn_827856F0((void *)(param_2 + 0x50),&fStack_90);
    fStack_90 = *(float *)(param_2 + 100);
    fStack_8c = *(float *)(param_2 + 0x6c);
    iStack_88 = iVar7;
    fn_827856F0((void *)(param_2 + 0x50),&fStack_90);
  }
  *(int *)(param_2 + 0x60) = iVar4;
  *(int *)(param_2 + 0x68) = iVar3;
  *(int *)(param_2 + 100) = iVar5;
  *(int *)(param_2 + 0x6c) = iVar7;
  return;
}
