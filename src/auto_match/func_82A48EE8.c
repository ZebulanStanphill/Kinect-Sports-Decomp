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

extern unsigned int fn_82A47CE0();
extern void fn_82A48578();
extern void fn_82A4F4E0();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82A48EE8(void *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  
  for (puVar4 = *(undefined4 **)((int)param_1 + 0x6c);
      ((piVar11 = (int *)0x0, puVar6 = (undefined4 *)0x0, puVar4 != (undefined4 *)0x0 &&
       (piVar11 = (int *)*puVar4, puVar6 = puVar4, *(int *)*puVar4 != param_2)) &&
      (piVar11 = (int *)0x0, puVar6 = (undefined4 *)0x0, puVar4 != (undefined4 *)0x0));
      puVar4 = (undefined4 *)puVar4[1]) {
  }
  puVar4 = *(undefined4 **)((int)param_1 + 0xe8);
  piVar3 = (int *)0x0;
  piVar8 = (int *)0x0;
  puVar10 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar9 = puVar10;
    piVar2 = piVar3;
    do {
      piVar1 = (int *)*puVar4;
      puVar10 = puVar4;
      piVar3 = piVar1;
      if ((piVar1[1] + *piVar1 != *piVar11) &&
         (puVar10 = puVar9, piVar3 = piVar2, *piVar1 == piVar11[1] + *piVar11)) {
        puVar7 = puVar4;
        piVar8 = piVar1;
      }
    } while ((puVar4 != (undefined4 *)0x0) &&
            (puVar4 = (undefined4 *)puVar4[1], puVar9 = puVar10, piVar2 = piVar3,
            puVar4 != (undefined4 *)0x0));
  }
  iVar12 = *piVar11;
  uVar13 = piVar11[1];
  if (piVar3 != (int *)0x0) {
    iVar12 = *piVar3;
    uVar13 = piVar3[1] + uVar13;
    fn_82A4F4E0(piVar3);
    fn_82A47CE0((void *)((int)param_1 + 0x7c),puVar10);
  }
  if (piVar8 != (int *)0x0) {
    uVar13 = piVar8[1] + uVar13;
    fn_82A4F4E0(piVar8);
    fn_82A47CE0((void *)((int)param_1 + 0x7c),puVar7);
  }
  *piVar11 = iVar12;
  piVar11[1] = uVar13;
  fn_82A47CE0(param_1,puVar6);
  fn_82A48578((void *)((int)param_1 + 0x7c),(int)piVar11);
  uVar5 = *(uint *)((int)param_1 + 0x104);
  if (*(uint *)((int)param_1 + 0x104) <= uVar13) {
    uVar5 = uVar13;
  }
  *(uint *)((int)param_1 + 0x104) = uVar5;
  return;
}
