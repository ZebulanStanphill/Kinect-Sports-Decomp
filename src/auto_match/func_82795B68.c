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

extern void fn_8267C498();
extern void fn_8267C4F0();
extern int fn_8278E7B0();
extern int fn_8278E8D0();
extern int fn_8278FB30();
extern void fn_82790618();
extern void fn_827947D0();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82795B68(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  void *apvStack_50 [2];
  
  fn_8278FB30();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  fn_827947D0((int *)(param_1 + 0x10),*(void **)(param_2 + 0x10),*(int *)(param_2 + 0x14));
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  iVar5 = *(int *)(param_3 + 0x18);
  *(int *)(param_3 + 0x18) = iVar5 + 1;
  *(int *)(param_1 + 0x20) = iVar5;
  uVar2 = fn_8278E8D0(param_3,*(undefined4 *)(param_2 + 0xc));
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    fn_8267C498(*(void **)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar4 = 0;
  iVar5 = 0;
  while( true ) {
    if (((int)uVar4 < 0) || (bVar1 = false, *(uint *)(param_1 + 0x14) <= uVar4)) {
      bVar1 = true;
    }
    if (bVar1) break;
    pvVar6 = (void *)(iVar5 + *(int *)(param_1 + 0x10));
    pvVar3 = (void *)fn_8278E7B0(param_3,*(undefined4 *)((int)pvVar6 + 8));
    apvStack_50[0] = pvVar3;
    fn_82790618(pvVar6,apvStack_50);
    if (pvVar3 != (void *)0x0) {
      fn_8267C4F0(pvVar3);
    }
    if ((int)uVar4 < *(int *)(param_1 + 0x14)) {
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0xc;
    }
  }
  return param_1;
}
