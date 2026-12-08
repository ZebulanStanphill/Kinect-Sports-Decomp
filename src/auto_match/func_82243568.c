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

extern void fn_8265C9E0();
extern void fn_82897ED8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82243568(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) == 9) && (*(int *)(param_3 + 4) == 7)) {
    *(undefined4 *)(param_1 + 4) = 7;
    uVar1 = *(uint *)(param_3 + 0xc);
    *(uint *)(param_1 + 0xc) = uVar1;
    if (uVar1 <= 4) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      iVar2 = *(int *)(param_3 + 0xc);
      fn_8265C9E0(iVar2);
      memset();
      *(int *)(param_1 + 8) = iVar2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  }
  param_2 = param_2 + 2;
  if (*(int *)(param_1 + 4) == 7) {
    iVar2 = (param_4 + 2) * 4;
    if (*(uint *)(param_1 + 0xc) <= 4) {
      *(undefined4 *)(param_2 * 4 + param_1) = *(undefined4 *)(iVar2 + param_3);
    }
    else {
      memcpy(*(undefined4 *)(param_2 * 4 + param_1),*(undefined4 *)(iVar2 + param_3));
    }
  }
  else if (*(int *)(param_1 + 4) == 8) {
    fn_82897ED8((void *)(param_2 * 4 + param_1),(void *)((param_4 + 2) * 4 + param_3));
  }
  else {
    *(undefined4 *)(param_2 * 4 + param_1) = *(undefined4 *)((param_4 + 2) * 4 + param_3);
  }
  return;
}
