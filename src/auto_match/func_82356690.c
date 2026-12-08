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

extern void fn_822315A0();
extern void fn_82270110();
extern void fn_8227B968();
extern int fn_822848B8();
extern int fn_82292AE8();
extern int fn_8229E260();
extern void fn_822AE2B0();
extern int fn_822B5EC0();
extern void fn_82355458();
extern void fn_823577F0();
extern void fn_8248F8E8();
extern int fn_824910D0();
extern int fn_8249ABC0();
extern void fn_824C8148();
extern int fn_8251FA58();
extern void fn_82536288();
extern int fn_82536590();
extern void fn_8254B4E8();
extern void fn_825604A0();
extern int fn_82566E58();
extern void fn_8265CA20();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_83276734;

/* WARNING: Inlined function: __savegprlr_26 */

void * fn_82356690(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  bool bVar6;
  uint auStack_70 [4];
  undefined1 auStack_60 [40];
  
  pvVar5 = param_1;
  if (*(int *)((int)param_1 + 0x3ec) != 0) {
    if (*(void **)((int)param_1 + 0x288) != (void *)0x0) {
      fn_8227B968(*(void **)((int)param_1 + 0x288));
    }
    if (*(void **)((int)param_1 + 0x27c) != (void *)0x0) {
      fn_8227B968(*(void **)((int)param_1 + 0x27c));
    }
    iVar2 = fn_82292AE8();
    if (*(int *)(iVar2 + 0x20) != 0) {
      iVar3 = fn_82864988(auStack_60,0xffffffff821aa34c);
      auStack_70[0] = fn_828647D8(iVar3);
      fn_82864898(auStack_60);
      fn_82536590(auStack_70,0);
      *(undefined4 *)(iVar2 + 0x20) = 0;
    }
    fn_82270110(0);
    pvVar5 = *(void **)(*(int *)((int)param_1 + 0x14) + 0x8c8);
    if (pvVar5 != (void *)0x0) {
      fn_8254B4E8(pvVar5);
    }
    if (*(int *)((int)param_1 + 800) != 0) {
      iVar2 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x844);
      iVar3 = *(int *)(iVar2 + 0x358);
      if (iVar3 != 0) {
        if ((*(uint *)(iVar3 + 0x118) & 0x40) != 0) {
          if (iVar2 != -0x30) {
            *(uint *)(iVar2 + 0xd8) = *(uint *)(iVar2 + 0xd8) & 0xffffff7f;
          }
          piVar4 = (int *)(iVar3 + 0x80);
          if (piVar4 == (int *)0x0) {
            bVar6 = false;
          }
          else {
            bVar6 = *piVar4 != 0;
          }
          if (bVar6) {
            fn_82536590(piVar4,0);
          }
          *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar3 + 0x94);
        }
      }
      *(undefined4 *)((int)param_1 + 800) = 0;
    }
    if (*(int *)((int)param_1 + 0x31c) != 0) {
      fn_822848B8();
      *(undefined4 *)((int)param_1 + 0x31c) = 0;
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined4 *)((int)param_1 + 0x18) = 0;
    pvVar5 = *(void **)((int)param_1 + 0x38c);
    *(undefined4 *)((int)param_1 + 0x38c) = 0;
    *(undefined4 *)((int)param_1 + 0x388) = 0;
    if (pvVar5 != (void *)0x0) {
      fn_822315A0(pvVar5);
    }
    iVar2 = fn_8249ABC0();
    *(undefined4 *)(iVar2 + 0x20) = 0;
    fn_824C8148((void *)((int)param_1 + 0x40));
    puVar1 = *(undefined4 **)((int)param_1 + 0x20);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    pvVar5 = *(void **)((int)param_1 + 0x1c);
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    if (pvVar5 != (void *)0x0) {
      fn_822AE2B0(pvVar5);
      fn_8265CA20((int)pvVar5);
    }
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    iVar2 = lbl_83276734;
    if (*(int *)((int)param_1 + 0x28) != 0) {
      if (lbl_83276734 != 0) {
        fn_824910D0(lbl_83276734);
        fn_8248F8E8(iVar2);
      }
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      lbl_83276734 = 0;
    }
    if (*(int *)((int)param_1 + 0x24) != 0) {
      fn_822B5EC0();
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x2c);
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    fn_823577F0((void *)((int)param_1 + 0x288),(void *)((int)param_1 + 0x290));
    fn_823577F0((void *)((int)param_1 + 0x27c),(void *)((int)param_1 + 0x284));
    iVar2 = *(int *)((int)param_1 + 0x2ac);
    if (iVar2 != 0) {
      if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
        fn_822315A0(*(void **)(iVar2 + 0xc));
      }
      fn_8265CA20(iVar2);
      *(undefined4 *)((int)param_1 + 0x2ac) = 0;
    }
    if (*(int *)((int)param_1 + 0x294) != 0) {
      fn_82566E58(*(int *)((int)param_1 + 0x294),
                  *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x844));
      *(undefined4 *)((int)param_1 + 0x294) = 0;
    }
    if (*(int *)((int)param_1 + 0xa0) != 0) {
      fn_825604A0((void *)((int)param_1 + 0xb0));
      *(undefined4 *)((int)param_1 + 0xa0) = 0;
    }
    if (*(undefined4 **)((int)param_1 + 0x3ac) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)param_1 + 0x3ac))();
      fn_82536288((undefined4 *)((int)param_1 + 0x3ac));
      *(undefined4 *)((int)param_1 + 0x3ac) = 0;
    }
    if (*(int *)((int)param_1 + 0x338) != 0) {
      fn_8229E260();
      *(undefined4 *)((int)param_1 + 0x338) = 0;
    }
    fn_82355458(param_1);
    *(undefined4 *)((int)param_1 + 0x3ec) = 0;
    pvVar5 = (void *)0x0;
    if (*(int *)((int)param_1 + 0x42c) != 0) {
      pvVar5 = (void *)fn_8251FA58(*(int *)((int)param_1 + 0x42c));
      *(undefined4 *)((int)param_1 + 0x42c) = 0;
    }
  }
  return pvVar5;
}
