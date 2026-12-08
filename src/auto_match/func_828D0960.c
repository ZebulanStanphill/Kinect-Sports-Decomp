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

extern void fn_8265C9E0();
extern void fn_8265CA20();
extern void fn_8288CBD8();
extern unsigned char fn_828A0AC8();
extern void fn_828AC488();
extern unsigned char fn_828ACCE8();
extern unsigned char fn_828AD0F8();
extern unsigned char fn_828AD488();
extern int fn_828AD740();
extern void fn_828CFC68();
extern int fn_828D0590();
extern int fn_828D0890();
extern int memmove();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_828D0960(int param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  uchar uVar6;
  char cVar7;
  ulonglong uVar4;
  uint uVar5;
  int *piVar8;
  undefined4 auStack_30 [4];
  
  uVar6 = fn_828ACCE8(param_2);
  if (((uVar6 != '\0') && (cVar7 = fn_828AD740(param_2), cVar7 != '\0')) &&
     ((uVar6 = fn_828AD0F8(param_2), uVar6 != '\0' || (uVar6 = fn_828AD488(param_2), uVar6 != '\0'))
     )) {
    uVar6 = fn_828A0AC8(param_2);
    bVar3 = true;
    if (uVar6 != '\0') goto LAB_828d09e0;
  }
  bVar3 = false;
LAB_828d09e0:
  piVar1 = *(int **)(param_1 + 8);
  piVar8 = *(int **)(param_1 + 4);
  if (piVar8 != piVar1) {
    do {
      if (*(int *)(*(int *)(*piVar8 + 8) + 0x28) == *(int *)(param_2 + 0x28)) break;
      piVar8 = piVar8 + 1;
    } while (piVar8 != piVar1);
    if (piVar8 != piVar1) {
      pvVar2 = (void *)*piVar8;
      uVar5 = fn_828D0590(pvVar2,bVar3);
      if ((uVar5 & 0xff) == 0) {
        return;
      }
      memmove(piVar8,piVar8 + 1,(*(int *)(param_1 + 8) - (int)(piVar8 + 1) >> 2) << 2);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
      if (pvVar2 == (void *)0x0) {
        return;
      }
      if (*(char *)((int)pvVar2 + 0xc) != '\0') {
        fn_828CFC68(pvVar2);
      }
      fn_828AC488((void *)((int)pvVar2 + 0x18));
      fn_8265CA20((int)pvVar2);
      return;
    }
  }
  if (bVar3) {
    uVar4 = 0x34;
    fn_8265C9E0(0x34);
    if ((uVar4 & 0xffffffff) == 0) {
      auStack_30[0] = 0;
      fn_8288CBD8((void *)(param_1 + 4),auStack_30);
    }
    else {
      auStack_30[0] = fn_828D0890();
      fn_8288CBD8((void *)(param_1 + 4),auStack_30);
    }
  }
  return;
}
