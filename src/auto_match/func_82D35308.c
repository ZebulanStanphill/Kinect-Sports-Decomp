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

extern void fn_82CE5410();
extern int fn_82CE63B0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82D35308(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 *puStack_240;
  uint uStack_23c;
  uint uStack_238;
  undefined1 auStack_234 [524];
  
  if (param_2 != 0) {
    puStack_240 = auStack_234;
    uStack_23c = 0;
    uStack_238 = 0x80000080;
    uVar1 = param_1;
    while( true ) {
      while (iVar2 = (int)uVar1, (*(uint *)(param_2 + 0x28) & 0x80000000) == 0) {
        param_2 = *(int *)(param_2 + 0x20) * 0x30 + *(int *)((int)param_1 + 0x1c);
        if (*(int *)(param_2 + 0x2c) == 0x7fffffff) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_2 + 0x2c) * 0x30 + *(int *)((int)param_1 + 0x1c);
        }
        fn_82CE5410();
        if (uStack_23c == (uStack_238 & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
          fn_82CE63B0(*(undefined4 *)((int)uVar1 + 0x10),&puStack_240,4);
        }
        *(int *)(puStack_240 + uStack_23c * 4) = iVar2;
        uStack_23c = uStack_23c + 1;
      }
      if (uStack_23c == 0) break;
      iVar2 = uStack_23c * 4;
      uStack_23c = uStack_23c - 1;
      param_2 = *(int *)(puStack_240 + iVar2 + -4);
    }
    fn_82CE5410();
    uStack_23c = 0;
    if ((uStack_238 & 0x80000000) == 0) {
      (**(code **)(**(int **)(iVar2 + 0x10) + 0x10))
                (*(int **)(iVar2 + 0x10),puStack_240,uStack_238 & 0x3fffffff,4);
    }
  }
  return;
}
