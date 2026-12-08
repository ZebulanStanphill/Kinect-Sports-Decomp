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

extern int fn_82BD8FB0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82BD4338(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  
  uVar4 = 0xffffffff80004001;
  uStack_60 = 0;
  puStack_54 = &uStack_60;
  uStack_58 = 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar1 = *(int **)(param_1 + 0x3c);
    iStack_5c = param_2;
    if (piVar1 == (int *)0x0) {
      memset(&uStack_4e,0,0x10);
      uStack_4c = 16000;
      uStack_50 = 1;
      uStack_4e = 1;
      uStack_42 = 0x10;
      uStack_44 = 2;
      uStack_48 = 32000;
      piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 0x3c);
      iVar2 = *piVar1;
      uVar4 = fn_82BD8FB0();
      pcVar3 = *(code **)(iVar2 + 0x20);
      uVar4 = (*pcVar3)(0x3ff19999a0000000,piVar1,param_1 + 0x3c,&uStack_50,0,pcVar3,uVar4,
                        &uStack_58,0);
    }
    else if (param_2 != 0) {
      uVar4 = (**(code **)(*piVar1 + 4))(piVar1,&uStack_58);
    }
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  return uVar4;
}
