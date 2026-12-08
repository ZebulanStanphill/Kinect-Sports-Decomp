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

extern void fn_82C939D8();
extern int fn_82CB9388();
extern int fn_82CB9450();
extern void fn_82CBA280();
extern void fn_82CBA370();
extern int fn_82CBA440();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82C93B58(void *param_1,longlong param_2,int param_3,int param_4,ulonglong param_5,
                uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  uint uStack_50;
  uint auStack_4c [3];
  
  if (((*(int *)((int)param_1 + 0x120) == 2) && (*(int *)((int)param_1 + 0x50cc) == 0)) ||
     ((**(uint **)((int)param_1 + 0x164) & 4) == 4)) {
    lVar4 = 8;
    do {
      memset(param_2,0x80,0x10);
      memset(param_2 + (ulonglong)*(uint *)((int)param_1 + 0xcc),0x80,0x10);
      puVar3 = (undefined1 *)(param_3 + -1);
      lVar5 = 8;
      param_2 = ((ulonglong)*(uint *)((int)param_1 + 0xcc) & 0x7fffffff) * 2 + param_2;
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0x80;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      puVar3 = (undefined1 *)(param_4 + -1);
      lVar5 = 8;
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0x80;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      lVar4 = lVar4 + -1;
      param_3 = *(int *)((int)param_1 + 0xd0) + param_3;
      param_4 = *(int *)((int)param_1 + 0xd0) + param_4;
    } while (lVar4 != 0);
  }
  else {
    iVar1 = (int)((((longlong)(int)param_6 * (longlong)*(int *)((int)param_1 + 0x88) & 0x7fffffffU)
                   * 2 + param_5 & 0x7fffffff) << 2);
    auStack_4c[0] = (uint)*(short *)(*(int *)((int)param_1 + 0x6f0) + iVar1);
    uStack_50 = (uint)*(short *)(*(int *)((int)param_1 + 0x6f4) + iVar1);
    uVar2 = (uint)param_5;
    if (*(int *)((int)param_1 + 0x3cb0) == 7) {
      fn_82CB9450(param_1,auStack_4c,&uStack_50,uVar2,param_6);
    }
    else {
      fn_82CB9388(param_1,auStack_4c,&uStack_50,uVar2,param_6);
    }
    iVar1 = *(int *)((int)param_1 + 0xcc);
    fn_82C939D8(param_1,(void *)((((int)uStack_50 >> 2) + param_6 * 0x10) * iVar1 +
                                 *(int *)((int)param_1 + 0xee4) + ((int)auStack_4c[0] >> 2) +
                                (int)((param_5 & 0xffffffff) << 4)),iVar1,(void *)param_2,iVar1,
                auStack_4c[0] & 3,uStack_50 & 3,*(int *)((int)param_1 + 0x1cc));
    iVar1 = (int)(((longlong)(int)param_6 * (longlong)*(int *)((int)param_1 + 0x88) + param_5 &
                  0xffffffff) << 1);
    auStack_4c[0] = (uint)*(short *)(*(int *)((int)param_1 + 0x6f8) + iVar1);
    uStack_50 = (uint)*(short *)(*(int *)((int)param_1 + 0x6fc) + iVar1);
    if (*(int *)((int)param_1 + 0x3cb0) == 7) {
      if (*(int *)((int)param_1 + 0x56a8) == 0) {
        fn_82CBA370(param_1,uVar2,param_6,auStack_4c,&uStack_50);
      }
      else {
        fn_82CBA280(param_1,uVar2,param_6,auStack_4c,&uStack_50);
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xd0);
    lVar4 = (longlong)(int)(((int)uStack_50 >> 2) + param_6 * 8 + *(uint *)((int)param_1 + 0x4fb4))
            * (longlong)iVar1 + (longlong)((int)auStack_4c[0] >> 2) + (param_5 & 0x1fffffff) * 8 +
            (ulonglong)*(uint *)((int)param_1 + 0x4fb4);
    fn_82CBA440(param_1,(ulonglong)*(uint *)((int)param_1 + 0xed0) + lVar4,iVar1,param_3,iVar1,
                auStack_4c[0] & 3,uStack_50 & 3,0);
    fn_82CBA440(param_1,(ulonglong)*(uint *)((int)param_1 + 0xed4) + lVar4,
                *(undefined4 *)((int)param_1 + 0xd0),param_4,*(undefined4 *)((int)param_1 + 0xd0),
                auStack_4c[0] & 3,uStack_50 & 3,0);
  }
  return;
}
