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

extern int _push_back___vector_UElement_82376640__V__allocator_UElement_82376640___std___std__QAAXABUElement_82376640___Z();
extern void fn_822315A0();
extern int fn_823F2E20();
extern void fn_82517978();
extern int fn_825200F0();
extern void fn_82522D98();
extern void fn_8256BE68();
extern int fn_8256BF18();
extern int fn_8256C100();
extern int fn_825BF4E0();
extern float fn_8265BC60();
extern unsigned int fn_827D50B8();
extern void fn_827D9630();
extern unsigned int fn_827D96A0();
extern void fn_827D9720();
extern int fn_827DBA00();
extern int fn_82A1E810();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_23 */

uint fn_825BE810(int param_1,undefined8 param_2)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar5;
  uint uVar6;
  longlong lVar3;
  undefined8 uVar4;
  int iVar7;
  int iVar8;
  float fVar9;
  int iStack_100;
  void *pvStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [24];
  int iStack_a8;
  uint auStack_a0 [2];
  undefined1 auStack_98 [24];
  int iStack_80;
  undefined1 auStack_70 [32];
  
  uVar5 = fn_827D50B8(*(int *)(param_1 + 0x44));
  if (uVar5 == 0x3e5) {
    return 0x3e5;
  }
  if (uVar5 == 0x3e4) {
LAB_825be974:
    if (uVar5 == 0x3e5) {
      return 0x3e5;
    }
    if (uVar5 == 0x3e4) {
      return 0x3e4;
    }
    if (uVar5 != 0) goto LAB_825beb64;
  }
  else {
    if (*(int *)(param_1 + 0x1b0) == 0) {
      if (uVar5 == 0) {
        iStack_100 = 0;
        pvStack_fc = (void *)0x0;
        fn_8256BE68(&iStack_100,0);
        fn_823F2E20((int *)(param_1 + 0x44),&iStack_100);
        if (pvStack_fc != (void *)0x0) {
          fn_822315A0(pvStack_fc);
        }
        iVar8 = *(int *)(param_1 + 0x5c);
        fn_827DBA00(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x54),0,0x20,
                    (longlong)*(int *)(iVar8 + 8) * (longlong)*(int *)(iVar8 + 4) +
                    ((ulonglong)*(uint *)(iVar8 + 0x18) & 0x3fffffff) * 4,0,param_1 + 0x60,0);
        *(undefined4 *)(param_1 + 0x1b0) = 1;
        return 0x3e5;
      }
LAB_825be8f8:
      uVar6 = fn_827D50B8(*(int *)(param_1 + 0x44));
      uVar5 = 0;
      if (uVar6 != 0) {
        uVar5 = fn_827D50B8(*(int *)(param_1 + 0x3c));
      }
      goto LAB_825be974;
    }
    if (uVar5 != 0) goto LAB_825be8f8;
    fVar9 = fn_8265BC60("streambundle");
    fVar1 = **(float **)(param_1 + 0x5c);
    if (((fVar1 < fVar9 - 0.001) || (fVar9 + 0.001 < fVar1)) &&
       ((fVar1 < 281.40903 || (281.41104 < fVar1)))) {
      uVar5 = 0xb;
      goto LAB_825be974;
    }
  }
  uVar6 = 0;
  *(int *)(param_1 + 100) = *(int *)(*(int *)(param_1 + 0x5c) + 0x18) * 4 + *(int *)(param_1 + 0x60)
  ;
  if (*(int *)(*(int *)(param_1 + 0x5c) + 8) != 0) {
    iVar8 = 0;
    do {
      fn_825200F0((int)auStack_e0,(void *)(iVar8 + *(int *)(param_1 + 100)));
      fn_827D9720((int)auStack_e0,(void *)(*(int *)(param_1 + 0x5c) + 0x10));
      iVar7 = *(int *)(param_1 + 100);
      fn_827D9630(auStack_c0,auStack_e0);
      iStack_a8 = iVar8 + iVar7;
      auStack_a0[0] = fn_827D96A0(auStack_e0);
      fn_827D9630(auStack_98,auStack_c0);
      iStack_80 = iStack_a8;
      fn_825BF4E0(&uStack_f0,param_1 + 0x1c4,auStack_a0);
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 0xc;
    } while (uVar6 < *(uint *)(*(int *)(param_1 + 0x5c) + 8));
  }
  uVar6 = 0;
  if (*(int *)(*(int *)(param_1 + 0x5c) + 0x18) != 0) {
    iVar8 = 0;
    do {
      lVar3 = 0x148;
      fn_82522D98(0x148);
      fn_82A1EFC0();
      uStack_f8 = 0;
      pvStack_f4 = (void *)0x0;
      fn_82517978(&uStack_f8,*(void **)(param_1 + 4),*(void **)(param_1 + 8),'\x01');
      fn_823F2E20(lVar3 + 0x134,&uStack_f8);
      if (pvStack_f4 != (void *)0x0) {
        fn_822315A0(pvStack_f4);
      }
      iStack_100 = 0;
      pvStack_fc = (void *)0x0;
      fn_825200F0((int)auStack_70,(void *)(*(int *)(param_1 + 0x60) + iVar8));
      uStack_f0 = 0;
      uStack_ec = 0;
      fn_82517978(&uStack_f0,*(void **)(param_1 + 4),*(void **)(param_1 + 8),'\x01');
      uVar2 = *(undefined4 *)(param_1 + 0x1c0);
      uVar4 = fn_8256BF18();
      iVar7 = fn_8256C100(uVar4,auStack_70,param_2,0xffffffff825bf360,lVar3,&iStack_100,&uStack_f0,
                          uVar2);
      if (iStack_100 != 0) {
        _push_back___vector_UElement_82376640__V__allocator_UElement_82376640___std___std__QAAXABUElement_82376640___Z
                  (param_1 + 0x210,&iStack_100);
      }
      if (iVar7 == 1) {
        *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
      }
      if (pvStack_fc != (void *)0x0) {
        fn_822315A0(pvStack_fc);
      }
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 4;
    } while (uVar6 < *(uint *)(*(int *)(param_1 + 0x5c) + 0x18));
  }
LAB_825beb64:
  fn_82A1E810(*(undefined4 *)(param_1 + 0x1b4));
  return uVar5;
}
