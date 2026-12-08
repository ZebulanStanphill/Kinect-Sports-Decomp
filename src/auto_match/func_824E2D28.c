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

extern unsigned int DAT_83265a5c;
extern unsigned int DAT_8327f894;
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_8245AE18();
extern unsigned __int64 fn_8245B1F0();
extern int fn_8245B458();
extern void fn_8245B718();
extern int fn_8245C0B8();
extern void fn_8245C5E0();
extern int fn_8249A540();
extern int fn_8249ABC0();
extern int fn_824B8548();
extern void fn_824B86A0();
extern int fn_824BC7E8();
extern int fn_824BCC10();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_82522ED8();
extern float fn_82522FF0();
extern int fn_825597C0();
extern int fn_8258BC60();
extern int fn_8258C000();
extern int fn_8258C260();
extern void fn_8265C9E0();
extern int fn_8266EA18();
extern int fn_8266EC60();
extern int fn_82A1E0C0();
extern unsigned __int64 fn_82A1E2C0();
extern int fn_82A1E508();
extern unsigned int fn_82A1E740();
extern unsigned int lbl_83265A58;
extern unsigned int lbl_83276738;
extern unsigned int lbl_83281120;
extern unsigned int lbl_83281130;
extern int memmove();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_824E2D28(void)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int iVar5;
  ulonglong uVar4;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  void *pvVar9;
  void *pvVar10;
  int *piVar11;
  int *piVar12;
  char in_RESERVE;
  byte in_cr0;
  double dVar13;
  float fVar14;
  undefined4 auStack_40 [4];
  
  if (lbl_83276738 == 0) {
    fn_82520158(0xffffffff821bf000,auStack_40,0);
    iVar5 = fn_8251F720(auStack_40,0);
    uVar4 = 0x120;
    fn_8265C9E0(0x120);
    bVar1 = (uVar4 & 0xffffffff) == 0;
    in_cr0 = bVar1 << 1;
    if (bVar1) {
      lbl_83276738 = 0;
    }
    else {
      lbl_83276738 = fn_8249A540();
    }
    if (iVar5 != 0) {
      fn_8251FA58(iVar5);
    }
  }
  dVar13 = (double)DAT_8327f894;
  do {
    uVar7 = lbl_83281120;
    if (in_RESERVE != '\0') {
      lbl_83281120 = storeWordConditionalIndexed((ulonglong)lbl_83281120,0,0xffffffff83281120);
      in_cr0 = 2;
    }
  } while (!(bool)(in_cr0 >> 1 & 1));
  if (uVar7 != 0) {
    fn_824BC7E8();
    fn_824BCC10(dVar13);
  }
  fn_825597C0();
  fn_8266EC60();
  fn_8266EA18(dVar13);
  uVar4 = (ulonglong)lbl_83281130;
  if (uVar4 == 0) {
    uVar4 = 0x20;
    fn_8265C9E0(0x20);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      puVar6 = (undefined4 *)uVar4;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
    }
    lbl_83281130 = (uint)uVar4;
  }
  fn_8258BC60(uVar4);
  iVar5 = (int)uVar4;
  piVar12 = *(int **)(iVar5 + 0x10);
  if (piVar12 != *(int **)(iVar5 + 0x14)) {
    piVar11 = piVar12 + 1;
    do {
      iVar2 = *piVar12;
      if (*(int *)(iVar2 + 0x224) == 0x3e5) {
        piVar12 = piVar12 + 1;
        piVar11 = piVar11 + 1;
      }
      else {
        auStack_40[0] = 0;
        uVar7 = fn_82A1E740((void *)(iVar2 + 0x224),auStack_40,1);
        if (uVar7 == 0) {
          piVar8 = *(int **)(iVar2 + 0x240);
          if (piVar8 != (int *)0x0) {
            uVar7 = iVar2 + 0x20c;
            pcVar3 = *(code **)*piVar8;
LAB_824e2ed0:
            (*pcVar3)(piVar8,uVar7);
          }
        }
        else {
          piVar8 = *(int **)(iVar2 + 0x240);
          if (piVar8 != (int *)0x0) {
            pcVar3 = *(code **)(*piVar8 + 4);
            goto LAB_824e2ed0;
          }
        }
        memmove(piVar12,piVar11,(*(int *)(iVar5 + 0x14) - (int)piVar11 >> 2) << 2);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + -4;
        fn_82522ED8(iVar2);
      }
    } while (piVar12 != *(int **)(iVar5 + 0x14));
  }
  pvVar9 = (void *)fn_8245B458();
  fn_8245B718((int)pvVar9);
  fn_8245C5E0(pvVar9);
  if (*(int *)((int)pvVar9 + 0x588) != 0) {
    fVar14 = fn_82522FF0();
    *(int *)((int)pvVar9 + 0x5c0) =
         (int)(longlong)(((double)fVar14 - *(double *)((int)pvVar9 + 0x5b8)) * 1000.0);
    if (*(int *)((int)pvVar9 + 0x3c) == 0) {
      RtlEnterCriticalSection(pvVar9);
      if ((*(int *)((int)pvVar9 + 0x38) == 0) && (iVar5 = fn_8245C0B8((int)pvVar9), iVar5 != 0)) {
        pvVar10 = (void *)fn_82A1E0C0(0,0,0xffffffff8245ba58,pvVar9,4,0);
        *(void **)((int)pvVar9 + 0x38) = pvVar10;
        if (pvVar10 != (void *)0x0) {
          fn_82A1E508(pvVar10,*(int *)((int)pvVar9 + 0x718));
        }
        if ((ulonglong)*(uint *)((int)pvVar9 + 0x38) != 0) {
          *(undefined4 *)((int)pvVar9 + 0x3c) = 1;
          fn_82A1E2C0((ulonglong)*(uint *)((int)pvVar9 + 0x38));
        }
      }
      RtlLeaveCriticalSection(pvVar9);
    }
  }
  pvVar9 = (void *)fn_824B8548();
  if ((*(int *)((int)pvVar9 + 0x30) == 0) && (*(int *)((int)pvVar9 + 0x34) != 0)) {
    RtlEnterCriticalSection();
    if (*(int *)((int)pvVar9 + 0x34) == 0) {
      RtlLeaveCriticalSection(pvVar9);
    }
    else {
      RtlLeaveCriticalSection(pvVar9);
      iVar5 = fn_8245AE18();
      uVar4 = fn_8245B1F0(iVar5);
      if ((int)uVar4 != 0) {
        fn_824B86A0(pvVar9);
      }
    }
  }
  iVar5 = fn_8249ABC0();
  if (((*(int *)(iVar5 + 0x98) == 0) && (lbl_83265A58 != 1)) && (DAT_83265a5c == 0)) {
    fn_8258C000();
    fn_8258C260(dVar13);
  }
  return;
}
