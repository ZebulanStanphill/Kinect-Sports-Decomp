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

extern int __Linsert____Tree_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std__QAA_AU__pair_V___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std___std___N_2_PAU_Node____Tree_nod_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___2__N_Z();
extern int fn_8289EE00();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8289F710(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [16];
  
  iVar1 = param_2[3];
  if (*(char *)((int)param_2 + 0x26) == '\0') {
    uVar3 = (**(code **)(*param_2 + 0xc))(param_2);
    iVar2 = fn_8289EE00(param_1 + 0x1fc);
    if ((int *)(iVar2 + 0xc) != (int *)0x0) {
      *(int *)(iVar2 + 0xc) = iVar1;
      *(int **)(iVar2 + 0x10) = param_2;
    }
    __Linsert____Tree_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std__QAA_AU__pair_V___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std___std___N_2_PAU_Node____Tree_nod_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___2__N_Z
              (auStack_40,param_1 + 0x1fc,iVar2,0);
    iVar2 = fn_8289EE00(param_1 + 0x20c);
    if ((int *)(iVar2 + 0xc) != (int *)0x0) {
      *(int *)(iVar2 + 0xc) = iVar1;
      *(undefined4 *)(iVar2 + 0x10) = uVar3;
    }
    __Linsert____Tree_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std__QAA_AU__pair_V___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std___std___N_2_PAU_Node____Tree_nod_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___2__N_Z
              (auStack_40,param_1 + 0x20c,iVar2,0);
  }
  else {
    iVar2 = fn_8289EE00(param_1 + 0x1fc);
    if ((int *)(iVar2 + 0xc) != (int *)0x0) {
      *(int *)(iVar2 + 0xc) = iVar1;
      *(int **)(iVar2 + 0x10) = param_2;
    }
    __Linsert____Tree_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std__QAA_AU__pair_V___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___std___std___N_2_PAU_Node____Tree_nod_V___Tset_traits_UElement_82880A10__U__less_UElement_82880A10___std__V__allocator_UElement_82880A10___3__0A__std___2__N_Z
              (auStack_40,param_1 + 0x1fc,iVar2,0);
  }
  return;
}
