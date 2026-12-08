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

extern int fn_82AB15D0();
extern unsigned int fn_82AB71F0();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8
fn_82B6C390(int param_1,void *param_2,uint param_3,uint param_4,uint *param_5,uint *param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  
  uVar2 = 0;
  if (param_3 == 1) {
    uVar2 = fn_82AB71F0(param_2,0x28,param_4);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar5 = *(uint *)(param_1 + 0x4a4);
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x10) != 1) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9a24,0xffffffff820d9998,0x23b);
    }
    uVar5 = 0x20;
    uVar4 = 0x20 - *(int *)(param_1 + 0x4a4);
  }
  if (uVar4 < uVar5) {
    puVar6 = (uint *)(uVar4 * 0x24 + param_1 + 0x20);
    do {
      if (puVar6[-2] != 1) {
        fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9ad0,0xffffffff820d9998,0x243);
      }
      if ((puVar6[-1] == 1) && (uVar7 = 0, *puVar6 != 0)) {
        puVar8 = puVar6 + 4;
        do {
          if (puVar8[-3] == param_3) {
            if (param_3 == 1) {
              uVar3 = fn_82AB71F0(param_2,0x28,*puVar8);
              bVar1 = uVar2 == uVar3;
            }
            else {
              if (param_3 != 3) {
                fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9af4,0xffffffff820d9998,0x25e);
              }
              bVar1 = *puVar8 == param_4;
            }
            if (bVar1) {
              *param_5 = uVar4;
              *param_6 = uVar7;
              return 1;
            }
          }
          uVar7 = uVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar7 < *puVar6);
      }
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 9;
    } while (uVar4 < uVar5);
  }
  return 0;
}
