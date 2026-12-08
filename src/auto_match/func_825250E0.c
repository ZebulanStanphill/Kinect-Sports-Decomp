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

extern int fn_82524388();
extern int fn_82524770();
extern int fn_82524E38();
extern void fn_82526260();
extern void fn_8265C990();
extern unsigned int fn_82A1C098();
extern int fn_82A1DD38();
extern int fn_82A1F238();
extern int fn_82A81CC0();
extern unsigned char fn_82A81CD0();
extern int fn_82A81D40();
extern unsigned int lbl_83265A28;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void * fn_825250E0(void *param_1)

{
  int iVar1;
  uint uVar2;
  uchar uVar4;
  char cVar5;
  void *pvVar3;
  int *piVar6;
  int iVar7;
  undefined1 auStack_48 [16];
  
  pvVar3 = param_1;
  if ((*(int *)((int)param_1 + 0x1c0) == 1) && (*(int *)((int)param_1 + 0x1c4) != 0x3e5)) {
    uVar2 = fn_82A1C098((void *)((int)param_1 + 0x1c4));
    if (((int)uVar2 < 0) || (uVar4 = fn_82A81CD0((int)param_1 + 0x1e0,0x8327f258), uVar4 != '\0')) {
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      fn_82A1DD38((int)param_1 + 0x1e0,
                  (ulonglong)
                  (uint)(int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * -20.0) * -1000
                  + -0x7cd99ef8,1000);
    }
    pvVar3 = (void *)((int)param_1 + 0x1e0);
    fn_82A1DD38((int)param_1 + 0x5c8,pvVar3,1000);
    if ((*(int *)((int)param_1 + 0x9cc) != 0) || (*(int *)((int)param_1 + 0x9f0) != 0)) {
      cVar5 = fn_82A81CC0(pvVar3);
      uVar2 = 0;
      *(uint *)((int)param_1 + 0x9b0) = (uint)(cVar5 == '\x01');
      if (cVar5 == '\x01') {
        if (*(int *)((int)param_1 + 0x9cc) != 0) {
          iVar7 = 0;
          do {
            piVar6 = (int *)(iVar7 + *(int *)((int)param_1 + 0x9d8));
            iVar1 = *piVar6;
            if (iVar1 != 0) {
              fn_82A81D40(iVar1,(void *)piVar6[1],0,auStack_48,pvVar3);
            }
            uVar2 = uVar2 + 1;
            iVar7 = iVar7 + 8;
          } while (uVar2 < *(uint *)((int)param_1 + 0x9cc));
        }
      }
      else if (*(int *)((int)param_1 + 0x9f0) != 0) {
        iVar7 = 0;
        do {
          piVar6 = (int *)(iVar7 + *(int *)((int)param_1 + 0x9fc));
          iVar1 = *piVar6;
          if (iVar1 != 0) {
            fn_82A81D40(iVar1,(void *)piVar6[1],0,auStack_48,pvVar3);
          }
          uVar2 = uVar2 + 1;
          iVar7 = iVar7 + 8;
        } while (uVar2 < *(uint *)((int)param_1 + 0x9f0));
      }
    }
    memset((void *)((int)param_1 + 0x1c4),0,0x1c);
    pvVar3 = (void *)fn_82524388(param_1);
  }
  if ((*(int *)((int)param_1 + 0x1c0) != 2) || (*(int *)((int)param_1 + 0x1c4) == 0x3e5)) {
LAB_825253c0:
    if (((*(int *)((int)param_1 + 0x1c0) == 3) && (*(int *)((int)param_1 + 0x9bc) == 0)) &&
       (*(int *)((int)param_1 + 0xb68) != 0)) {
      pvVar3 = (void *)fn_82524E38(param_1);
      *(undefined4 *)((int)param_1 + 0x9bc) = 1;
    }
    return pvVar3;
  }
  uVar2 = fn_82A1C098((void *)((int)param_1 + 0x1c4));
  if ((-1 < (int)uVar2) || (*(int *)((int)param_1 + 0xa14) != 0)) {
    memset((void *)((int)param_1 + 0x1c4),0,0x1c);
    pvVar3 = (void *)fn_82524770(param_1);
    goto LAB_825253c0;
  }
  if (*(int *)((int)param_1 + 0xa20) == 0) {
LAB_8252533c:
    if (*(int *)((int)param_1 + 0xa18) != 0) {
      fn_8265C990(*(int *)((int)param_1 + 0xa18),0x21006000);
      *(undefined4 *)((int)param_1 + 0xa18) = 0;
    }
LAB_82525358:
    if ((*(int *)((int)param_1 + 0xa20) != 0) || (*(int *)((int)param_1 + 0xa1c) == 0))
    goto LAB_82525378;
    fn_82A1F238();
  }
  else {
    if ((*(void **)((int)param_1 + 0xa18) == (void *)0x0) ||
       (*(void **)((int)param_1 + 0xa1c) == (void *)0x0)) {
      if (*(int *)((int)param_1 + 0xa20) == 0) goto LAB_8252533c;
      goto LAB_82525358;
    }
    pvVar3 = (void *)((int)param_1 + 0x1e0);
    if (*(int *)((int)param_1 + 0x9b4) != 1) {
      pvVar3 = (void *)((int)param_1 + 0x5c8);
    }
    fn_82526260(pvVar3,*(void **)((int)param_1 + 0xa18),*(void **)((int)param_1 + 0xa1c));
    *(undefined4 *)((int)param_1 + 0xa18) = 0;
  }
  *(undefined4 *)((int)param_1 + 0xa1c) = 0;
LAB_82525378:
  memset((int)param_1 + 0x1e0,0,1000);
  pvVar3 = (void *)memset((int)param_1 + 0x5c8,0,1000);
  *(undefined4 *)((int)param_1 + 0x1c0) = 1;
  *(undefined4 *)((int)param_1 + 0xa14) = 1;
  return pvVar3;
}
