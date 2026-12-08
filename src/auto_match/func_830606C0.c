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

extern int fn_8305D670();
extern unsigned int fn_8305D680();
extern void fn_8305D688();
extern int fn_83065B90();
extern void fn_83065BA8();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_830606C0(int param_1)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_40 [24];
  
  pvVar1 = (void *)fn_83065B90(*(int *)(param_1 + 0x18) << 2);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    puVar4 = (undefined4 *)((int)pvVar1 + -4);
    do {
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (iVar5 < *(int *)(param_1 + 0x18));
  }
LAB_83060804:
  do {
    param_1 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      uVar6 = 1;
LAB_8306081c:
      fn_83065BA8(pvVar1);
      return uVar6;
    }
    uVar2 = fn_8305D680(param_1);
    if (2 < (int)uVar2) {
      uVar2 = fn_8305D680(param_1);
      fn_8305D688(param_1,uVar2 - 1,auStack_40);
      iVar5 = 0;
      uVar2 = fn_8305D680(param_1);
      if (0 < (int)uVar2) {
        do {
          fn_8305D688(param_1,iVar5,auStack_40);
          iVar3 = fn_8305D670(param_1,iVar5);
          *(int *)(iVar3 * 4 + (int)pvVar1) = *(int *)(iVar3 * 4 + (int)pvVar1) + 1;
          iVar3 = fn_8305D670(param_1,iVar5);
          if (1 < *(int *)(iVar3 * 4 + (int)pvVar1)) {
            uVar6 = 0;
            goto LAB_8306081c;
          }
          iVar5 = iVar5 + 1;
          uVar2 = fn_8305D680(param_1);
        } while (iVar5 < (int)uVar2);
      }
      iVar5 = 0;
      uVar2 = fn_8305D680(param_1);
      if (0 < (int)uVar2) {
        do {
          iVar3 = fn_8305D670(param_1,iVar5);
          iVar5 = iVar5 + 1;
          *(undefined4 *)(iVar3 * 4 + (int)pvVar1) = 0;
          uVar2 = fn_8305D680(param_1);
        } while (iVar5 < (int)uVar2);
      }
      goto LAB_83060804;
    }
    uVar2 = fn_8305D680(param_1);
    if ((int)uVar2 < 3) {
      fn_83065BA8(pvVar1);
      return 0;
    }
  } while( true );
}
