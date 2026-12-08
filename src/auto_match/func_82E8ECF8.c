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

extern int LZCOUNT();
extern void fn_82E85268();
extern int fn_82E85448();
extern void fn_82E8D3A8();
extern int fn_82E8E7A8();
extern void fn_82F0D688();
extern int fn_82F0DB60();
extern int fn_82F0DC50();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82E8ECF8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined4 *param_6,undefined8 param_7,int *param_8)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 in_stack_00000054;
  int in_stack_0000005c;
  undefined4 uStack_70;
  int aiStack_6c [3];
  
  pvVar2 = (void *)param_1;
  *(int *)((int)pvVar2 + 0x2a0) = (int)param_3;
  *(int *)((int)pvVar2 + 0x2a4) = (int)param_3;
  *(int *)((int)pvVar2 + 0x590) = (int)param_4;
  *(undefined4 *)((int)pvVar2 + 0x618) = in_stack_00000054;
  *(int *)((int)pvVar2 + 0x6de8) = in_stack_0000005c;
  *(int *)((int)pvVar2 + 0xaf0) = (int)param_2;
  *(uint *)((int)pvVar2 + 0x1f78) = (uint)LZCOUNT((int)param_5) >> 5;
  uVar4 = param_1;
  fn_82E8D3A8((int)pvVar2);
  iVar3 = (int)uVar4;
  iVar1 = *(int *)(iVar3 + 0x6de8);
  if (iVar1 == 1) {
    *(undefined4 *)(iVar3 + 0x8f8) = *(undefined4 *)(iVar3 + 0x8f0);
    *(undefined4 *)(iVar3 + 0x8fc) = *(undefined4 *)(iVar3 + 0x8e8);
  }
  if (*(int *)((int)pvVar2 + 0x6f50) == 0) {
    *(int *)((int)pvVar2 + 0x6de4) = 1 - in_stack_0000005c;
  }
  else {
    *(int *)((int)pvVar2 + 0x6de4) = in_stack_0000005c;
  }
  if (*(int *)((int)pvVar2 + 0x6d6c) == 0) {
    if (*(int *)((int)pvVar2 + 28000) != 0) {
      *(undefined4 *)((int)pvVar2 + 0x6d64) = 0;
      *(undefined4 *)((int)pvVar2 + 0x6d68) = 1;
      goto LAB_82e8ee30;
    }
    *(undefined4 *)((int)pvVar2 + 0x6d68) = 0;
  }
  else if (iVar1 == 0) {
    if (*(int *)((int)pvVar2 + 0xaf0) == 1) {
      *(undefined4 *)((int)pvVar2 + 0x6d68) = 1;
      if (*(int *)((int)pvVar2 + 0x4f34) != 0) {
        *(undefined4 *)((int)pvVar2 + 0x6d64) = 0;
        goto LAB_82e8ee30;
      }
    }
    else {
      if (*(int *)((int)pvVar2 + 0xaf0) != 2) goto LAB_82e8ee30;
      *(undefined4 *)((int)pvVar2 + 0x6d68) = 1;
      if (*(int *)((int)pvVar2 + 0x4f38) != 0) {
        *(undefined4 *)((int)pvVar2 + 0x6d64) = 0;
        goto LAB_82e8ee30;
      }
    }
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x6d68) = 1;
    if (*(int *)((int)pvVar2 + 0x4f24) == 0) {
      *(undefined4 *)((int)pvVar2 + 0x6d64) = 0;
      goto LAB_82e8ee30;
    }
  }
  *(undefined4 *)((int)pvVar2 + 0x6d64) = 1;
LAB_82e8ee30:
  if (*(int *)((int)pvVar2 + 0xaf0) == 1) {
    fn_82F0DB60(param_1,*(undefined4 *)((int)pvVar2 + 0x6e08));
  }
  else if (*(int *)((int)pvVar2 + 0xaf0) == 2) {
    uStack_70 = 0;
    aiStack_6c[0] = 0;
    fn_82E85268(pvVar2,&uStack_70,aiStack_6c,*(int *)((int)pvVar2 + 0x1acc),
                *(int *)((int)pvVar2 + 0x84c));
    fn_82E85448(param_1,uStack_70,aiStack_6c[0] == 7);
    uVar5 = ((ulonglong)*(uint *)((int)pvVar2 + 0x6e08) -
            (longlong)
            ((int)(*(int *)((int)pvVar2 + 0x854) * *(int *)((int)pvVar2 + 0x850) *
                  *(uint *)((int)pvVar2 + 0x6e08)) >> 8)) - 1;
    fn_82F0DB60(param_1);
    fn_82F0DC50(param_1,((uVar5 & 0xffffffff) >> 0x1f) - 1 & uVar5);
  }
  if (in_stack_0000005c == 0) {
    fn_82F0D688(pvVar2,1);
  }
  fn_82E8E7A8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (in_stack_0000005c == 0) {
    *(undefined4 *)((int)pvVar2 + 0xaf4) = *param_6;
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0xaf8) = *param_6;
    if (in_stack_0000005c == 1) {
      fn_82F0D688(pvVar2,0);
    }
  }
  *param_8 = (0x27U - *(int *)(*(int *)((int)pvVar2 + 0x1ebc) + 0x10) >> 3) +
             *(int *)(*(int *)((int)pvVar2 + 0x1ebc) + 4);
  return;
}
