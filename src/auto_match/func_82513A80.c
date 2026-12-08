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
extern void fn_82248B90();
extern int fn_8228E578();

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_82513A80(undefined4 *param_1,int param_2,int param_3)

{
  unsigned int stack0x00000000 = 0;

  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 uStack_50;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  undefined1 auStack_40 [4];
  void *pvStack_3c;
  
  puVar5 = *(undefined4 **)(param_2 + 8);
  puVar2 = (undefined4 *)*puVar5;
  uStack_50 = CONCAT44(puVar2,(*((unsigned int *)(&(uStack_50)) + 1)));
  while (puVar2 != puVar5) {
    piVar4 = (int *)fn_8228E578(&stack0x00000000 + -0x48,&stack0x00000000 + -0x50);
    if ((*piVar4 == 0) ||
       (bVar1 = true, *(int *)(param_3 + 0x28) != *(int *)(*(int *)(*piVar4 + 8) + 0x28))) {
      bVar1 = false;
    }
    if (pvStack_44 != (void *)0x0) {
      fn_822315A0(pvStack_44);
    }
    if (bVar1) break;
    fn_82248B90(&uStack_50);
    puVar2 = (*((unsigned int *)(&(uStack_50)) + 0));
  }
  bVar1 = (*((unsigned int *)(&(uStack_50)) + 0)) == (undefined4 *)*(int *)(param_2 + 8);
  if (bVar1) {
    uStack_50 = 0;
    puVar5 = (undefined4 *)(&stack0x00000000 + -0x50);
  }
  else {
    puVar5 = (undefined4 *)fn_8228E578(&stack0x00000000 + -0x40,&stack0x00000000 + -0x50);
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1 != puVar5) {
    param_1[1] = puVar5[1];
    puVar5[1] = 0;
    uVar3 = *param_1;
    *param_1 = *puVar5;
    *puVar5 = uVar3;
  }
  if ((bVar1) && ((*((unsigned int *)(&(uStack_50)) + 1)) != (void *)0x0)) {
    fn_822315A0((*((unsigned int *)(&(uStack_50)) + 1)));
  }
  if ((!bVar1) && (pvStack_3c != (void *)0x0)) {
    fn_822315A0(pvStack_3c);
  }
  return param_1;
}
