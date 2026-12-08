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

extern void fn_82A9FBB0();
extern void fn_82A9FFE0();
extern int fn_82AB15D0();
extern unsigned int fn_82AB7BD8();
extern unsigned int fn_82AB8560();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */

undefined8 fn_82AA0D90(undefined1 *param_1,int param_2,int param_3,void *param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  uint *apuStack_70 [2];
  
  *(undefined4 *)(param_1 + 4) = 0;
  memset(param_1 + 8,0,0x20);
  memset(param_1 + 0x28,0,0x20);
  memset(param_1 + 0x48,0,0x100);
  memset(param_1 + 0x148,0,0x100);
  memset(param_1 + 0x248,0,0x1000);
  puVar5 = (uint *)(param_2 + 4);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x1248) = 0xff;
  while ((puVar5 < (uint *)(param_2 + param_3) && (uVar4 = *puVar5, uVar4 != 0xffff))) {
    uVar2 = uVar4 & 0xffff;
    if (uVar2 == 0xfffe) {
      puVar5 = (uint *)((int)puVar5 + (uVar4 >> 0xe & 0x1fffc) + 4);
    }
    else if (uVar2 == 0x51) {
      fn_82A9FBB0((int)(param_1 + 0x28),(uint)*(byte *)((int)puVar5 + 7));
LAB_82aa0e6c:
      puVar5 = puVar5 + 6;
    }
    else {
      if (uVar2 == 0x30) goto LAB_82aa0e6c;
      if ((uVar2 != 0x2f) && (uVar2 != 0x1f)) break;
      puVar5 = puVar5 + 3;
    }
  }
  fn_82A9FFE0(param_1,param_4);
  uVar4 = fn_82AB7BD8(param_5);
  uVar4 = fn_82AB8560(uVar4,apuStack_70);
  for (lVar6 = (longlong)(int)uVar4; lVar6 != 0; lVar6 = lVar6 + -1) {
    uVar4 = *apuStack_70[0];
    bVar1 = *(byte *)apuStack_70[0];
    uVar7 = (ulonglong)(uVar4 >> 0x14) & 0xf;
    if (0xf < uVar7) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d3104,0xffffffff820d2f00,0x38e);
    }
    iVar8 = 0;
    puVar5 = apuStack_70[0];
    if ((uVar4 >> 0x14 & 0xf) != 0) {
      iVar9 = 0;
      uVar4 = 0;
      do {
        if ((uVar7 & 1) != 0) {
          uVar2 = (*puVar5 >> 0xc & 0xff) >> (uVar4 & 0x3f);
          uVar3 = uVar2 & 3;
          if ((uVar2 & 3) == 0) {
            *(undefined4 *)(param_1 + ((uint)bVar1 * 4 + iVar8 + 0x92) * 4) =
                 *(undefined4 *)((int)puVar5 + iVar9 + 4);
          }
          else if (uVar3 != 1) {
            if (uVar3 < 3) {
              uVar7 = 0;
            }
            else {
              fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d3130,0xffffffff820d2f00,0x3ee);
              puVar5 = apuStack_70[0];
            }
          }
        }
        uVar7 = uVar7 >> 1;
        iVar8 = iVar8 + 1;
        uVar4 = uVar4 + 2;
        iVar9 = iVar9 + 8;
      } while (uVar7 != 0);
    }
    apuStack_70[0] = puVar5 + 9;
  }
  return 0;
}
