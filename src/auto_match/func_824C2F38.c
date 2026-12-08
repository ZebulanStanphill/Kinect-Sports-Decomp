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

extern int fn_82250A18();
extern void fn_8229E090();
extern void fn_8265C9E0();
extern unsigned int lbl_821C084C;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_824C2F38(undefined4 *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = 8;
  fn_8265C9E0(8);
  iVar2 = lbl_832975B0;
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    ((undefined4 *)lVar1)[1] = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)lVar1 = &lbl_821C084C;
    if (iVar2 == 0) {
      iVar2 = fn_82250A18();
    }
    if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
      fn_8229E090(*(void **)(iVar2 + 0x58),0,1);
      *(undefined4 *)(iVar2 + 0x58) = 0;
    }
  }
  *param_1 = (int)lVar1;
  return param_1;
}
