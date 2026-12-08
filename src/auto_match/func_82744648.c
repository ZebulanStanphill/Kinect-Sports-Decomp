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

extern int fn_8267B890();
extern int fn_826824B0();
extern int fn_82695468();
extern void fn_826954C0();
extern int fn_826957D0();
extern int fn_82696958();
extern void fn_82696BC8();
extern void fn_82743808();
extern int fn_82743888();
extern void fn_82743C08();
extern void fn_82743CD8();
extern unsigned int * fn_82744378();
extern unsigned int lbl_831F12E8;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82744648(void *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  void *pvVar5;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  
  pvVar5 = (void *)fn_8267B890(*(void **)(*(int *)(*(int *)((int)param_1 + 0x18) + 0x78) + 0x288),
                               0x30);
  if (pvVar5 == (void *)0x0) {
    uVar8 = 0;
  }
  else {
    pvVar5 = fn_82744378(pvVar5,*(int *)((int)param_1 + 0x18));
    uVar8 = (ulonglong)(int)pvVar5;
  }
  bVar2 = false;
  if (0 < *(int *)((int)param_1 + 0x1c)) {
    uVar1 = *(undefined4 *)((int)param_1 + 0x18);
    uVar3 = fn_826957D0(param_1,0);
    lVar4 = fn_82696958(uVar3,uVar1);
    if (lVar4 != 0) {
      uVar6 = fn_82695468(param_1,0x10);
      if ((uVar6 & 0xff) == 0) {
        fn_826954C0(param_1,"Point");
        goto LAB_82744784;
      }
      iVar7 = *(int *)((int)param_1 + 8) + -0x10;
      if (*(int *)((int)param_1 + 8) == 0) {
        iVar7 = 0;
      }
      fn_82743CD8(iVar7,*(int *)((int)param_1 + 0x18),&dStack_50);
      fn_82743C08(*(int *)((int)param_1 + 0x18),(int)lVar4,&dStack_40);
      dStack_50 = -dStack_40 + dStack_50;
      dStack_48 = -dStack_38 + dStack_48;
      fn_82743888(uVar8,*(undefined4 *)((int)param_1 + 0x18),&dStack_50);
      bVar2 = true;
    }
  }
  if (!bVar2) {
    fn_82743808((void *)uVar8,(void *)(*(int *)((int)param_1 + 0x18) + 0x78),&lbl_831F12E8);
  }
  fn_82696BC8(*(void **)((int)param_1 + 4),(void *)uVar8);
LAB_82744784:
  if ((uVar8 & 0xffffffff) != 0) {
    fn_826824B0(uVar8);
  }
  return;
}
