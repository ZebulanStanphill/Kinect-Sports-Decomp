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

extern int fn_82230300();
extern int fn_8223CFC0();
extern int fn_8223DCC8();
extern int fn_8223FBB0();
extern int fn_82240158();
extern int fn_822403C8();
extern int fn_82372DE8();
extern int fn_824C97F0();
extern int fn_8255A780();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82373C68(void *param_1,int param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar6;
  int iVar7;
  undefined8 uVar5;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  undefined4 ***apppuStack_110 [5];
  uint uStack_fc;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [164];
  
  piVar11 = *(int **)(param_2 * 4 + **(int **)((int)param_1 + 8));
  iVar6 = fn_8255A780(*(float *)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x14),3.1415927,0.01);
  if (iVar6 == 0) {
    pcVar10 = "RightTeamWin";
  }
  else {
    pcVar10 = "LeftTeamWin";
  }
  puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 0x54c) + 4);
  piVar3 = (int *)puVar2[1];
  for (piVar11 = (int *)*puVar2; piVar11 != piVar3; piVar11 = piVar11 + 2) {
    fn_824C97F0(*(void **)(*piVar11 + 0x28),pcVar10);
  }
  dVar13 = 1.0;
  dVar12 = dVar13;
  if (param_3 == 0) {
    dVar12 = 0.5;
  }
  iVar7 = fn_82372DE8(param_1,0);
  if (iVar7 == 0) {
    iVar7 = fn_82372DE8(param_1,1);
    uVar9 = 0;
    if (iVar7 == 0) goto LAB_82373d58;
  }
  uVar9 = 1;
LAB_82373d58:
  iVar7 = *(int *)((int)param_1 + 0x54c);
  piVar11 = *(int **)**(int **)((int)param_1 + 8);
  piVar3 = (int *)((int *)**(int **)((int)param_1 + 8))[1];
  fVar1 = *(float *)(*(int *)(piVar3[4] * 4 + *piVar3) + 0x20);
  *(int *)(iVar7 + 0x18) = (int)*(float *)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x20);
  *(float *)(iVar7 + 0xc) = (float)dVar12;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(int *)(iVar7 + 0x1c) = (int)fVar1;
  *(undefined4 *)(iVar7 + 0x14) = uVar9;
  if (iVar6 == 0) {
    pcVar10 = "IndicatePointLeft";
  }
  else {
    pcVar10 = "IndicatePointRight";
  }
  piVar3 = (int *)(*(undefined4 **)((int)param_1 + 0xa8))[1];
  for (piVar11 = (int *)**(undefined4 **)((int)param_1 + 0xa8); piVar11 != piVar3;
      piVar11 = piVar11 + 2) {
    fn_824C97F0(*(void **)(*piVar11 + 0x28),pcVar10);
  }
  if (param_2 == 0) {
    pcVar10 = "Team1Score";
  }
  else {
    pcVar10 = "Team2Score";
  }
  piVar3 = (int *)(*(undefined4 **)((int)param_1 + 0xa8))[1];
  for (piVar11 = (int *)**(undefined4 **)((int)param_1 + 0xa8); piVar11 != piVar3;
      piVar11 = piVar11 + 2) {
    fn_824C97F0(*(void **)(*piVar11 + 0x28),pcVar10);
  }
  fn_8223CFC0(auStack_f0,2,1);
  iVar6 = *(int *)((int)param_1 + 0xa0c);
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  uVar4 = lbl_83265A28 & 0x7fffff;
  uVar5 = fn_82240158(auStack_f0,0xffffffff821b3600);
  fn_8223FBB0(uVar5,(int)((double)(float)((double)(float)(uVar4 | 0x3f800000) - dVar13) *
                          (double)(longlong)iVar6 + dVar13));
  fn_822403C8(apppuStack_110,auStack_ec);
  piVar3 = (int *)(*(undefined4 **)((int)param_1 + 0xa8))[1];
  for (piVar11 = (int *)**(undefined4 **)((int)param_1 + 0xa8); piVar11 != piVar3;
      piVar11 = piVar11 + 2) {
    ppppuVar8 = (undefined4 ****)apppuStack_110[0];
    if (uStack_fc < 0x10) {
      ppppuVar8 = apppuStack_110;
    }
    fn_824C97F0(*(void **)(*piVar11 + 0x28),ppppuVar8);
  }
  fn_82230300(apppuStack_110,1,0);
  fn_8223DCC8(auStack_f0);
  return;
}
