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

extern void fn_8268CC00();
extern int fn_8268D008();
extern int fn_8268D280();
extern void fn_826944C8();
extern unsigned __int64 fn_82695370();
extern unsigned char fn_82695608();
extern int fn_826957D0();
extern int fn_826959C8();
extern void fn_82696330();
extern int fn_82696D38();
extern int fn_826972E0();
extern void fn_8269A240();
extern void fn_8269A2C8();
extern int fn_826B44A0();
extern int fn_826BD928();
extern int fn_826C59F8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_826CA540(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  bool bVar4;
  int *piVar7;
  undefined8 uVar5;
  void *pvVar8;
  uchar uVar11;
  undefined1 uVar12;
  char *pcVar9;
  ulonglong uVar6;
  int *piVar10;
  char cVar13;
  longlong lVar14;
  byte bVar15;
  double dVar16;
  double dVar17;
  int aiStack_160 [4];
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [40];
  
  piVar7 = (int *)fn_826C59F8();
  if (piVar7 == (int *)0x0) {
    return;
  }
  puVar1 = *(undefined1 **)(param_1 + 4);
  fn_826959C8(puVar1);
  *puVar1 = 2;
  puVar1[4] = 0;
  fn_8268CC00(auStack_80);
  (**(code **)(*piVar7 + 0x28))(&fStack_150,piVar7,auStack_80);
  if ((fStack_148 != fStack_150) || (bVar4 = true, fStack_144 != fStack_14c)) {
    bVar4 = false;
  }
  if (bVar4) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) < 2) {
    if (*(int *)(param_1 + 0x1c) != 1) {
      return;
    }
    pcVar9 = (char *)fn_826957D0(param_1,0);
    piVar10 = (int *)0x0;
    if (*pcVar9 == '\a') {
      uVar6 = fn_82695370(pcVar9,*(uint *)(param_1 + 0x18));
      if ((uVar6 & 0xffffffff) == 0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)fn_826BD928(uVar6 + 0x68);
      }
    }
    else {
      fn_82696D38(aiStack_160,pcVar9,*(undefined4 *)(param_1 + 0x18),0xffffffffffffffff,0);
      auStack_f0[0] = 0;
      cVar13 = fn_826B44A0(*(undefined4 *)(param_1 + 0x18),aiStack_160,auStack_f0,0,0,0,0);
      if (cVar13 != '\0') {
        uVar6 = fn_82695370(auStack_f0,*(uint *)(param_1 + 0x18));
        if ((uVar6 & 0xffffffff) == 0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = (int *)fn_826BD928(uVar6 + 0x68);
        }
      }
      fn_82696330(auStack_f0);
      lVar14 = (ulonglong)*(uint *)(aiStack_160[0] + 8) - 1;
      *(int *)(aiStack_160[0] + 8) = (int)lVar14;
      if (lVar14 == 0) {
        fn_826944C8(aiStack_160[0]);
      }
    }
    if (piVar10 == (int *)0x0) {
      return;
    }
    fn_8268CC00(auStack_60);
    (**(code **)(*piVar10 + 0x28))(&fStack_110,piVar10,auStack_60);
    if ((fStack_108 != fStack_110) || (bVar4 = true, fStack_104 != fStack_10c)) {
      bVar4 = false;
    }
    if (bVar4) {
      return;
    }
    fn_8268CC00(auStack_e0);
    fn_8269A240(piVar7,auStack_e0);
    dVar16 = 0.0;
    fStack_130 = 0.0;
    fStack_12c = 0.0;
    fStack_128 = 0.0;
    fStack_124 = 0.0;
    fn_8268D280(auStack_e0,&fStack_130,&fStack_150);
    fn_8268CC00(auStack_c0);
    fn_8269A240(piVar10,auStack_c0);
    fStack_120 = (float)dVar16;
    fStack_11c = (float)dVar16;
    fStack_118 = (float)dVar16;
    fStack_114 = (float)dVar16;
    fn_8268D280(auStack_c0,&fStack_120,&fStack_110);
    if ((((fStack_124 < fStack_11c) || (fStack_114 < fStack_12c)) || (fStack_118 < fStack_130)) ||
       (uVar12 = 1, fStack_128 < fStack_120)) {
      uVar12 = 0;
    }
    puVar1 = *(undefined1 **)(param_1 + 4);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    bVar15 = false;
    uVar5 = fn_826957D0(param_1,1);
    dVar16 = (double)fn_826972E0(uVar5,uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    dVar17 = (double)(float)dVar16;
    uVar5 = fn_826957D0(param_1,0);
    dVar16 = (double)fn_826972E0(uVar5,uVar2);
    fStack_fc = (float)(dVar17 * 20.0);
    fStack_100 = (float)dVar16 * 20.0;
    if (2 < *(int *)(param_1 + 0x1c)) {
      pvVar3 = *(void **)(param_1 + 0x18);
      pvVar8 = (void *)fn_826957D0(param_1,2);
      uVar11 = fn_82695608(pvVar8,pvVar3);
      bVar15 = uVar11 != '\0';
    }
    if (3 < *(int *)(param_1 + 0x1c)) {
      pvVar3 = *(void **)(param_1 + 0x18);
      pvVar8 = (void *)fn_826957D0(param_1,3);
      uVar11 = fn_82695608(pvVar8,pvVar3);
      bVar15 = -(uVar11 != '\0') & 2U | bVar15;
    }
    fn_8268CC00(auStack_a0);
    fn_8269A2C8(piVar7,auStack_a0);
    fn_8268D008(auStack_a0,&fStack_140,&fStack_100);
    if ((*(byte *)((int)piVar7 + 0x66) & 1) == 0) {
      if (((fStack_148 < fStack_140) || (fStack_140 < fStack_150)) ||
         ((fStack_144 < fStack_13c || (bVar4 = true, fStack_13c < fStack_14c)))) {
        bVar4 = false;
      }
      if (!bVar4) {
        puVar1 = *(undefined1 **)(param_1 + 4);
        fn_826959C8(puVar1);
        *puVar1 = 2;
        puVar1[4] = 0;
        return;
      }
      if ((bVar15 & 1) == 0) {
        puVar1 = *(undefined1 **)(param_1 + 4);
        fn_826959C8(puVar1);
        *puVar1 = 2;
        puVar1[4] = 1;
        return;
      }
    }
    uVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,&fStack_140,bVar15);
    puVar1 = *(undefined1 **)(param_1 + 4);
  }
  fn_826959C8(puVar1);
  *puVar1 = 2;
  puVar1[4] = uVar12;
  return;
}
