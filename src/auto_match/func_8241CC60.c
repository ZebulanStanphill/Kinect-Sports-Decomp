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

extern int fn_82417D18();
extern int fn_82417F58();
extern void fn_8241A8A0();
extern int fn_82F622E0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8241CC60(void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)((int)param_1 + 0x8c) - *(int *)((int)param_1 + 0x88) >> 2 != 0) {
    uVar2 = 0;
    do {
      if (0x27 < uVar2) {
                    /* WARNING: Subroutine does not return */
        fn_82F622E0(0xffffffff821b5f00);
      }
      if ((1 << (uVar3 & 0x1f) & *(uint *)(((uVar3 >> 5) + 3) * 4 + param_2)) != 0) {
        *(undefined4 *)(*(int *)(uVar2 + *(int *)((int)param_1 + 0x88)) + 0x30) = 1;
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 + 4;
    } while (uVar3 < (uint)(*(int *)((int)param_1 + 0x8c) - *(int *)((int)param_1 + 0x88) >> 2));
  }
  if (*(int *)(param_2 + 8) == 2) {
    iVar1 = fn_82417F58(param_1);
    fn_8241A8A0(param_1,iVar1);
    *(undefined4 *)((int)param_1 + 0x270) = 1;
  }
  fn_82417D18(param_1,*(int *)(param_2 + 8) == 1,0,1);
  return;
}
