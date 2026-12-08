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

extern int fn_8251FA58();
extern int fn_82522ED8();
extern void fn_82545810();
extern void fn_82545950();
extern void fn_82545A90();
extern int fn_8262FEC8();
extern int fn_8263CBB0();
extern void fn_82A1F2B8();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_825CE0F8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_1 + 0x11c);
  while (cVar1 != '\0') {
    fn_82A1F2B8("Warning: Blocking on critical section in volumetric clouds!\n");
    cVar1 = *(char *)(param_1 + 0x11c);
  }
  *(undefined1 *)(param_1 + 0x11c) = 1;
  if (*(char *)(param_1 + 0x11d) == '\0') {
    *(undefined1 *)(param_1 + 0x11c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0) {
      fn_82545950((void *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      fn_82545950((void *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      fn_82545950((void *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      fn_82545A90((void *)(param_1 + 0x1c));
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      fn_82545950((void *)(param_1 + 0x20));
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      fn_82545A90((void *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      fn_82545A90((void *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      fn_82545A90((void *)(param_1 + 0x2c));
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      fn_82545A90((void *)(param_1 + 0x30));
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      fn_82545950((void *)(param_1 + 0x34));
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      fn_82545A90((void *)(param_1 + 0x38));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      fn_82545950((void *)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      fn_82545A90((void *)(param_1 + 0x40));
    }
    if (*(void **)(param_1 + 0x44) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (*(void **)(param_1 + 0x48) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0x48));
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    if (*(void **)(param_1 + 0xb8) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0xb8));
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      fn_82545810((void *)(param_1 + 0xbc));
    }
    if (*(void **)(param_1 + 0xc0) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0xc0));
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    if (*(void **)(param_1 + 0xc4) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0xc4));
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    if (*(void **)(param_1 + 200) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 200));
      *(undefined4 *)(param_1 + 200) = 0;
    }
    if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0xcc));
      *(undefined4 *)(param_1 + 0xcc) = 0;
    }
    if (*(void **)(param_1 + 0xd0) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0xd0));
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    if (*(void **)(param_1 + 0xd4) != (void *)0x0) {
      fn_8262FEC8(*(void **)(param_1 + 0xd4));
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
    iVar3 = *(int *)(param_1 + 0x124);
    if (*(int *)(param_1 + 0x124) != 0) {
      do {
        iVar2 = *(int *)(iVar3 + 0xc4);
        if (*(void **)(iVar3 + 0xa8) != (void *)0x0) {
          fn_8262FEC8(*(void **)(iVar3 + 0xa8));
          *(undefined4 *)(iVar3 + 0xa8) = 0;
        }
        if (*(void **)(iVar3 + 0xac) != (void *)0x0) {
          fn_8262FEC8(*(void **)(iVar3 + 0xac));
          *(undefined4 *)(iVar3 + 0xac) = 0;
        }
        if (*(void **)(iVar3 + 0xb0) != (void *)0x0) {
          fn_8262FEC8(*(void **)(iVar3 + 0xb0));
          *(undefined4 *)(iVar3 + 0xb0) = 0;
        }
        fn_82522ED8(iVar3);
        iVar3 = iVar2;
      } while (iVar2 != 0);
      *(undefined4 *)(param_1 + 0x124) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x128);
    if (iVar3 != 0) {
      do {
        iVar3 = *(int *)(iVar3 + 0x88);
        fn_82522ED8();
      } while (iVar3 != 0);
      *(undefined4 *)(param_1 + 0x128) = 0;
    }
    iVar3 = *(int *)(param_1 + 300);
    if (*(int *)(param_1 + 300) != 0) {
      do {
        iVar2 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 4) != 0) {
          fn_82545810((void *)(iVar3 + 4));
        }
        fn_82522ED8(iVar3);
        iVar3 = iVar2;
      } while (iVar2 != 0);
      *(undefined4 *)(param_1 + 300) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x130);
    if (*(int *)(param_1 + 0x130) != 0) {
      do {
        iVar2 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 4) != 0) {
          fn_82545810((undefined4 *)(iVar3 + 4));
          *(undefined4 *)(iVar3 + 4) = 0;
        }
        fn_82522ED8(iVar3);
        iVar3 = iVar2;
      } while (iVar2 != 0);
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x134);
    if (*(int *)(param_1 + 0x134) != 0) {
      do {
        iVar2 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 4) != 0) {
          fn_8251FA58(*(int *)(iVar3 + 4));
          *(undefined4 *)(iVar3 + 4) = 0;
        }
        fn_82522ED8(iVar3);
        iVar3 = iVar2;
      } while (iVar2 != 0);
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
    if (*(int *)(param_1 + 0x138) != 0) {
      fn_8251FA58(*(int *)(param_1 + 0x138));
      *(undefined4 *)(param_1 + 0x138) = 0;
    }
    fn_8263CBB0(lbl_8320A898,0,0,0x80000000);
    fn_8263CBB0(lbl_8320A898,1,0,0x40000000);
    *(undefined1 *)(param_1 + 0x11d) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 0;
  }
  return;
}
