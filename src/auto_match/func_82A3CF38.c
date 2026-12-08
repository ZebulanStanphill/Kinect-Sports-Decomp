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

extern unsigned int DAT_82089558;
extern unsigned int lbl_82089510;
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_82A3CF38(int param_1,uint param_2,uint param_3,int param_4,int param_5,ulonglong param_6
                    )

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ushort auStack_cd0 [800];
  ushort auStack_690 [804];
  
  uVar8 = (ulonglong)*(uint *)(param_1 + 0x868) + 0x20;
  uVar5 = uVar8 & 0x1fffffff;
  uVar10 = uVar5 << 3;
  if (uVar10 < 800) {
    lVar4 = (uVar8 & 0xfffffff) << 4;
    memset(auStack_cd0,0,lVar4);
    memset(auStack_690,0,lVar4);
    if ((param_6 & 0xffffffff) != 0) {
      iVar6 = *(int *)(param_1 + 0x2c);
      param_5 = param_5 << 2;
      iVar3 = *(int *)(param_1 + 0x28);
      param_4 = param_4 << 2;
      do {
        if ((1 << (param_2 & 7) & (uint)*(byte *)((param_2 >> 3) + iVar6)) == 0) {
          uVar9 = (uint)*(byte *)(iVar3 + param_2);
        }
        else {
          uVar9 = *(uint *)(*(int *)(param_1 + 0x24) + param_4);
          if (*(byte *)(iVar3 + param_2) < 7) {
            if (uVar9 < 0x400) {
              uVar9 = (uint)*(byte *)(uVar9 + param_1 + 0x454);
            }
            else if (uVar9 < 0x80000) {
              uVar9 = *(byte *)((uVar9 >> 9) + param_1 + 0x454) + 0x12;
            }
            else {
              uVar9 = (uVar9 >> 0x11 & 0xff) + 0x22;
            }
            uVar9 = (uVar9 + 0x20) * 8 + (uint)*(byte *)(iVar3 + param_2);
          }
          else {
            if (uVar9 < 0x400) {
              uVar9 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x24) + param_4) + param_1 + 0x454
                                     );
            }
            else if (uVar9 < 0x80000) {
              uVar9 = *(byte *)((uVar9 >> 9) + param_1 + 0x454) + 0x12;
            }
            else {
              uVar9 = (uVar9 >> 0x11 & 0xff) + 0x22;
            }
            uVar9 = uVar9 * 8 + 0x107;
          }
          param_4 = param_4 + 4;
        }
        param_2 = param_2 + 1;
        bVar1 = *(byte *)((param_3 >> 3) + iVar6);
        auStack_cd0[uVar9] = auStack_cd0[uVar9] + 1;
        if ((1 << (param_3 & 7) & (uint)bVar1) == 0) {
          uVar9 = (uint)*(byte *)(iVar3 + param_3);
        }
        else {
          uVar9 = *(uint *)(*(int *)(param_1 + 0x24) + param_5);
          if (*(byte *)(iVar3 + param_3) < 7) {
            if (uVar9 < 0x400) {
              uVar9 = (uint)*(byte *)(param_1 + uVar9 + 0x454);
            }
            else if (uVar9 < 0x80000) {
              uVar9 = *(byte *)((uVar9 >> 9) + param_1 + 0x454) + 0x12;
            }
            else {
              uVar9 = (uVar9 >> 0x11 & 0xff) + 0x22;
            }
            uVar9 = (uVar9 + 0x20) * 8 + (uint)*(byte *)(iVar3 + param_3);
          }
          else {
            if (uVar9 < 0x400) {
              uVar9 = (uint)*(byte *)(param_1 + *(int *)(*(int *)(param_1 + 0x24) + param_5) + 0x454
                                     );
            }
            else if (uVar9 < 0x80000) {
              uVar9 = *(byte *)((uVar9 >> 9) + param_1 + 0x454) + 0x12;
            }
            else {
              uVar9 = (uVar9 >> 0x11 & 0xff) + 0x22;
            }
            uVar9 = uVar9 * 8 + 0x107;
          }
          param_5 = param_5 + 4;
        }
        param_3 = param_3 + 1;
        auStack_690[uVar9] = auStack_690[uVar9] + 1;
        param_6 = param_6 - 1;
      } while (param_6 != 0);
    }
    lVar4 = 0;
    uVar8 = 0;
    if (uVar5 != 0) {
      iVar6 = 0;
      do {
        uVar2 = *(ushort *)((int)auStack_cd0 + iVar6);
        if (uVar2 < 0x100) {
          uVar9 = (uint)(byte)(&DAT_82089558)[uVar2];
        }
        else {
          uVar9 = (byte)(&DAT_82089558)[uVar2 >> 8] + 8;
        }
        uVar2 = *(ushort *)((int)auStack_690 + iVar6);
        if (uVar2 < 0x100) {
          uVar7 = (uint)(byte)(&DAT_82089558)[uVar2];
        }
        else {
          uVar7 = (byte)(&DAT_82089558)[uVar2 >> 8] + 8;
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 2;
        uVar5 = (ulonglong)
                ((int)((ulonglong)*(uint *)(&lbl_82089510 + uVar9 * 4) -
                      (ulonglong)*(uint *)(&lbl_82089510 + uVar7 * 4)) >> 0x1f);
        lVar4 = (((ulonglong)*(uint *)(&lbl_82089510 + uVar9 * 4) -
                  (ulonglong)*(uint *)(&lbl_82089510 + uVar7 * 4) ^ uVar5) - uVar5) + lVar4;
      } while ((uVar8 & 0xffffffff) < uVar10);
    }
  }
  else {
    lVar4 = 0;
  }
  return lVar4;
}
