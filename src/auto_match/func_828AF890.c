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

extern unsigned int fn_823AA970();
extern int fn_825089A0();
extern void fn_8265C9E0();
extern void fn_82881F50();
extern int fn_82882290();
extern int fn_82882300();
extern int fn_82882370();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern unsigned int fn_8289D8D0();
extern unsigned char fn_8289DAD0();
extern unsigned char fn_8289DB88();
extern unsigned char fn_8289DBF0();
extern unsigned char fn_828ACC50();
extern unsigned char fn_828ACCE8();
extern unsigned int * fn_828AEB08();
extern void fn_828AEDA8();
extern void fn_828AF4F8();
extern int fn_828BE158();
extern float fn_828C0038();
extern void fn_828C8058();
extern void fn_828D8B60();
extern unsigned char fn_828D8FD8();
extern unsigned char fn_828D9A48();
extern unsigned char fn_828DA2A8();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_828AF890(void *param_1)

{
  undefined4 uVar1;
  int *piVar4;
  longlong lVar2;
  uchar uVar7;
  ulonglong uVar3;
  void *pvVar5;
  uint uVar6;
  float fVar8;
  
  fn_82BA02A8();
  piVar4 = (int *)fn_825089A0();
  lVar2 = (**(code **)(*piVar4 + 0xc))();
  if ((((*(int *)((int)param_1 + 0x88) != 2) && (uVar7 = fn_8289DB88(param_1,1.0), uVar7 != '\0'))
      && (uVar7 = fn_828ACC50(*(int *)((int)param_1 + 0x50)), uVar7 == '\0')) &&
     (999 < (ulonglong)(lVar2 - *(longlong *)((int)param_1 + 0xc0)))) {
    uVar3 = 0x80;
    fn_8265C9E0(0x80);
    if ((uVar3 & 0xffffffff) == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = fn_828AEB08((void *)uVar3);
    }
    fn_82886518(pvVar5,-1,-1);
    uVar1 = *(undefined4 *)((int)param_1 + 0x50);
    uVar6 = fn_82897BD0((int)param_1);
    fn_828BE158(uVar1,pvVar5,uVar6,0);
    *(longlong *)((int)param_1 + 0xc0) = lVar2;
  }
  uVar7 = fn_828ACCE8(*(int *)((int)param_1 + 0x50));
  if ((uVar7 != '\0') && (*(int *)((int)param_1 + 0x88) == 1)) {
    pvVar5 = *(void **)((int)param_1 + 0x50);
    uVar6 = fn_82897BD0((int)param_1);
    fn_828DA2A8(pvVar5,uVar6);
  }
  uVar6 = fn_82897BD0((int)param_1);
  if (uVar6 == 0xffffffff) {
LAB_828af9ec:
    uVar6 = fn_82897BD0((int)param_1);
    if (uVar6 != 0xffffffff) {
      uVar6 = fn_82897BD0((int)param_1);
      uVar6 = fn_82882370(uVar6);
      if ((uVar6 & 0xff) != 0) {
        if (*(char *)((int)param_1 + 0xb3) != '\0') {
          uVar6 = fn_82897BD0((int)param_1);
          fn_82881F50(uVar6);
        }
        *(undefined1 *)((int)param_1 + 0xb3) = 0;
        *(undefined4 *)((int)param_1 + 0xb4) = 0;
      }
    }
  }
  else {
    uVar6 = fn_82897BD0((int)param_1);
    uVar6 = fn_82882290(uVar6);
    if ((uVar6 & 0xff) == 0) goto LAB_828af9ec;
    if ((*(int *)((int)param_1 + 0x88) != 2) &&
       (uVar7 = fn_828D9A48(*(int *)((int)param_1 + 0x50)), uVar7 == '\0')) {
      fn_828AEDA8(param_1);
    }
  }
  uVar6 = fn_8289D8D0(*(int *)((int)param_1 + 0x50));
  if (uVar6 == 0) {
    return;
  }
  uVar7 = fn_828D9A48(*(int *)((int)param_1 + 0x50));
  if (uVar7 != '\0') {
    return;
  }
  uVar7 = fn_8289DAD0(uVar6);
  if (uVar7 == '\0') {
    fVar8 = fn_828C0038(3);
    uVar7 = fn_8289DBF0(param_1,fVar8);
    if (uVar7 == '\0') {
      fVar8 = fn_828C0038(2);
      uVar7 = fn_8289DBF0(param_1,fVar8);
      if (uVar7 != '\0') {
        fn_828AEDA8(param_1);
        fn_828AF4F8(param_1);
        return;
      }
      uVar7 = fn_8289DAD0((int)param_1);
      if (uVar7 != '\0') {
        fVar8 = fn_828C0038(0);
        uVar7 = fn_8289DBF0(param_1,fVar8);
        if (uVar7 != '\0') goto LAB_828afb08;
      }
      *(undefined1 *)((int)param_1 + 0xb0) = 0;
      return;
    }
    if (*(char *)((int)param_1 + 0xb2) != '\0') {
      return;
    }
    uVar7 = fn_8289DAD0((int)param_1);
    if (uVar7 != '\0') {
      if ((*(int *)(uVar6 + 4) != 1) ||
         (uVar7 = fn_828D8FD8(*(void **)(uVar6 + 100),'\0'), uVar7 == '\0')) {
        fn_828C8058(*(void **)((int)param_1 + 0x50),0xc);
        *(undefined1 *)((int)param_1 + 0xb2) = 1;
        return;
      }
      goto LAB_828afab4;
    }
  }
  else {
    fVar8 = fn_828C0038(1);
    uVar7 = fn_8289DBF0(param_1,fVar8);
    if (uVar7 == '\0') {
      fVar8 = fn_828C0038(0);
      uVar7 = fn_8289DBF0(param_1,fVar8);
      if (uVar7 == '\0') {
        return;
      }
      uVar6 = fn_82897BD0((int)param_1);
      if (uVar6 == 0xffffffff) {
        return;
      }
      uVar6 = fn_82897BD0((int)param_1);
      uVar6 = fn_82882300(uVar6);
      if ((uVar6 & 0xff) != 0) {
        return;
      }
LAB_828afb08:
      fn_828AEDA8(param_1);
      return;
    }
    if (*(char *)((int)param_1 + 0xb2) != '\0') {
      return;
    }
  }
  pvVar5 = *(void **)((int)param_1 + 0x50);
  uVar6 = fn_823AA970((int)param_1);
  fn_828D8B60(pvVar5,0,uVar6);
LAB_828afab4:
  *(undefined1 *)((int)param_1 + 0xb2) = 1;
  return;
}
