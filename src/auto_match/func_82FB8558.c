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

extern int fn_82FB8288();
extern void fn_82FB9358();
extern int fn_82FB95B0();
extern void fn_8300CBD0();
extern unsigned char fn_8300CC40();
extern void fn_8300CCD0();
extern void fn_8300CD08();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82FB8558(int param_1,int param_2,uint param_3,int *param_4,int param_5)

{
  ushort uVar1;
  uchar uVar4;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar5;
  uint uVar6;
  
  if (((*(ushort *)(param_1 + 0x28) & 0x8000) != 0) && (param_5 == *(int *)(param_2 + 0x20))) {
    fn_82FB8288(param_1,param_2,param_5);
  }
  if (*(char *)(param_2 + 0x25) == '\0') {
    uVar4 = fn_8300CC40(param_5,param_3);
    if (uVar4 == '\0') {
      fn_8300CBD0(param_5,param_3);
      *(short *)(param_5 + 0x16) = *(short *)(param_5 + 0x16) + -1;
    }
    if (*(short *)(param_2 + 0x28) == 0) {
      return;
    }
    puVar2 = (undefined4 *)(param_5 + 0x18);
    *(short *)(param_5 + 0x14) = *(short *)(param_5 + 0x14) + -1;
    puVar3 = (undefined2 *)fn_82FB95B0(puVar2);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = (short)param_3;
      fn_8300CCD0(param_5,param_3);
      *(uint *)(param_5 + 0x10) =
           *(int *)(param_5 + 0x10) -
           (uint)*(ushort *)(*(int *)((param_3 & 0xffff) * 4 + *param_4) + 0xe);
      uVar6 = (param_4[1] - *param_4 >> 2) + 0xffffU & 0xffff;
      uVar5 = (uint)*(ushort *)(param_2 + 0x28);
      if (uVar6 <= *(ushort *)(param_2 + 0x28)) {
        uVar5 = uVar6;
      }
      if ((uint)(*(int *)(param_5 + 0x1c) - (int)*puVar2 >> 1) <= uVar5) {
        return;
      }
      uVar1 = *(ushort *)*puVar2;
      fn_8300CD08(param_5,(uint)uVar1);
      uVar1 = *(ushort *)(*(int *)((uint)uVar1 * 4 + *param_4) + 0xe);
      *(short *)(param_5 + 0x14) = *(short *)(param_5 + 0x14) + 1;
      *(uint *)(param_5 + 0x10) = (uint)uVar1 + *(int *)(param_5 + 0x10);
      fn_82FB9358(puVar2,0);
      return;
    }
  }
  else {
    uVar6 = (uint)*(ushort *)(param_2 + 0x28);
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    uVar1 = *(ushort *)(*(int *)((param_3 & 0xffff) * 4 + *param_4) + 0xe);
    *(short *)(param_5 + 0x14) = *(short *)(param_5 + 0x14) + -1;
    *(short *)(param_5 + 0x16) = *(short *)(param_5 + 0x16) + -1;
    *(uint *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) - (uint)uVar1;
    fn_8300CBD0(param_5,param_3);
    puVar2 = (undefined4 *)(param_5 + 0x18);
    puVar3 = (undefined2 *)fn_82FB95B0(puVar2);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = (short)param_3;
      fn_8300CCD0(param_5,param_3);
      uVar5 = (param_4[1] - *param_4 >> 2) + 0xffffU & 0xffff;
      if (uVar6 < uVar5) {
        uVar5 = uVar6;
      }
      if ((uint)(*(int *)(param_5 + 0x1c) - (int)*puVar2 >> 1) <= uVar5) {
        return;
      }
      uVar1 = *(ushort *)*puVar2;
      fn_82FB9358(puVar2,0);
      fn_8300CD08(param_5,(uint)uVar1);
      uVar4 = fn_8300CC40(param_5,(uint)uVar1);
      if (uVar4 != '\0') {
        return;
      }
      uVar1 = *(ushort *)(*(int *)((uint)uVar1 * 4 + *param_4) + 0xe);
      *(short *)(param_5 + 0x14) = *(short *)(param_5 + 0x14) + 1;
      *(uint *)(param_5 + 0x10) = (uint)uVar1 + *(int *)(param_5 + 0x10);
      return;
    }
  }
  *(undefined2 *)(param_5 + 0x16) = 0;
  return;
}
