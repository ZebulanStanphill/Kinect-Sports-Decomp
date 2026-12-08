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

extern int __Growmap___deque_UElement_82880878__V__allocator_UElement_82880878___std___std__IAAXI_Z();
extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern void fn_8265C9E0();
extern void fn_82881CE0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82884498(int param_1,void *param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    __Growmap___deque_UElement_82880878__V__allocator_UElement_82880878___std___std__IAAXI_Z
              (param_1,1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(param_1 + 8);
  }
  iVar4 = uVar3 * 4;
  if (*(int *)(*(int *)(param_1 + 4) + iVar4) == 0) {
    uVar2 = 0x10;
    fn_8265C9E0(0x10);
    if ((uVar2 & 0xffffffff) == 0) {
      uStack_2c = 0;
      puStack_30 = &___7bad_alloc_stdext__6B_;
      __Raise_exception_stdext__QBAXXZ(&puStack_30);
      return;
    }
    *(int *)(*(int *)(param_1 + 4) + iVar4) = (int)uVar2;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    fn_82881CE0(puVar1,param_2);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}
