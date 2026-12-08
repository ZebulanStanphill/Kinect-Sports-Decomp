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

extern int __Insert____Tree_V___Tset_traits_UElement_825143C8__U__less_UElement_825143C8___std__V__allocator_UElement_825143C8___3__0A__std___std__IAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_825143C8__U__less_UElement_825143C8___std__V__allocator_UElement_825143C8___3__0A__std___std___2__NPAU_Node____Tree_nod_V___Tset_traits_UElement_825143C8__U__less_UElement_825143C8___std__V__allocator_UElement_825143C8___3__0A__std___2_1_Z();
extern void fn_8225F028();
extern void fn_8265CA20();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_82514288(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  uint *puVar6;
  longlong lVar7;
  byte bVar8;
  char in_RESERVE;
  byte bVar9;
  undefined4 *apuStack_50 [4];
  
  puVar4 = *(undefined4 **)(param_2 + 4);
  bVar8 = 1;
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar1;
      bVar8 = -(*(uint *)(param_3 + 0xc) < (uint)puVar4[3]) & 1;
      if (bVar8 == 0) {
        puVar1 = (undefined4 *)puVar4[2];
      }
      else {
        puVar1 = (undefined4 *)*puVar4;
      }
    } while (*(char *)((int)puVar1 + 0x19) == '\0');
  }
  bVar9 = (bVar8 == 0) << 1;
  apuStack_50[0] = puVar4;
  if (bVar8 != 0) {
    if (puVar4 == (undefined4 *)**(undefined4 **)(param_2 + 4)) {
      bVar8 = 1;
      goto LAB_82514318;
    }
    fn_8225F028(apuStack_50);
  }
  puVar1 = apuStack_50[0];
  if (*(uint *)(param_3 + 0xc) <= (uint)apuStack_50[0][3]) {
    piVar2 = *(int **)(param_3 + 0x14);
    if (ZEXT48(piVar2) != 0) {
      lVar5 = ZEXT48(piVar2) + 8;
      do {
        puVar6 = (uint *)lVar5;
        lVar7 = (ulonglong)*puVar6 - 1;
        if (in_RESERVE != '\0') {
          uVar3 = storeWordConditionalIndexed(lVar7,0,lVar5);
          *puVar6 = uVar3;
          bVar9 = 2;
        }
      } while (!(bool)(bVar9 >> 1 & 1));
      if ((int)lVar7 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    fn_8265CA20(param_3);
    *param_1 = puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_82514318:
  puVar4 = (undefined4 *)
           __Insert____Tree_V___Tset_traits_UElement_825143C8__U__less_UElement_825143C8___std__V__allocator_UElement_825143C8___3__0A__std___std__IAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_825143C8__U__less_UElement_825143C8___std__V__allocator_UElement_825143C8___3__0A__std___std___2__NPAU_Node____Tree_nod_V___Tset_traits_UElement_825143C8__U__less_UElement_825143C8___std__V__allocator_UElement_825143C8___3__0A__std___2_1_Z
                     (apuStack_50,param_2,bVar8,puVar4,param_3);
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = *puVar4;
  return param_1;
}
