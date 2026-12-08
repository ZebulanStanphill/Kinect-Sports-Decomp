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

extern int __Growmap___deque_UElement_828B34A8__V__allocator_UElement_828B34A8___std___std__IAAXI_Z();
extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern void fn_8265C9E0();
extern unsigned int lbl_82024D24;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_828B3D00(int param_1,int param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    __Growmap___deque_UElement_828B34A8__V__allocator_UElement_828B34A8___std___std__IAAXI_Z
              (param_1,1);
  }
  uVar5 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 8) <= uVar5) {
    uVar5 = uVar5 - *(uint *)(param_1 + 8);
  }
  iVar6 = uVar5 * 4;
  if (*(int *)(*(int *)(param_1 + 4) + iVar6) == 0) {
    uVar2 = 0x48;
    fn_8265C9E0(0x48);
    if ((uVar2 & 0xffffffff) == 0) {
      uStack_2c = 0;
      puStack_30 = &___7bad_alloc_stdext__6B_;
      __Raise_exception_stdext__QBAXXZ(&puStack_30);
      return;
    }
    *(int *)(*(int *)(param_1 + 4) + iVar6) = (int)uVar2;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar6);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &lbl_82024D24;
    puVar4 = (undefined2 *)(param_2 + 0x16);
    puVar3 = (undefined2 *)((int)puVar1 + 0x16);
    puVar1[2] = *(undefined4 *)(param_2 + 8);
    lVar7 = 0x15;
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_2 + 0x10);
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}
