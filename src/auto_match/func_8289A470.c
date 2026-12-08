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

extern void fn_82240D08();
extern unsigned int fn_8240D928();
extern int fn_8288BB90();
extern unsigned char fn_82897BA8();
extern int fn_82898308();
extern int fn_82898A38();
extern void fn_828A1318();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8289A470(void *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  uchar uVar5;
  undefined4 *puVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [24];
  
  if ((*(int **)((int)param_1 + 0x20) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)((int)param_1 + 0x20) + 4))(), iVar1 == 0)) {
    if ((*(int **)((int)param_1 + 0x20) == (int *)0x0) ||
       (iVar1 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x10))(), iVar1 == 0)) {
      if ((*(int **)((int)param_1 + 0x20) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x14))(), iVar1 != 0)) {
        if (*(int **)((int)param_1 + 0x20) == (int *)0x0) {
          lVar8 = 0;
        }
        else {
          lVar8 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x14))();
        }
        uVar3 = fn_8240D928(param_2);
        iVar1 = param_3 + 0xc;
        if (param_3 == 0) {
          iVar1 = (int)param_1 + 4;
        }
        fn_8288BB90(auStack_70,iVar1);
        fn_82898308(lVar8 + 0x28,uVar3,auStack_70,0);
        fn_82898308(lVar8 + 0xc,uVar3,auStack_70,0);
        fn_82240D08(auStack_70);
      }
    }
    else {
      if (*(int **)((int)param_1 + 0x20) == (int *)0x0) {
        lVar8 = 0;
      }
      else {
        lVar8 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x10))();
      }
      uVar3 = fn_8240D928(param_2);
      iVar1 = param_3 + 0xc;
      if (param_3 == 0) {
        iVar1 = (int)param_1 + 4;
      }
      fn_8288BB90(auStack_50,iVar1);
      fn_82898308(lVar8 + 8,uVar3,auStack_50,0);
      fn_82240D08(auStack_50);
    }
  }
  else {
    if (*(int **)((int)param_1 + 0x20) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x20) + 4))();
    }
    uVar3 = fn_8240D928(param_2);
    iVar1 = param_3 + 0xc;
    if (param_3 == 0) {
      iVar1 = (int)param_1 + 4;
    }
    fn_8288BB90(auStack_60,iVar1);
    (**(code **)(*piVar2 + 0x28))(piVar2,uVar3,auStack_60);
    cVar4 = (**(code **)(*piVar2 + 0x5c))(piVar2,uVar3,(int)param_1 + 4);
    if (cVar4 == '\0') {
      uVar5 = fn_82897BA8(*(int *)((int)param_1 + 0x18));
      if (uVar5 == '\0') {
        fn_828A1318(*(void **)((int)param_1 + 0x28),param_1);
        fn_82240D08(auStack_60);
        return;
      }
      uVar3 = fn_8240D928(param_2);
      iVar1 = *(int *)((int)param_1 + 0x1c);
      iVar7 = 0;
      puVar6 = (undefined4 *)(iVar1 + 0x10);
      lVar8 = 4;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        *(undefined1 *)(iVar1 + 0x34 + iVar7) = 1;
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      fn_82898A38(param_1,uVar3);
    }
    fn_82240D08(auStack_60);
  }
  return;
}
