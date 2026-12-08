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

extern int fn_82FA5190();
extern void fn_82FF5198();
extern unsigned char fn_83032FE8();
extern unsigned int iRam00000000;
extern unsigned int lbl_831BC768;
extern unsigned int lbl_83264304;
extern unsigned int lbl_832643DC;

/* WARNING: Inlined function: __savegprlr_24 */

int fn_8300FB78(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  dword dVar4;
  uchar uVar6;
  int iVar5;
  int *piVar7;
  undefined4 auStack_90 [18];
  
  piVar7 = (int *)(param_1 + 0x50);
  piVar1 = *(int **)(param_1 + 0x50);
  iVar5 = param_1;
  while ((piVar1 != (int *)0x0 && ((uint)piVar1[1] <= *(uint *)(param_1 + 0x90)))) {
    puVar2 = (undefined4 *)piVar1[2];
    iVar5 = *piVar1;
    if (piVar1 == (int *)*piVar7) {
      *piVar7 = *piVar1;
      iVar5 = iRam00000000;
    }
    iRam00000000 = iVar5;
    if (piVar1 == *(int **)(param_1 + 0x54)) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    *piVar1 = *(int *)(param_1 + 0x58);
    *(int **)(param_1 + 0x58) = piVar1;
    auStack_90[0] = 0;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    uVar3 = *(uint *)(puVar2[2] + 0x14) >> 8;
    if ((uVar3 == 0x4011) || ((uVar3 == 0x5011 && (uVar6 = fn_83032FE8(puVar2[2]), uVar6 != '\0'))))
    {
      (**(code **)(*(int *)puVar2[2] + 0x28))((int *)puVar2[2],auStack_90);
    }
    (**(code **)(*(int *)puVar2[2] + 0x18))((int *)puVar2[2],puVar2);
    if (puVar2[10] != 0) {
      fn_82FF5198(lbl_83264304,puVar2[10]);
    }
    (**(code **)(*(int *)puVar2[2] + 8))();
    dVar4 = lbl_831BC768;
    (**(code **)*puVar2)(puVar2,0);
    iVar5 = fn_82FA5190(dVar4,puVar2);
    lbl_832643DC = lbl_832643DC + 1;
    piVar1 = (int *)*piVar7;
  }
  return iVar5;
}
