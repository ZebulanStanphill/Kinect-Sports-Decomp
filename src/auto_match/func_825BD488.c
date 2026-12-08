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
extern int fn_8251FA58();
extern int fn_825200F0();
extern void fn_82522D98();
extern int fn_8256BF18();
extern int fn_8256BF70();
extern int fn_8259A070();
extern int fn_8259C040();
extern int fn_825BD990();
extern int fn_825BDA18();
extern float fn_8265BC60();
extern void fn_8265C9E0();
extern unsigned int fn_827D5070();
extern unsigned int fn_827D50B8();
extern void fn_827D9630();
extern unsigned int fn_827D96A0();
extern void fn_827D9720();
extern int fn_82816E40();
extern int fn_82816E90();
extern void fn_82816F98();
extern int fn_82A1E810();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_825BD488(void *param_1,undefined8 param_2)

{
  float fVar1;
  int iVar5;
  ulonglong uVar2;
  uint uVar6;
  undefined4 uVar7;
  void *pvVar8;
  longlong lVar3;
  undefined8 uVar4;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  void *pvStack_a4;
  uint uStack_a0;
  void *pvStack_9c;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  
  if (*(int *)((int)param_1 + 0x1e8) == 0) {
    if (*(char *)((int)param_1 + 0x214) == '\0') {
      uVar6 = fn_827D50B8(*(int *)((int)param_1 + 0x50));
      uVar2 = (ulonglong)(int)uVar6;
      if (uVar6 == 0x3e5) {
        return 0x3e5;
      }
      if (uVar6 != 0x3e4) {
        if (uVar6 == 0) goto LAB_825bd538;
        uVar6 = fn_827D50B8(*(int *)((int)param_1 + 0x48));
        if (uVar6 != 0) {
          uVar6 = fn_827D50B8(*(int *)((int)param_1 + 0x48));
          uVar2 = (ulonglong)(int)uVar6;
          if (uVar2 != 0) goto LAB_825bd738;
        }
      }
LAB_825bd754:
      iVar5 = (int)uVar2;
      if (iVar5 == 0x3e5) {
        return uVar2;
      }
      if (iVar5 == 0x3e4) {
        return uVar2;
      }
      if (iVar5 == 0) {
LAB_825bd76c:
        uVar6 = 0;
        if (*(int *)(*(int *)((int)param_1 + 0x8c) + 0x1c) != 0) {
          iVar5 = 0;
          do {
            lVar3 = 0x148;
            fn_82522D98(0x148);
            fn_82A1EFC0();
            uStack_a8 = 0;
            pvStack_a4 = (void *)0x0;
            fn_82517978(&uStack_a8,*(void **)((int)param_1 + 4),*(void **)((int)param_1 + 8),'\x01')
            ;
            fn_823F2E20(lVar3 + 0x134,&uStack_a8);
            if (pvStack_a4 != (void *)0x0) {
              fn_822315A0(pvStack_a4);
            }
            uStack_a0 = 0;
            pvStack_9c = (void *)0x0;
            fn_825200F0((int)auStack_70,
                        (void *)(*(int *)(*(int *)((int)param_1 + 0x8c) + 0x18) + iVar5));
            uStack_b0 = 0;
            uStack_ac = 0;
            fn_82517978(&uStack_b0,*(void **)((int)param_1 + 4),*(void **)((int)param_1 + 8),'\x01')
            ;
            uVar7 = *(undefined4 *)((int)param_1 + 0x218);
            uVar4 = fn_8256BF18();
            iVar9 = fn_8256BF70(uVar4,auStack_70,param_2,0xffffffff825be1a0,lVar3,&uStack_a0,
                                &uStack_b0,uVar7);
            if (uStack_a0 != 0) {
              _push_back___vector_UElement_82376640__V__allocator_UElement_82376640___std___std__QAAXABUElement_82376640___Z
                        ((int)param_1 + 0x21c,&uStack_a0);
            }
            if (iVar9 == 1) {
              *(int *)((int)param_1 + 0x1e8) = *(int *)((int)param_1 + 0x1e8) + 1;
            }
            if (pvStack_9c != (void *)0x0) {
              fn_822315A0(pvStack_9c);
            }
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar6 < *(uint *)(*(int *)((int)param_1 + 0x8c) + 0x1c));
        }
        if (*(int *)((int)param_1 + 0x1e8) == 0) {
          iVar5 = fn_825BD990(param_1);
          if (iVar5 == 0) {
            return 0xd;
          }
          fn_82A1E810(*(undefined4 *)((int)param_1 + 0x1d8));
LAB_825bd4ec:
          fn_825BDA18(param_1);
          return 0;
        }
        goto LAB_825bd4fc;
      }
    }
    else {
LAB_825bd538:
      if (*(char *)((int)param_1 + 0x214) == '\0') {
        uVar6 = fn_827D50B8(*(int *)((int)param_1 + 0x48));
        uVar2 = (ulonglong)(int)uVar6;
        if (uVar2 != 0) {
LAB_825bd738:
          uVar6 = fn_827D50B8(*(int *)((int)param_1 + 0x40));
          if (uVar6 != 0) {
            uVar6 = fn_827D50B8(*(int *)((int)param_1 + 0x40));
            uVar2 = (ulonglong)(int)uVar6;
          }
          goto LAB_825bd754;
        }
      }
      if (*(char *)((int)param_1 + 0x214) == '\0') {
        uVar6 = fn_827D5070(*(void **)((int)param_1 + 0x48));
        *(uint *)((int)param_1 + 0x88) = uVar6;
      }
      else {
        pvVar8 = *(void **)((int)param_1 + 0x210);
        puVar11 = (undefined4 *)((int)param_1 + 0x210);
        iVar5 = fn_82816E40(pvVar8);
        if (iVar5 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = fn_8259A070(puVar11,&uStack_a0,&uStack_a8,&uStack_b0,puVar11,0,(int)param_1 + 0x90
                             );
        }
        *(undefined4 *)((int)param_1 + 0x88) = uVar7;
        fn_8251FA58((int)pvVar8);
        *puVar11 = 0;
      }
      piVar10 = (int *)((int)param_1 + 0x8c);
      pvVar8 = (void *)fn_82816E90(*(void **)((int)param_1 + 0x88));
      fn_82816F98(*(void **)((int)param_1 + 0x88),pvVar8,piVar10);
      fVar12 = fn_8265BC60("bundle");
      fVar1 = **(float **)((int)param_1 + 0x8c);
      if (((fVar12 - 0.001 <= fVar1) && (fVar1 <= fVar12 + 0.001)) ||
         ((281.409 <= fVar1 && (fVar1 <= 281.411)))) {
        uVar6 = 0;
        if ((*(float **)((int)param_1 + 0x8c))[5] != 0.0) {
          iVar5 = 0;
          do {
            fn_825200F0((int)auStack_90,(void *)(*(int *)(*piVar10 + 0x10) + iVar5));
            fn_827D9720((int)auStack_90,(void *)(*piVar10 + 8));
            lVar3 = 0x20;
            fn_8265C9E0(0x20);
            if (lVar3 == 0) {
              lVar3 = 0;
            }
            else {
              iVar9 = *(int *)(*piVar10 + 0x10);
              fn_827D9630((void *)lVar3,auStack_90);
              *(undefined4 *)((int)(void *)lVar3 + 0x18) = *(undefined4 *)(iVar9 + iVar5 + 4);
            }
            uStack_a0 = fn_827D96A0((void *)lVar3);
            pvStack_9c = (void *)lVar3;
            fn_8259C040(&uStack_a8,(int)param_1 + 0x5c,&uStack_a0);
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + 8;
          } while (uVar6 < *(uint *)(*piVar10 + 0x14));
        }
        goto LAB_825bd76c;
      }
      uVar2 = 0xb;
    }
    fn_82A1E810(*(undefined4 *)((int)param_1 + 0x1d8));
    if ((int)uVar2 == 0) {
      iVar5 = fn_825BD990(param_1);
      if (iVar5 == 0) {
        uVar2 = 0xd;
      }
      else {
        fn_825BDA18(param_1);
      }
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x1e8) == *(int *)((int)param_1 + 0x1ec)) {
      if ((ulonglong)*(uint *)((int)param_1 + 0x1f0) != 0) {
        return (ulonglong)*(uint *)((int)param_1 + 0x1f0);
      }
      fn_82A1E810(*(undefined4 *)((int)param_1 + 0x1d8));
      if (*(int *)((int)param_1 + 0x218) == 0) {
        return 0;
      }
      iVar5 = fn_825BD990(param_1);
      if (iVar5 == 0) {
        return 0xd;
      }
      goto LAB_825bd4ec;
    }
LAB_825bd4fc:
    uVar2 = 0x3e5;
  }
  return uVar2;
}
