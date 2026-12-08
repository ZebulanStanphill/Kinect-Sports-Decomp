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

extern int fn_82A1DDC0();
extern int fn_82FEC7F0();
extern int fn_830491F8();
extern void fn_8304D650();
extern unsigned char fn_8307DE18();
extern long fn_8307DE78();
extern long fn_8307E060();
extern unsigned int fn_8307E188();
extern int fn_8307E218();
extern unsigned int fn_8307E478();
extern unsigned int fn_8307E4B8();
extern int fn_8307E6E0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_83049560(void *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uchar uVar5;
  int iVar6;
  uint uVar8;
  ulonglong uVar7;
  undefined4 uVar9;
  byte abStack_50 [4];
  uint auStack_4c [3];
  
  iVar1 = *(int *)(*(int *)((int)param_1 + 8) + 0x6c);
  fn_8307DE78(*(void **)((int)param_1 + 0x28));
  fn_8307E6E0(*(void **)((int)param_1 + 0x28));
  uVar2 = fn_8307E188(*(void **)((int)param_1 + 0x28),0);
  if (uVar2 == 0) {
    uVar2 = fn_8307E4B8(*(void **)((int)param_1 + 0x28),0);
    uVar3 = fn_8307E478(*(void **)((int)param_1 + 0x28),0);
    if ((uVar2 == 0) && (((uVar3 == 0 || (uVar3 == 1)) || (uVar3 == 2)))) {
      param_2[0xd0] = 0x2e;
      fn_8307E060(*(void **)((int)param_1 + 0x28));
      return;
    }
LAB_830495fc:
    param_2[0xd0] = 2;
    fn_8307E060(*(void **)((int)param_1 + 0x28));
    return;
  }
  auStack_4c[0] = 0;
  uVar4 = fn_8307E218(*(void **)((int)param_1 + 0x28),0,*(undefined2 *)(param_2 + 3),auStack_4c);
  iVar6 = 0;
  uVar3 = *(uint *)(iVar1 + 0x24) >> 0xe;
  for (uVar8 = uVar3; uVar8 != 0; uVar8 = uVar8 - 1 & uVar8) {
    iVar6 = iVar6 + 1;
  }
  uVar7 = 0;
  for (; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
    uVar7 = uVar7 + 1;
  }
  uVar7 = fn_82FEC7F0((uVar7 & 0x1fffff) << 0xb);
  *(int *)((int)param_1 + 0x40) = (int)uVar7;
  if ((uVar7 & 0xffffffff) == 0) goto LAB_830495fc;
  fn_82A1DDC0(uVar7,auStack_4c[0],((longlong)iVar6 * (longlong)(int)uVar4 & 0x7fffffffU) << 1);
  fn_8307E060(*(void **)((int)param_1 + 0x28));
  uVar3 = *(uint *)(iVar1 + 0x24);
  uVar9 = *(undefined4 *)((int)param_1 + 0x40);
  *(short *)((int)param_2 + 0xe) = (short)uVar4;
  *(undefined2 *)(param_2 + 3) = 0x400;
  param_2[1] = uVar3 >> 0xe;
  *param_2 = uVar9;
  if ((*(uint *)(*(int *)((int)param_1 + 8) + 8) & 0x10000) != 0) {
    param_2[9] = *(undefined4 *)(iVar1 + 0x20);
    param_2[6] = *(undefined4 *)((int)param_1 + 0x3c);
    param_2[8] = *(undefined4 *)((int)param_1 + 0x34);
  }
  uVar3 = *(uint *)((int)param_1 + 0x3c);
  abStack_50[0] = 0;
  auStack_4c[0] = uVar4;
  fn_830491F8(param_1,auStack_4c,abStack_50);
  fn_8304D650(param_1,param_2,uVar3,(uint)abStack_50[0]);
  if (uVar4 == uVar2) {
    uVar5 = fn_8307DE18(*(void **)((int)param_1 + 0x28),0);
    uVar9 = 0x11;
    if (uVar5 != '\0') goto LAB_83049748;
  }
  uVar9 = 0x2d;
LAB_83049748:
  param_2[0xd0] = uVar9;
  return;
}
