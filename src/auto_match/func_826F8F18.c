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

extern unsigned __int64 fn_8267B6F8();
extern void fn_8267B7E0();
extern void fn_826F6DD0();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_826F8F18(int param_1,ulonglong param_2,uint param_3)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar4;
  int iStack_3c;
  int iVar3;
  
  iVar3 = (int)param_2;
  uVar2 = fn_8267B6F8(iVar3);
  iVar1 = *(int *)(iVar3 + 0x2c);
  iStack_3c = (int)(longlong)(*(float *)(param_1 + 0x14) * (float)(uVar2 & 0xffffffff));
  uVar4 = iStack_3c + iVar1 + param_3;
  if ((iStack_3c <= (int)uVar2 - *(int *)(param_1 + 0xc)) ||
     ((*(uint *)(param_1 + 8) != 0 && (*(uint *)(param_1 + 8) < uVar4)))) {
    fn_826F6DD0(param_1,param_2);
    if (*(uint *)(param_1 + 8) == 0) {
      return 1;
    }
    if (uVar4 <= *(uint *)(param_1 + 8)) {
      return 1;
    }
    if ((uVar2 - *(uint *)(param_1 + 0xc) & 0xffffffff) < (ulonglong)param_3) {
      uVar4 = (*(uint *)(param_1 + 0xc) - (int)uVar2) + iVar1 + param_3;
      *(uint *)(param_1 + 0x10) = uVar4;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x10);
    }
  }
  fn_8267B7E0(iVar3,uVar4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x2c);
  return 1;
}
