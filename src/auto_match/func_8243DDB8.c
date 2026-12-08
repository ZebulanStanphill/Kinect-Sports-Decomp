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

extern int __Insert____Tree_V___Tset_traits_UElement_822AC640__U__less_UElement_822AC640___std__V__allocator_UElement_822AC640___3__0A__std___std__IAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_822AC640__U__less_UElement_822AC640___std__V__allocator_UElement_822AC640___3__0A__std___std___2__NPAU_Node____Tree_nod_V___Tset_traits_UElement_822AC640__U__less_UElement_822AC640___std__V__allocator_UElement_822AC640___3__0A__std___2_1_Z();
extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern void fn_8265C9E0();

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_8243DDB8(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined1 auStack_30 [8];
  undefined *puStack_28;
  undefined4 uStack_24;
  
  lVar2 = 0x18;
  fn_8265C9E0(0x18);
  if (lVar2 == 0) {
    uStack_24 = 0;
    puStack_28 = &___7bad_alloc_stdext__6B_;
    puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_28);
    return puVar3;
  }
  puVar3 = (undefined4 *)lVar2;
  *puVar3 = *(undefined4 *)(param_2 + 4);
  puVar3[1] = *(undefined4 *)(param_2 + 4);
  puVar3[2] = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 0x15) = 0;
  puVar6 = (undefined4 *)(lVar2 + 0xc);
  if (lVar2 + 0xc != 0) {
    *puVar6 = *param_3;
    puVar3[4] = param_3[1];
  }
  puVar3 = *(undefined4 **)(param_2 + 4);
  iVar4 = 1;
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar1;
      pbVar5 = (byte *)puVar3[3];
      pbVar7 = (byte *)*puVar6;
      do {
        iVar4 = (uint)*pbVar7 - (uint)*pbVar5;
        if (*pbVar7 == 0) break;
        pbVar7 = pbVar7 + 1;
        pbVar5 = pbVar5 + 1;
      } while (iVar4 == 0);
      iVar4 = -(iVar4 >> 0x1f);
      if (iVar4 == 0) {
        puVar1 = (undefined4 *)puVar3[2];
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
    } while (*(char *)((int)puVar1 + 0x15) == '\0');
  }
  puVar3 = (undefined4 *)
           __Insert____Tree_V___Tset_traits_UElement_822AC640__U__less_UElement_822AC640___std__V__allocator_UElement_822AC640___3__0A__std___std__IAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_822AC640__U__less_UElement_822AC640___std__V__allocator_UElement_822AC640___3__0A__std___std___2__NPAU_Node____Tree_nod_V___Tset_traits_UElement_822AC640__U__less_UElement_822AC640___std__V__allocator_UElement_822AC640___3__0A__std___2_1_Z
                     (auStack_30,param_2,iVar4,puVar3);
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = *puVar3;
  return param_1;
}
