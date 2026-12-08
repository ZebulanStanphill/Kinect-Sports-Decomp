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
extern int fn_826957D0();
extern void fn_82696330();
extern void fn_82696BC8();
extern int fn_826972E0();
extern void fn_826A1A78();
extern unsigned int * fn_826A2AB8();
extern int fn_826A2CB0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_826A3B48(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar4;
  char cVar7;
  void *pvVar5;
  char *pcVar6;
  undefined8 uVar3;
  double dVar8;
  undefined1 auStack_40 [8];
  longlong lStack_38;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  
  if (((*(int **)(param_1 + 8) == (int *)0x0) ||
      (iVar4 = (**(code **)(**(int **)(param_1 + 8) + 8))(), iVar4 != 7)) ||
     (cVar7 = (**(code **)(**(int **)(param_1 + 8) + 0x40))(), cVar7 != '\0')) {
    pvVar5 = (void *)fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x48)
    ;
    if (pvVar5 == (void *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = fn_826A2AB8(pvVar5,*(int *)(param_1 + 0x18));
    }
  }
  else {
    pvVar5 = (void *)(*(int *)(param_1 + 8) + -0x10);
    if (*(int *)(param_1 + 8) == 0) {
      pvVar5 = (void *)0x0;
    }
    if (pvVar5 != (void *)0x0) {
      *(uint *)((int)pvVar5 + 8) = *(int *)((int)pvVar5 + 8) + 1U & 0x8fffffff;
    }
  }
  auStack_30[0] = 4;
  auStack_40[0] = 1;
  uStack_28 = 0;
  (**(code **)(*(int *)((int)pvVar5 + 0x10) + 0xc))
            ((int)pvVar5 + 0x10,*(int *)(param_1 + 0x18),
             (ulonglong)*(uint *)(*(int *)(param_1 + 0x18) + 0x78) + 0x250,auStack_30,auStack_40);
  fn_82696330(auStack_30);
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      pcVar6 = (char *)fn_826957D0(param_1,0);
      if ((*pcVar6 == '\x03') || (bVar2 = false, *pcVar6 == '\x04')) {
        bVar2 = true;
      }
      if (bVar2) {
        uVar1 = *(undefined4 *)(param_1 + 0x18);
        uVar3 = fn_826957D0(param_1,0);
        dVar8 = (double)fn_826972E0(uVar3,uVar1);
        lStack_38 = (longlong)(int)dVar8;
        fn_826A2CB0(pvVar5,(int)dVar8);
        goto LAB_826a3cc8;
      }
    }
    fn_826A1A78((int)pvVar5,param_1);
  }
LAB_826a3cc8:
  fn_82696BC8(*(void **)(param_1 + 4),pvVar5);
  fn_826824B0(pvVar5);
  return;
}
