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

extern unsigned int DAT_8326b4d8;
extern int fn_82536590();
extern int fn_82567088();
extern void fn_82569598();
extern void fn_82569740();
extern int fn_82577EE0();
extern int fn_825BC5E0();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8
fn_82567CC0(double param_1,void *param_2,int param_3,undefined8 param_4,undefined8 param_5,
           undefined8 param_6,undefined8 param_7)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  int in_r0;
  int *piVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  double dVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float afStack_50 [4];
  undefined1 auStack_40 [4];
  float fStack_3c;
  
  iVar8 = *(int *)((int)param_2 + 0x7c);
  fVar1 = (float)((double)*(float *)((int)param_2 + 0x28) * param_1);
  if (iVar8 != 0) {
    if (DAT_8326b4d8 == 0) {
      uVar9 = *(uint *)(*(int *)(iVar8 + 0x10) * 0x28 + iVar8 + 0x14) & 0x8000;
    }
    else {
      uVar9 = 0;
    }
    if (uVar9 != 0) {
      if ((*(uint *)((int)param_2 + 0x118) & 0x40) == 0) {
        return 1;
      }
      if (param_3 != 0) {
        *(uint *)(param_3 + 0xa8) = *(uint *)(param_3 + 0xa8) & 0xffffff7f;
      }
      piVar7 = (int *)((int)param_2 + 0x80);
      if (piVar7 == (int *)0x0) {
        bVar10 = false;
      }
      else {
        bVar10 = *piVar7 != 0;
      }
      if (bVar10) {
        fn_82536590(piVar7,0);
      }
      *(undefined4 *)((int)param_2 + 0x88) = *(undefined4 *)((int)param_2 + 0x94);
      return 1;
    }
  }
  dVar11 = 0.0;
  if (*(int *)((int)param_2 + 0x10c) == 0) {
    fVar6 = *(float *)((int)param_2 + 0x88) + fVar1;
    fVar2 = *(float *)((int)param_2 + 0x94);
    *(float *)((int)param_2 + 0x98) = fVar1;
    *(float *)((int)param_2 + 0x8c) = *(float *)((int)param_2 + 0x88);
    *(float *)((int)param_2 + 0x88) = fVar6;
    if (fVar6 <= fVar2) {
      if (fVar6 < 0.0) {
        *(undefined4 *)((int)param_2 + 0x88) = 0;
      }
    }
    else if (*(int *)((int)param_2 + 0x11c) == 0) {
      *(float *)((int)param_2 + 0x88) = fVar2;
    }
    else {
      *(float *)((int)param_2 + 0x88) = fVar6 - fVar2;
    }
  }
  if (0.0 < *(float *)((int)param_2 + 0x50)) {
    *(float *)((int)param_2 + 0x50) = *(float *)((int)param_2 + 0x50) - fVar1;
  }
  if (((*(int *)((int)param_2 + 0x70) != 0) && (*(int *)((int)param_2 + 0x10c) == 0)) &&
     (fVar1 != 0.0)) {
    fn_825BC5E0((double)*(float *)((int)param_2 + 0x88),(double)*(float *)((int)param_2 + 0x8c),
                param_2,(int)param_2 + 0xe4,*(int *)((int)param_2 + 0x70),0,param_6,param_7,0,0);
  }
  *(float *)((int)param_2 + 0x90) = (float)dVar11;
  *(undefined4 *)((int)param_2 + 0x78) = 0;
  if ((*(char *)(*(int *)((int)param_2 + 0xd0) + 2) != '\0') && (param_3 != 0)) {
    fn_82567088(param_2,param_3);
  }
  fVar1 = 1.0 / *(float *)((int)param_2 + 0x94);
  if (*(int *)((int)param_2 + 0x78) == 0) {
    fVar2 = *(float *)((int)param_2 + 0x88);
  }
  else {
    fVar2 = *(float *)((int)param_2 + 0x90);
  }
  fVar1 = fVar2 * fVar1 - *(float *)((int)param_2 + 0x98) * fVar1;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  fn_82569598(param_2,(void *)**(undefined4 **)((int)param_2 + 0x60),fVar1);
  if (*(int *)((int)param_2 + 0x78) == 0) {
    fVar1 = *(float *)((int)param_2 + 0x88);
  }
  else {
    fVar1 = *(float *)((int)param_2 + 0x90);
  }
  if (*(int *)((int)param_2 + 0xdc) != 0) {
    fn_82569740(param_2,fVar1 / *(float *)((int)param_2 + 0x94));
  }
  if (param_3 != 0) {
    piVar7 = *(int **)((int)param_2 + 0x60);
    if (piVar7 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *piVar7;
    }
    if (iVar8 != 0) {
      pvVar3 = *(void **)(*piVar7 + 0x8c4);
      puVar4 = (undefined4 *)(param_3 + 0x10U & 0xfffffff0);
      uVar12 = puVar4[1];
      uVar13 = puVar4[2];
      uVar14 = puVar4[3];
      puVar5 = (undefined4 *)((uint)(auStack_40 + in_r0) & 0xfffffff0);
      *puVar5 = *puVar4;
      puVar5[1] = uVar12;
      puVar5[2] = uVar13;
      puVar5[3] = uVar14;
      if (((pvVar3 == (void *)0x0) ||
          (iVar8 = fn_82577EE0(pvVar3,auStack_40,afStack_50,(void *)0x0), iVar8 == 0)) ||
         (afStack_50[0] <= fStack_3c)) {
        uVar9 = *(uint *)(param_3 + 0xa8) & 0xffffffdf;
      }
      else {
        uVar9 = *(uint *)(param_3 + 0xa8) | 0x20;
      }
      *(uint *)(param_3 + 0xa8) = uVar9;
    }
    if (*(int *)((int)param_2 + 300) != 0) {
      *(uint *)(param_3 + 0xa8) = *(uint *)(param_3 + 0xa8) | 0x80;
    }
  }
  if ((*(int *)((int)param_2 + 0x11c) == 0) &&
     (*(float *)((int)param_2 + 0x94) <= *(float *)((int)param_2 + 0x88))) {
    if (param_3 != 0) {
      *(uint *)(param_3 + 0xa8) = *(uint *)(param_3 + 0xa8) & 0xffffff7f;
      *(undefined4 *)((int)param_2 + 300) = 0;
    }
    return 1;
  }
  return 0;
}
