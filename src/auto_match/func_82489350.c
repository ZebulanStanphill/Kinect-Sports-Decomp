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
extern unsigned int DAT_8327f894;
extern int NAN();
extern int fn_8234FDF0();
extern int fn_823504A8();
extern int fn_82547650();
extern int fn_8255AFA8();
extern void fn_8257EF78();
extern void fn_8257F0E8();
extern int fn_8257FDD8();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82489350(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  int *piVar6;
  undefined4 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar2 = *(int *)((int)param_1 + 0xd54);
  fn_8255AFA8(*(undefined4 *)((int)param_1 + 0x844));
  dVar11 = 0.0;
  fVar5 = DAT_8327f894 * *(float *)((int)param_1 + 0x820);
  if (*(int *)((int)param_1 + 0x838) != 0) {
    dVar9 = (double)(*(float *)((int)param_1 + 0x838) - fVar5);
    dVar8 = -dVar9;
    dVar10 = dVar11;
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar8 < 0.0) << 2) | (uint)NAN(dVar8) << 2)) < 0.0
       ) {
      dVar10 = dVar9;
    }
    *(float *)((int)param_1 + 0x838) = (float)dVar10;
  }
  fVar5 = fVar5 * 300.0 + *(float *)((int)param_1 + 0x840);
  iVar1 = (int)fVar5;
  *(int *)((int)param_1 + 0x83c) = iVar1;
  *(float *)((int)param_1 + 0x840) = fVar5 - (float)(longlong)iVar1;
  iVar1 = *(int *)((int)param_1 + 0xac);
  dVar10 = dVar11;
  if (*(float *)(iVar1 + 0x838) <= 0.0) {
    dVar10 = (double)(*(float *)(iVar1 + 0x820) * DAT_8327f894);
  }
  iVar3 = *(int *)((int)param_1 + 0x7c);
  while (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + -0x38);
    iVar3 = *(int *)(iVar3 + 4);
    (**(code **)(*piVar6 + 0x14))(dVar10,piVar6,iVar1);
  }
  puVar7 = *(undefined4 **)((int)param_1 + 0xa0);
  for (puVar4 = (undefined4 *)*puVar7; puVar4 != puVar7; puVar4 = (undefined4 *)*puVar4) {
    if (((int *)puVar4[2])[2] == 2) {
      (**(code **)(*(int *)puVar4[2] + 0x14))(dVar10);
    }
    puVar7 = *(undefined4 **)((int)param_1 + 0xa0);
  }
  piVar6 = *(int **)((int)param_1 + 0x3e4);
  if ((piVar6 != (int *)0x0) && (piVar6[0xe] == 0)) {
    if ((double)*(float *)((int)param_1 + 0x838) <= dVar11) {
      dVar11 = (double)(DAT_8327f894 * *(float *)((int)param_1 + 0x820));
    }
    piVar6[0x2cf] = (int)(float)((double)(float)piVar6[0x2d0] * dVar11);
    (**(code **)(*piVar6 + 0x14))(piVar6,param_1);
  }
  fn_8257EF78(*(void **)((int)param_1 + 0x3e0),param_1);
  fn_8257F0E8((void *)((int)param_1 + 0xcc0));
  fn_8257FDD8(*(undefined4 *)((int)param_1 + 0x7e4));
  if ((*(int *)(iVar2 + 0x14) != 0) && (*(int *)(iVar2 + 0x18) == 0)) {
    fn_8234FDF0();
  }
  fn_82547650();
  if ((*(int *)(iVar2 + 0x14) != 0) && (*(int *)(iVar2 + 0x18) == 0)) {
    fn_823504A8();
  }
  return;
}
