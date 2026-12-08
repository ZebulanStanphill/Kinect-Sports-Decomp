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

extern unsigned int fn_822ABA88();
extern int fn_822BD338();
extern int fn_823099E8();
extern int fn_8230A5A0();
extern int fn_8230A860();
extern void fn_8230A9D0();
extern int fn_8230AAD0();
extern int fn_823D0FF8();
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_28 */

uint fn_82309468(undefined8 param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  byte bVar6;
  uint uVar5;
  undefined8 uVar7;
  int iVar8;
  undefined1 in_stack_ffffff68 [16];
  undefined1 in_stack_ffffff78 [16];
  undefined1 auStack_50 [40];
  
  iVar8 = *(int *)((int)param_2 + 0x10);
  uVar4 = *(uint *)(iVar8 + 0x9a0);
  if (uVar4 == 0) {
    iVar1 = *(int *)(iVar8 + 0x41c);
    uVar4 = *(uint *)(iVar8 + 0x9a4);
    if (((iVar1 == 3) || (iVar1 == 4)) || (iVar1 == 5)) {
      piVar2 = *(int **)(*(int *)(iVar8 + 0x420) * 4 + **(int **)(iVar8 + 8));
      uVar4 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),*(uint *)(iVar8 + 0x424));
    }
  }
  uVar5 = *(uint *)((int)param_2 + 0xc);
  if (uVar4 == uVar5) {
    return uVar4;
  }
  if (*(int *)(uVar5 + 0x168) == 0) {
    uVar4 = *(uint *)(uVar5 + 0x16c);
    uVar5 = 0;
  }
  else {
    bVar6 = fn_8288B760(*(int *)(uVar5 + 0x168));
    uVar5 = (uint)(char)bVar6;
    uVar4 = (uint)bVar6;
  }
  if (uVar4 == 0) {
    return uVar5;
  }
  bVar3 = *(char *)(*(int *)((int)param_2 + 0x10) + 0xd51) != '\0';
  uVar4 = fn_822BD338((void *)(*(int *)(*(int *)(*(int *)((int)param_2 + 0xc) + 0x114) + 0x20) + 4),
                      "msmd");
  if (((uVar4 & 0xff) != 0) ||
     (uVar5 = fn_822BD338((void *)(*(int *)(*(int *)(*(int *)((int)param_2 + 0xc) + 0x114) + 0x20) +
                                  4),"keeperdive"), uVar4 = 0, (uVar5 & 0xff) != 0)) {
    uVar5 = fn_823099E8(param_1,param_2);
    uVar4 = uVar5;
  }
  if (((uVar4 & 0xff) != 0) || (*(int *)((int)param_2 + 0x120) == 0)) goto LAB_8230966c;
  if ((bVar3) &&
     ((*(int *)(*(int *)((int)param_2 + 0xc) + 0x24) == 0 &&
      (*(int *)(*(int *)((int)param_2 + 0xc) + 0x220) == 0)))) {
    fn_8230A9D0(param_2,in_stack_ffffff68,in_stack_ffffff78);
    uVar7 = 1;
LAB_8230965c:
    uVar5 = fn_8230AAD0(param_2,uVar7);
  }
  else {
    if ((*(int *)(*(int *)((int)param_2 + 0xc) + 0x24) == 0) &&
       (*(int *)(*(int *)((int)param_2 + 0xc) + 0x224) == 3)) {
      fn_8230A860(auStack_50,param_2);
    }
    else {
      fn_8230A5A0(auStack_50,param_2);
    }
    uVar5 = fn_823D0FF8(*(void **)((int)param_2 + 0x10),
                        *(int *)(*(int *)((int)param_2 + 0xc) + 0x2c),in_stack_ffffff68,
                        in_stack_ffffff78);
    if (bVar3) {
      uVar7 = 0;
      goto LAB_8230965c;
    }
  }
  uVar4 = 1;
LAB_8230966c:
  *(undefined4 *)((int)param_2 + 0x120) = 0;
  if (((*(char *)((int)param_2 + 0x60) == '\0') && ((uVar4 & 0xff) != 0)) && (bVar3)) {
    iVar8 = *(int *)(*(int *)((int)param_2 + 0xc) + 0x2c) * 0x84 +
            *(int *)(*(int *)((int)param_2 + 0x10) + 0x4bc);
    *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
    iVar8 = *(int *)((int)param_2 + 0x10);
    iVar1 = *(int *)(iVar8 + 0x54);
    if (iVar1 == 8) {
      iVar8 = *(int *)(*(int *)((int)param_2 + 0xc) + 0x2c) * 0x84 + *(int *)(iVar8 + 0x4bc);
      *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
    }
    else if (iVar1 == 9) {
      iVar8 = *(int *)(*(int *)((int)param_2 + 0xc) + 0x2c) * 0x84 + *(int *)(iVar8 + 0x4bc);
      *(int *)(iVar8 + 0x34) = *(int *)(iVar8 + 0x34) + 1;
    }
    else if (iVar1 == 10) {
      iVar8 = *(int *)(*(int *)((int)param_2 + 0xc) + 0x2c) * 0x84 + *(int *)(iVar8 + 0x4bc);
      *(int *)(iVar8 + 0x38) = *(int *)(iVar8 + 0x38) + 1;
    }
  }
  *(char *)((int)param_2 + 0x60) = (char)uVar4;
  return uVar5;
}
