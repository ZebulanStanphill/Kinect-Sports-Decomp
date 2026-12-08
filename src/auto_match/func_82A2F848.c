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

extern int IoCompleteRequest();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A2C868();
extern unsigned __int64 fn_82A2D490();
extern void fn_82A2E458();
extern int fn_82A2E9B0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82A2F848(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  int *apiStack_a0 [4];
  undefined1 auStack_90 [40];
  byte bStack_68;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  iVar1 = *(int *)(param_2 + 0x50);
  uVar2 = *(uint *)(iVar1 + 0x18);
  pvVar3 = *(void **)(uVar2 + 8);
  RtlEnterCriticalSection();
  if ((*(byte *)((int)pvVar3 + 0x35) & 2) == 0) {
    uVar9 = 0xffffffffc000000d;
  }
  else {
    uVar9 = (ulonglong)*(uint *)(param_1 + 0x88);
    if (*(uint *)(param_1 + 0x88) == 0) {
      if ((*(byte *)(uVar2 + 2) & 0x10) == 0) {
        apiStack_a0[0] = *(int **)(uVar2 + 0xc);
        if (apiStack_a0[0] == (int *)0x0) {
          uVar9 = fn_82A2D490(uVar2,*(void **)(iVar1 + 8),0,apiStack_a0);
          if ((longlong)uVar9 < 0) goto LAB_82a2fa0c;
          *(int **)(uVar2 + 0xc) = apiStack_a0[0];
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        piVar6 = apiStack_a0[0];
        if ((*(byte *)(iVar1 + 2) & 1) != 0) {
          *apiStack_a0[0] = 0;
        }
        uVar9 = fn_82A2E9B0(param_1,pvVar3,0,apiStack_a0[0],auStack_90);
        if ((longlong)uVar9 < 0) {
          if ((int)uVar9 == -0x3fffffcc) {
            if (bVar5) {
              uVar9 = 0xffffffffc000000f;
            }
            else {
              uVar9 = 0xffffffff80000006;
            }
          }
        }
        else {
          fn_82A2E458(pvVar3,auStack_90);
          iVar4 = *(int *)(param_2 + 0x1c);
          uVar7 = fn_82A2C868(uStack_58);
          *(undefined8 *)(iVar4 + 8) = uVar7;
          uVar7 = fn_82A2C868(uStack_54);
          *(undefined8 *)(iVar4 + 0x18) = uVar7;
          *(undefined8 *)(iVar4 + 0x10) = uVar7;
          *(undefined8 *)(iVar4 + 0x20) = uVar7;
          if ((bStack_68 & 0x80) == 0) {
            *(undefined4 *)(iVar4 + 0x38) = 0x80;
            *(ulonglong *)(iVar4 + 0x28) = (ulonglong)uStack_5c;
            *(ulonglong *)(iVar4 + 0x30) = (ulonglong)uStack_5c;
          }
          else {
            *(undefined8 *)(iVar4 + 0x28) = 0;
            *(undefined8 *)(iVar4 + 0x30) = 0;
            *(undefined4 *)(iVar4 + 0x38) = 0x10;
          }
          uVar2 = bStack_68 & 0x3f;
          uVar8 = *(int *)(iVar1 + 4) - 0x40U & 0xfffffffc;
          if (uVar8 < uVar2) {
            uVar9 = 0xffffffff80000005;
          }
          else {
            uVar9 = 0;
            uVar8 = uVar2;
          }
          memcpy(iVar4 + 0x40,auStack_90,uVar8);
          *(uint *)(iVar4 + 0x3c) = uVar2;
          *(uint *)(param_2 + 0x14) = uVar8 + 0x40;
          *piVar6 = iStack_50 + 0x40;
        }
      }
      else {
        uVar9 = 0xffffffffc0000128;
      }
    }
  }
LAB_82a2fa0c:
  RtlLeaveCriticalSection(param_1);
  *(int *)(param_2 + 0x10) = (int)uVar9;
  IoCompleteRequest(param_2,1);
  return;
}
