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

extern void fn_82634AE0();
extern void fn_82637168();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_826355E8(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  param_1[iVar1 * 0x9b4 + 0x22] = 0;
  if (((~(ulonglong)*(uint *)(param_1[iVar1 * 0x9b4 + 4] + 0x4db4) & 0xffffffff) >> 4 & 1) != 0) {
    uVar4 = param_2[1] >> 0xc & 0xf;
    uVar3 = 1 << uVar4;
    if ((uVar3 & 0x6ff8) != 0) {
      uVar2 = param_1[iVar1 * 0x9b4 + 0x1d];
      fn_82634AE0(param_1 + iVar1 * 0x9b4 + 4);
      if (((ulonglong)(uint)param_1[iVar1 * 0x9b4 + 0x1d] - (ulonglong)uVar2 != 0) &&
         ((uVar3 & 0x607e) != 0)) {
        *param_2 = *param_2 & 0xfffff000 |
                   *param_2 +
                   (int)((ulonglong)(uint)param_1[iVar1 * 0x9b4 + 0x1d] - (ulonglong)uVar2) & 0xfff;
      }
    }
    if (((((~(ulonglong)*(uint *)(param_1[iVar1 * 0x9b4 + 4] + 0x4db4) & 0xffffffff) >> 5 & 1) != 0)
        && (uVar4 == 0xc)) && ((param_2[1] & 0x100) == 0)) {
      param_1[iVar1 * 0x9b4 + 5] = 0;
      *(undefined1 *)(param_1 + iVar1 * 0x9b4 + 0x23) = 0;
      memset(param_1 + iVar1 * 0x9b4 + 0x24,0,0x20);
      memset(param_1 + iVar1 * 0x9b4 + 0x2c,0,0x20);
      memset(param_1 + iVar1 * 0x9b4 + 0x34,0,0x20);
      memset(param_1 + iVar1 * 0x9b4 + 0x3c,0,0x20);
    }
  }
  fn_82637168(param_1 + iVar1 * 0x9b4 + 0x1f,param_2,param_1 + iVar1 * 0x9b4 + 0x18);
  return (ulonglong)(uint)param_1[iVar1 * 0x9b4 + 0x20] - 1;
}
