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

extern int fn_82F33C28();
extern int fn_82F33CC8();
extern int fn_82F33DD0();
extern int fn_82F33F20();
extern int fn_82F33FE0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82F342B0(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *apuStack_30 [2];
  
  apuStack_30[0] = (ushort *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  uVar1 = param_1[1];
  if ((uVar1 & 0xe0) == 0) {
    iVar2 = fn_82F33C28(*param_1,apuStack_30);
  }
  else {
    if ((uVar1 & 0x20) != 0) {
      iVar2 = fn_82F33CC8(0x24,*param_1,apuStack_30);
      puVar3 = apuStack_30[0];
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + -2);
      *(int *)(apuStack_30[0] + -2) = iVar2;
      if (iVar2 != 0) {
        (**(code **)(**(int **)(apuStack_30[0] + -2) + 4))();
      }
      goto LAB_82f343ac;
    }
    if ((uVar1 & 0x40) != 0) {
      iVar2 = fn_82F33CC8(0xd,*param_1,apuStack_30);
      puVar3 = apuStack_30[0];
      if (iVar2 < 0) {
        return iVar2;
      }
      memcpy(apuStack_30[0] + -8,param_1 + -8,0x10);
      goto LAB_82f343ac;
    }
    puVar3 = (ushort *)0x0;
    if ((uVar1 & 0x80) == 0) goto LAB_82f343ac;
    iVar2 = fn_82F33CC8(*(uint *)(param_1 + -2) & 0xffff,*param_1,apuStack_30);
  }
  puVar3 = apuStack_30[0];
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_82f343ac:
  puVar3[4] = 0;
  puVar3[5] = 0;
  *puVar3 = *param_1;
  puVar3[1] = param_1[1] & 0xefe8;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 2);
  memcpy(puVar3 + 8,param_1 + 8,(ulonglong)*param_1 << 3);
  iVar2 = fn_82F33DD0(puVar3);
  if ((-1 < iVar2) && (iVar2 = fn_82F33FE0(param_1,puVar3), -1 < iVar2)) {
    *param_2 = puVar3;
    return 0;
  }
  fn_82F33F20(puVar3);
  return iVar2;
}
