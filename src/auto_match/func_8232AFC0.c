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

extern void fn_822315A0();
extern int fn_8232B500();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8232AFC0(int param_1,undefined4 param_2)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack0000001c;
  undefined1 auStack_40 [4];
  void *pvStack_3c;
  undefined1 auStack_38 [4];
  void *pvStack_34;
  undefined4 auStack_30 [2];
  
  uStack0000001c = param_2;
  puVar2 = (undefined4 *)fn_8232B500(&stack0x00000000 + -0x40,param_1 + 0xc,&stack0x00000000 + 0x1c)
  ;
  uVar3 = 0;
  uVar4 = 0;
  if ((undefined4 *)(&stack0x00000000 + -0x30) != puVar2) {
    uVar4 = puVar2[1];
    puVar2[1] = 0;
    uVar3 = *puVar2;
    *puVar2 = 0;
  }
  pvVar1 = *(void **)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x114) = uVar4;
  *(undefined4 *)(param_1 + 0x110) = uVar3;
  if (pvVar1 != (void *)0x0) {
    fn_822315A0(pvVar1);
  }
  if (pvStack_3c != (void *)0x0) {
    fn_822315A0(pvStack_3c);
  }
  puVar2 = (undefined4 *)fn_8232B500(&stack0x00000000 + -0x38,param_1 + 0xc,&stack0x00000000 + 0x1c)
  ;
  uVar3 = 0;
  uVar4 = 0;
  if ((undefined4 *)(&stack0x00000000 + -0x30) != puVar2) {
    uVar4 = puVar2[1];
    puVar2[1] = 0;
    uVar3 = *puVar2;
    *puVar2 = 0;
  }
  pvVar1 = *(void **)(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x11c) = uVar4;
  *(undefined4 *)(param_1 + 0x118) = uVar3;
  if (pvVar1 != (void *)0x0) {
    fn_822315A0(pvVar1);
  }
  if (pvStack_34 != (void *)0x0) {
    fn_822315A0(pvStack_34);
  }
  *(undefined4 *)(param_1 + 0x140) = param_2;
  return;
}
