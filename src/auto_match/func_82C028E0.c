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

extern unsigned __int64 fn_82C0ABD0();
extern unsigned __int64 fn_82C0AC90();
extern unsigned __int64 fn_82C0ACB8();
extern int fn_82F64CE0();
extern int fn_82F69FF0();

/* WARNING: Inlined function: __savegprlr_18 */

ulonglong fn_82C028E0(int param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  void *pvVar5;
  ulonglong uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  ushort *puStack_dc;
  ushort *apuStack_d8 [2];
  undefined1 auStack_d0 [12];
  undefined4 uStack_c4;
  
  piVar8 = (int *)(param_1 + 0xd0);
  (**(code **)(*(int *)(param_1 + 0xd0) + 0x24))(piVar8);
  puStack_dc = (ushort *)0x0;
  uVar3 = fn_82C0AC90(*(uint *)(param_1 + 0x2a0),&puStack_dc);
  uVar3 = -(ulonglong)(uVar3 != 0) & 0xffffffff80004005;
  if (((int)uVar3 < 0) || (puStack_dc != (ushort *)0x0)) {
    if (-1 < (int)uVar3) {
      (**(code **)(*piVar8 + 0x28))(piVar8,*(undefined4 *)(puStack_dc + 6),*puStack_dc >> 1);
      (**(code **)(*piVar8 + 0x34))(piVar8,*(undefined4 *)(puStack_dc + 8),puStack_dc[1] >> 1);
    }
  }
  else {
    uVar3 = 0xffffffff80004003;
  }
  apuStack_d8[0] = (ushort *)0x0;
  if (-1 < (int)uVar3) {
    uVar3 = fn_82C0ACB8(*(uint *)(param_1 + 0x2a0),apuStack_d8);
    uVar3 = -(ulonglong)(uVar3 != 0) & 0xffffffff80004005;
    if ((-1 < (int)uVar3) && (apuStack_d8[0] == (ushort *)0x0)) {
      return 0xffffffff80004003;
    }
  }
  if (-1 < (int)uVar3) {
    for (uVar7 = 0; uVar7 < *apuStack_d8[0]; uVar7 = uVar7 + 1 & 0xffff) {
      iVar9 = uVar7 * 0x10 + *(int *)(apuStack_d8[0] + 2);
      pvVar5 = *(void **)(iVar9 + 4);
      uVar2 = (uint)(*(ushort *)(uVar7 * 0x10 + *(int *)(apuStack_d8[0] + 2)) >> 1);
      if (*(short *)(iVar9 + 8) == 0) {
        iVar4 = fn_82F69FF0(L"WM/AlbumArtist",pvVar5,uVar2);
        if (iVar4 == 0) {
          (**(code **)(*(int *)(param_1 + 0xd0) + 0x38))
                    (param_1 + 0xd0,*(undefined4 *)(iVar9 + 0xc),*(ushort *)(iVar9 + 10) >> 1);
        }
        else {
          iVar4 = fn_82F69FF0(L"WM/AlbumTitle",pvVar5,uVar2);
          if (iVar4 == 0) {
            (**(code **)(*(int *)(param_1 + 0xd0) + 0x3c))
                      (param_1 + 0xd0,*(undefined4 *)(iVar9 + 0xc),*(ushort *)(iVar9 + 10) >> 1);
          }
          else {
            iVar4 = fn_82F69FF0(L"WM/Genre",pvVar5,uVar2);
            if (iVar4 == 0) {
              (**(code **)(*(int *)(param_1 + 0xd0) + 0x40))
                        (param_1 + 0xd0,*(undefined4 *)(iVar9 + 0xc),*(ushort *)(iVar9 + 10) >> 1);
            }
            else {
              iVar4 = fn_82F69FF0(L"WM/GenreID",pvVar5,uVar2);
              if (iVar4 == 0) {
                piVar8 = (int *)(param_1 + 0xd0);
                pvVar5 = (void *)(**(code **)(*(int *)(param_1 + 0xd0) + 0x58))(piVar8);
                iVar4 = fn_82F64CE0(pvVar5);
                if (iVar4 == 0) {
                  (**(code **)(*piVar8 + 0x40))
                            (piVar8,*(undefined4 *)(iVar9 + 0xc),*(ushort *)(iVar9 + 10) >> 1);
                }
              }
            }
          }
        }
      }
      else if (*(short *)(iVar9 + 8) == 3) {
        iVar4 = fn_82F69FF0(L"WM/TrackNumber",pvVar5,uVar2);
        if (iVar4 == 0) {
          pcVar1 = *(code **)(*(int *)(param_1 + 0xd0) + 0x48);
          uVar6 = (ulonglong)**(uint **)(iVar9 + 0xc);
LAB_82c02c20:
          (*pcVar1)(param_1 + 0xd0,uVar6);
        }
        else {
          iVar4 = fn_82F69FF0(L"WM/Track",pvVar5,uVar2);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*(int *)(param_1 + 0xd0) + 0x60))((int *)(param_1 + 0xd0));
            if (iVar4 == 0) {
              pcVar1 = *(code **)(*(int *)(param_1 + 0xd0) + 0x48);
              uVar6 = (ulonglong)**(uint **)(iVar9 + 0xc) + 1;
              goto LAB_82c02c20;
            }
          }
        }
      }
    }
    if (-1 < (int)uVar3) {
      uVar3 = fn_82C0ABD0(*(uint *)(param_1 + 0x2a0),auStack_d0);
      uVar3 = -(ulonglong)(uVar3 != 0) & 0xffffffff80004005;
      if (-1 < (int)uVar3) {
        (**(code **)(*(int *)(param_1 + 0xd0) + 0x44))(param_1 + 0xd0,uStack_c4);
      }
    }
  }
  return uVar3;
}
