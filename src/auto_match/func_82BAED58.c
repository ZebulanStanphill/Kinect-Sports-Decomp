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

extern void fn_82B7C3E8();
extern void fn_82B7C438();
extern void fn_82BA02A8();
extern void fn_82BA8A58();
extern int fn_82BA9328();
extern void fn_82BA9590();
extern unsigned char fn_82BA9620();
extern int fn_82BAA040();
extern void fn_82BAC630();
extern int fn_82BADC08();
extern int fn_82BAE810();
extern void fn_82BB1D38();
extern unsigned int fn_82BC0088();
extern unsigned int fn_82BC5AC0();
extern int fn_82BD24B8();
extern int fn_82F6C420();
extern int memcpy();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82BAED58(char *param_1,uint *param_2,undefined8 param_3)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar8;
  uchar uVar9;
  uint uVar6;
  int *piVar7;
  ulonglong uVar10;
  uint uVar11;
  int *piVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  int iStack_cc;
  int iStack_c8;
  uint uStack_a8;
  uint uStack_a4;
  void *pvStack_7c;
  
  fn_82BAA040(auStack_e0,param_1);
  iVar4 = *(int *)(param_1 + 0xc);
  if (*param_1 == '\0') {
    *(undefined4 *)(iVar4 + 0x5fc) = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x5fc) == 0) {
      *(undefined4 *)(iVar4 + 0x5fc) = 1;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    fn_82B7C438(iVar4);
    *(int *)(param_1 + 8) = iVar4;
    iVar4 = *(int *)(param_1 + 0xc);
    fn_82B7C438(iVar4);
    iStack_cc = iVar4;
    iStack_c8 = iVar4;
  }
  puVar5 = (undefined4 *)fn_82BC0088(pvStack_7c,*(uint *)((int)pvStack_7c + 4));
  *puVar5 = 0;
  piVar12 = *(int **)(param_1 + 0x88);
  piVar1 = (int *)piVar12[2];
  while (piVar1 != (int *)0x0) {
    cVar8 = (**(code **)(*piVar12 + 0xc))(piVar12);
    if ((cVar8 == '\0') || (uVar9 = fn_82BA9620(piVar12,auStack_f0), uVar9 == '\0')) {
      uVar6 = fn_82BC5AC0((int)piVar12);
      if (0 < (int)uVar6) {
        pvVar2 = (void *)piVar12[0xf];
        if (*(int *)((int)pvVar2 + 4) == 0) {
          piVar7 = (int *)fn_82BC0088(pvVar2,0);
        }
        else {
          piVar7 = *(int **)((int)pvVar2 + 8);
        }
        piVar7 = (int *)*piVar7;
        cVar8 = (**(code **)(*piVar7 + 0xc))(piVar7);
        if ((cVar8 != '\0') && (piVar12 == (int *)piVar7[0x25])) {
          fn_82BAE810(auStack_e0,piVar7);
        }
      }
      uVar6 = uStack_a4;
      if (*param_1 == '\0') {
        uVar11 = *(uint *)((int)pvStack_7c + 4) - 1;
        if (uVar11 < *(uint *)((int)pvStack_7c + 4)) {
          puVar5 = (undefined4 *)(uVar11 * 4 + *(int *)((int)pvStack_7c + 8));
        }
        else {
          puVar5 = (undefined4 *)0x0;
        }
        uVar3 = *puVar5;
        for (iVar4 = piVar12[7]; *(int *)(iVar4 + 8) != 0; iVar4 = *(int *)(iVar4 + 8)) {
          if (((*(uint *)(iVar4 + 0xe4) & 1) != 0) && (*(int *)(iVar4 + 0x18) != 0x57)) {
            *(undefined4 *)(iVar4 + 0x34) = uVar3;
          }
        }
      }
      (**(code **)(*piVar12 + 0x24))(piVar12,auStack_e0);
      if ((*(char *)(piVar12 + 0x1f) != '\0') && (uVar6 == uStack_a4)) {
        iVar4 = 0;
        for (uVar6 = 1; uVar6 <= *(uint *)(piVar12[0xe] + 4); uVar6 = uVar6 + 1) {
          *(undefined1 *)(*(int *)(*(int *)(piVar12[0xe] + 8) + iVar4) + 0x7c) = 1;
          iVar4 = iVar4 + 4;
        }
      }
    }
    else {
      fn_82BADC08(piVar12,auStack_e0,auStack_f0);
      piVar1 = *(int **)(piVar12[0x26] + 8);
    }
    piVar12 = piVar1;
    piVar1 = (int *)piVar12[2];
  }
  fn_82BA9328(auStack_e0);
  *(uint *)(param_1 + 4) = (uStack_a4 * 2 + uStack_a8) * 6;
  fn_82BA8A58(param_1,auStack_e0);
  iVar4 = *(int *)(param_1 + 0xc);
  if (((*(uint *)(iVar4 + 0x858) >> 0xc & 1) == 0) || (*param_1 != '\0')) {
    lVar14 = (ulonglong)uStack_a8 * 6;
    if (*(int *)(*(int *)(iVar4 + 0x550) + 0xc) <
        (int)(((int)uStack_a8 >> 1) + (uint)((int)uStack_a8 < 0 && (uStack_a8 & 1) != 0) + uStack_a4
             )) {
      *(undefined4 *)(iVar4 + 0x554) = 0x17;
      fn_82F6C420(iVar4 + 0x10,1);
      return;
    }
    uVar13 = (ulonglong)uStack_a4 * 0xc + lVar14;
    *param_2 = (uint)uVar13;
    uVar10 = (ulonglong)*(uint *)(param_1 + 0xc);
    fn_82B7C3E8(*(uint *)(param_1 + 0xc),uVar13,(int)param_3);
    memcpy();
    memcpy(uVar10 + lVar14,uStack_dc,(ulonglong)uStack_a4 * 0xc);
    *param_2 = (*param_2 / 0xc) * 3;
    fn_82BA9590(auStack_e0,(int)lVar14);
    fn_82BB1D38((int)param_1);
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(*(int *)(param_1 + 0xc) + 0x59c))
                (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5a4));
    }
  }
  else {
    *param_1 = '\x01';
    uVar13 = (ulonglong)*(uint *)(param_1 + 4);
    fn_82BD24B8(auStack_e0,uStack_a4,uStack_dc);
    fn_82BAED58(param_1,param_2,param_3);
    trapWord(6,uVar13,0);
    uVar10 = (uVar13 - *(uint *)(param_1 + 4)) * 100;
    trapWord(5,uVar13 & ~(((uVar10 & 0x7fffffff) << 1 | (uVar10 & 0xffffffff) >> 0x1f) - 1),0xffff);
    fn_82BA02A8();
  }
  fn_82BAC630(auStack_e0);
  return;
}
