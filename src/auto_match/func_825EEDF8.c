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

extern void fn_82540438();
extern int fn_82540870();
extern int fn_82540B48();
extern void fn_82540EF0();
extern unsigned int fn_825C7348();
extern int fn_825D07E0();
extern int fn_826231D8();
extern void fn_82623338();
extern void fn_82639EA8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_825EEDF8(int param_1)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [64];
  
  iVar5 = *(int *)(param_1 + 8) * 0x200 + *(int *)(param_1 + 4);
  puVar3 = *(undefined4 **)((*(uint *)(*(int *)(param_1 + 4) + 0xaf0) % 3 + 5) * 4 + param_1);
  pvVar1 = (void *)*puVar3;
  memcpy(auStack_b0,iVar5 + 0x50,0x40);
  memcpy(auStack_70,iVar5 + 0x90,0x40);
  **(undefined4 **)(param_1 + 0x10) = pvVar1;
  fn_82540870(*(undefined4 *)(param_1 + 0x10),auStack_b0);
  fn_82540B48(*(undefined4 *)(param_1 + 0x10),auStack_70);
  fn_82540EF0(*(void **)(param_1 + 0x10),*(float *)(*(int *)(param_1 + 4) + 0xaec));
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xabb8) = *(undefined4 *)(param_1 + 8);
  fn_825C7348(3);
  uVar4 = fn_825C7348(2);
  fn_826231D8(puVar3,uVar4);
  fn_82540438(*(int *)(param_1 + 8) * 0x200 + *(int *)(param_1 + 4) + 0x174,
              *(void **)(param_1 + 0x10),4);
  fn_82639EA8(pvVar1,(void *)(*(int *)(param_1 + 8) * 0x200 + *(int *)(param_1 + 4) + 0x174));
  *(undefined4 *)((int)pvVar1 + 0x2f14) = 1;
  *(uint *)((int)pvVar1 + 0x2934) =
       (-(uint)(*(int *)((int)pvVar1 + 0x3158) != 0) & 1) << 1 |
       *(uint *)((int)pvVar1 + 0x2934) & 0xfffffffd;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x20800;
  *(uint *)((int)pvVar1 + 0x2934) = *(uint *)((int)pvVar1 + 0x2934) | 4;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x800;
  *(uint *)((int)pvVar1 + 0x2934) = *(uint *)((int)pvVar1 + 0x2934) & 0xffffff8f | 0x60;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x20800;
  *(undefined4 *)((int)pvVar1 + 0x2f04) = 7;
  *(uint *)((int)pvVar1 + 0x28dc) =
       *(uint *)((int)pvVar1 + 0x28dc) & 0xfffffff0 |
       -(uint)(*(int *)((int)pvVar1 + 0x3148) != 0) & 7;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x2000000000;
  puVar2 = *(uint **)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 8);
  fn_825D07E0((double)(float)puVar2[uVar4 * 8 + 0x2ac],(ulonglong)*puVar2 + 0xcec,
              *(undefined4 *)(param_1 + 0x10),((ulonglong)uVar4 + 0x55 & 0x7ffffff) << 5,
              puVar2 + uVar4 * 0x80 + 99);
  *(undefined4 *)((int)pvVar1 + 0x2f04) = 0xf;
  *(uint *)((int)pvVar1 + 0x28dc) =
       -(uint)(*(int *)((int)pvVar1 + 0x3148) != 0) & 0xf |
       *(uint *)((int)pvVar1 + 0x28dc) & 0xfffffff0;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x2000000000;
  fn_82623338(puVar3);
  return;
}
