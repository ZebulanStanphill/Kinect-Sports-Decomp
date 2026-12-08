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

extern int _erase____Tree_V___Tset_traits_UElement_82468470__U__less_UElement_82468470___std__V__allocator_UElement_82468470___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82468470__U__less_UElement_82468470___std__V__allocator_UElement_82468470___3__0A__std___std___2_V32__Z();
extern void fn_8259BDA8();
extern int fn_82865170();
extern __int64 fn_82866400();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82871CD0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar5;
  longlong lVar4;
  int *piVar6;
  undefined4 *puStack_30;
  undefined1 auStack_2c [12];
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  puStack_30 = (undefined4 *)*puVar1;
  while (puVar3 = puStack_30, puStack_30 != puVar1) {
    piVar2 = (int *)puStack_30[3];
    (**(code **)(*piVar2 + 0x40))(piVar2);
    cVar5 = (**(code **)*piVar2)(piVar2);
    if (cVar5 == '\0') {
      fn_8259BDA8(&puStack_30);
      _erase____Tree_V___Tset_traits_UElement_82468470__U__less_UElement_82468470___std__V__allocator_UElement_82468470___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82468470__U__less_UElement_82468470___std__V__allocator_UElement_82468470___3__0A__std___std___2_V32__Z
                (auStack_2c,param_1 + 0x24,puVar3);
      lVar4 = fn_82865170();
      lVar4 = fn_82866400(lVar4);
      piVar6 = (int *)((int)lVar4 + 0x10);
      *piVar6 = *piVar6 + -1;
      (**(code **)(*piVar2 + 0x70))(piVar2,1);
    }
    else {
      fn_8259BDA8(&puStack_30);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x28);
  }
  return 0x20110000;
}
