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

extern int fn_8294B7A8();
extern int fn_829558B0();
extern int fn_82969030();
extern int fn_8296E438();
extern int fn_82971580();
extern int fn_82994908();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82995AC8(void *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = fn_829558B0();
  if (-1 < iVar3) {
    fn_8294B7A8(param_1);
    uVar5 = 0;
    uVar1 = *(uint *)((int)param_1 + 0xc);
    if (uVar1 != 0) {
      iVar3 = 0;
      do {
        puVar2 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar3);
        *(uint *)((int)param_1 + 0x100) = uVar5;
        *(uint **)((int)param_1 + 0x104) = puVar2;
        if (((*puVar2 & 0xfff00000) != 0) && (iVar4 = fn_82994908(param_1), iVar4 < 0)) {
          return iVar4;
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 4;
      } while (uVar5 < uVar1);
    }
    iVar3 = fn_8296E438(param_1);
    if (((-1 < iVar3) && (iVar3 = fn_82971580(param_1), -1 < iVar3)) &&
       (iVar3 = fn_82969030(param_1), -1 < iVar3)) {
      fn_8294B7A8(param_1);
      iVar3 = 0;
    }
  }
  return iVar3;
}
