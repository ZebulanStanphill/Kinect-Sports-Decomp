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

extern unsigned int fn_8268ACE8();
extern unsigned char fn_8278FD18();
extern int fn_82791070();
extern int fn_82795C78();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82795FB8(int param_1,int param_2,longlong param_3,longlong param_4)

{
  void *pvVar1;
  bool bVar2;
  ulonglong uVar3;
  uchar uVar5;
  uint uVar4;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint auStack_60 [2];
  int *piStack_58;
  int iStack_54;
  
  fn_82791070(&piStack_58,param_1,param_3,auStack_60);
  param_4 = param_4 - param_3;
  uVar9 = (ulonglong)auStack_60[0];
  iVar7 = iStack_54 << 2;
  iVar8 = iStack_54;
  while( true ) {
    if (((piStack_58 == (int *)0x0) || (iVar8 < 0)) || (bVar2 = false, piStack_58[1] <= iVar8)) {
      bVar2 = true;
    }
    if (bVar2) break;
    pvVar1 = *(void **)(*piStack_58 + iVar7);
    uVar6 = (ulonglong)*(uint *)((int)pvVar1 + 4);
    if ((uVar6 != 0) && (uVar5 = fn_8278FD18(pvVar1), uVar5 != '\0')) {
      uVar6 = uVar6 - 1;
    }
    uVar10 = param_4 + uVar9;
    uVar3 = uVar6;
    if ((((uVar6 & 0xffffffff) < (uVar10 & 0xffffffff)) ||
        (uVar3 = uVar10, (uVar10 & 0xffffffff) == (uVar6 & 0xffffffff))) &&
       ((uVar10 = uVar3, uVar5 = fn_8278FD18(pvVar1), uVar5 != '\0' &&
        (uVar10 = uVar10 + 1, (int)param_4 != -1)))) {
      param_4 = param_4 + 1;
    }
    fn_82795C78(pvVar1,*(undefined4 *)(param_1 + 8),param_2,uVar9,uVar10);
    param_4 = (param_4 - uVar10) + uVar9;
    uVar9 = 0;
    if (iVar8 < piStack_58[1]) {
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 4;
    }
  }
  if ((*(ushort *)(param_2 + 0x2a) & 0x100) != 0) {
    uVar4 = fn_8268ACE8((void *)(param_2 + 0x10));
    bVar2 = true;
    if (uVar4 != 0) goto LAB_827960e4;
  }
  bVar2 = false;
LAB_827960e4:
  if (bVar2) {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
  }
  return;
}
