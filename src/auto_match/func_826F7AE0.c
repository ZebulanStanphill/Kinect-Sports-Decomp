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

extern void fn_8268CC00();
extern void fn_8268D758();
extern void fn_8269A240();
extern void fn_8269A358();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_826F7AE0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [40];
  
  uVar6 = (ulonglong)*(uint *)(param_1 + 0xa90);
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  uVar2 = *(undefined4 *)(param_2 + 0x44);
  if (uVar6 != 0) {
    iVar5 = 0;
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0xa8c) + iVar5);
      pvVar3 = (void *)piVar4[8];
      fn_8268CC00(auStack_90);
      fn_8269A240(pvVar3,auStack_90);
      pvVar3 = (void *)piVar4[8];
      fn_8268D758(auStack_70);
      fn_8269A358(pvVar3,auStack_70);
      *(undefined1 **)(param_2 + 0x40) = auStack_90;
      *(undefined1 **)(param_2 + 0x44) = auStack_70;
      (**(code **)(*piVar4 + 0x60))(piVar4,param_2);
      uVar6 = uVar6 - 1;
      iVar5 = iVar5 + 4;
    } while (uVar6 != 0);
  }
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  *(undefined4 *)(param_2 + 0x44) = uVar2;
  return;
}
