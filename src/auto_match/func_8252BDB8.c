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

extern int fn_82523220();
extern void fn_8252CAF8();
extern int fn_8252CC80();
extern void fn_8265C9E0();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_28 */

bool fn_8252BDB8(int param_1)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int **)(param_1 + 0x8c0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c0) + 8))();
    puVar1 = *(undefined4 **)(param_1 + 0x8c0);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined4 *)(param_1 + 0x8c0) = 0;
  }
  uVar2 = 0x319c0;
  fn_8265C9E0(0x319c0);
  if ((uVar2 & 0xffffffff) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = fn_82523220();
  }
  *(undefined4 *)(param_1 + 0x8c0) = uVar3;
  iVar4 = 0;
  do {
    fn_8252CC80(param_1,*(char *)(param_1 + 0x930 + iVar4) != '\0',iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  iVar4 = *(int *)(param_1 + 0x91c);
  if (iVar4 == 4) {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    iVar4 = (int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 4.0);
  }
  fn_8252CAF8(param_1,0xf,(uchar)iVar4);
  return *(int *)(param_1 + 0x8c0) != 0;
}
