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

extern int fn_8251E4D0();
extern void fn_825D50C0();
extern int fn_82A1DD38();
extern unsigned int lbl_821C9828;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_825D37F0(undefined4 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int aiStack_30 [2];
  
  *param_1 = &lbl_821C9828;
  iVar1 = *(int *)(param_1[0xf] + 0xb8);
  if (param_1[0x31] != 0) {
    aiStack_30[1] = 3;
    aiStack_30[0] = param_1[0x31];
    uVar2 = fn_8251E4D0(iVar1 + 8);
    fn_82A1DD38(uVar2,aiStack_30,*(undefined2 *)(iVar1 + 0x14));
  }
  if (param_1[0x32] != 0) {
    aiStack_30[1] = 3;
    aiStack_30[0] = param_1[0x32];
    uVar2 = fn_8251E4D0(iVar1 + 8);
    fn_82A1DD38(uVar2,aiStack_30,*(undefined2 *)(iVar1 + 0x14));
  }
  fn_825D50C0(param_1);
  return;
}
