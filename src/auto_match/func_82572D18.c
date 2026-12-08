typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct { uint a, b, c; } Ev_82572D18;
extern void fn_8251E5A0(unsigned int *, unsigned int);


void fn_82572D18(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  Ev_82572D18 *ev;
  uint uVar7;
  uint uVar8;
  
  if (param_3 < param_4) {
    puVar5 = (uint *)(param_1 + 4);
    puVar4 = (uint *)(param_1 + 0x18);
    puVar3 = (uint *)(param_1 + 0x2c);
    puVar2 = (uint *)(param_1 + 0x40);
    ev = (Ev_82572D18 *)param_3;
    iVar1 = ((param_4 - param_3) - 1) / 0xc + 1;
    do {
      if (param_2 == ev->a) {
        if (((*(unsigned char *)(param_1 + 0xc0) != '\0') && (*(uint *)(param_1 + 0xa0) != 0)) &&
           (*(uint *)(param_1 + 0xac) == ev->b)) {
          *(unsigned char *)(param_1 + 0xc0) = 0;
          *(undefined4 *)(param_1 + 0xa0) = 0;
        }
        if (((*(unsigned char *)(param_1 + 0x130) != '\0') && (*(uint *)(param_1 + 0x110) != 0)) &&
           (*(uint *)(param_1 + 0x11c) == ev->b)) {
          *(unsigned char *)(param_1 + 0x130) = 0;
          *(undefined4 *)(param_1 + 0x110) = 0;
        }
        uVar8 = *puVar5;
        uVar7 = *(uint *)(param_1 + 8);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x60) {
          if (*(uint *)(uVar8 + 0x4c) == ev->b) {
            fn_8251E5A0(puVar5,uVar8);
            uVar8 = uVar8 - 0x60;
            uVar7 = uVar7 - 0x60;
          }
        }
        uVar8 = *puVar4;
        uVar7 = *(uint *)(param_1 + 0x1c);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x60) {
          if (*(uint *)(uVar8 + 0x4c) == ev->b) {
            fn_8251E5A0(puVar4,uVar8);
            uVar8 = uVar8 - 0x60;
            uVar7 = uVar7 - 0x60;
          }
        }
        uVar8 = *puVar3;
        uVar7 = *(uint *)(param_1 + 0x30);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x50) {
          if (*(uint *)(uVar8 + 0x44) == ev->b) {
            fn_8251E5A0(puVar3,uVar8);
            uVar8 = uVar8 - 0x50;
            uVar7 = uVar7 - 0x50;
          }
        }
        uVar8 = *puVar2;
        uVar7 = *(uint *)(param_1 + 0x44);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x50) {
          if (*(uint *)(uVar8 + 0x44) == ev->b) {
            fn_8251E5A0(puVar2,uVar8);
            uVar8 = uVar8 - 0x50;
            uVar7 = uVar7 - 0x50;
          }
        }
      }
      else {
        if (((*(uint *)(param_1 + 0xa0) != 0) && (*(uint *)(param_1 + 0xa0) == ev->a)) &&
           (*(uint *)(param_1 + 0xb0) == ev->b)) {
          *(unsigned char *)(param_1 + 0xc0) = 0;
          *(undefined4 *)(param_1 + 0xa0) = 0;
        }
        if (((*(uint *)(param_1 + 0x110) != 0) && (*(uint *)(param_1 + 0x110) == ev->a)) &&
           (*(uint *)(param_1 + 0x120) == ev->b)) {
          *(unsigned char *)(param_1 + 0x130) = 0;
          *(undefined4 *)(param_1 + 0x110) = 0;
        }
        uVar8 = *puVar5;
        uVar7 = *(uint *)(param_1 + 8);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x60) {
          if ((*(uint *)(uVar8 + 0x40) == ev->a) && (*(uint *)(uVar8 + 0x50) == ev->b)) {
            fn_8251E5A0(puVar5,uVar8);
            uVar8 = uVar8 - 0x60;
            uVar7 = uVar7 - 0x60;
          }
        }
        uVar8 = *puVar4;
        uVar7 = *(uint *)(param_1 + 0x1c);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x60) {
          if ((*(uint *)(uVar8 + 0x40) == ev->a) && (*(uint *)(uVar8 + 0x50) == ev->b)) {
            fn_8251E5A0(puVar4,uVar8);
            uVar8 = uVar8 - 0x60;
            uVar7 = uVar7 - 0x60;
          }
        }
        uVar8 = *puVar3;
        uVar7 = *(uint *)(param_1 + 0x30);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x50) {
          if ((*(uint *)(uVar8 + 0x40) == ev->a) && (*(uint *)(uVar8 + 0x48) == ev->b)) {
            fn_8251E5A0(puVar3,uVar8);
            uVar8 = uVar8 - 0x50;
            uVar7 = uVar7 - 0x50;
          }
        }
        uVar8 = *puVar2;
        uVar7 = *(uint *)(param_1 + 0x44);
        for (; uVar8 < uVar7; uVar8 = uVar8 + 0x50) {
          if ((*(uint *)(uVar8 + 0x40) == ev->a) && (*(uint *)(uVar8 + 0x48) == ev->b)) {
            fn_8251E5A0(puVar2,uVar8);
            uVar8 = uVar8 - 0x50;
            uVar7 = uVar7 - 0x50;
          }
        }
      }
      iVar1 = iVar1 + -1;
      ev = ev + 1;
    } while (iVar1 != 0);
  }
  return;
}

