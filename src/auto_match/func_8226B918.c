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

extern void fn_8265CA60();
extern void fn_8280ACD8();
extern int fn_8280CED8();
extern void fn_8280D140();
extern void fn_8280D160();
extern void fn_8280D180();
extern void fn_8280DD50();
extern void fn_8280DF98();
extern int fn_82F63F40();
extern unsigned int lbl_831D76F0;
extern unsigned int lbl_831D76FC;
extern unsigned int lbl_831D7708;
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_8226B918(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined8 in_r0;
  uint uVar5;
  int iVar6;
  ulonglong uVar4;
  int iVar7;
  void *pvVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  void *pvVar12;
  double dVar13;
  double dVar14;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [48];
  
  uVar5 = (**(code **)**(undefined4 **)(param_2 + 0x1b4))();
  *(uint *)(param_1 + 0x50) = uVar5;
  iVar6 = uVar5 << 2;
  if (0x3fffffff < uVar5) {
    iVar6 = -1;
  }
  fn_8265CA60(iVar6);
  *(int *)(param_1 + 0x58) = iVar6;
  memset();
  lVar10 = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  do {
    lVar11 = 0;
    do {
      fn_82F63F40(auStack_b0,0xffffffff821a7e88,lVar11,lVar10);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1b4);
      iVar6 = (**(code **)(*piVar1 + 0x10))(piVar1,auStack_b0);
      if (-1 < iVar6) {
        if (*(int *)(param_1 + 0x4c) < (int)lVar10) {
          *(int *)(param_1 + 0x4c) = (int)lVar10;
        }
        if (*(int *)(param_1 + 0x48) < (int)lVar11) {
          *(int *)(param_1 + 0x48) = (int)lVar11;
        }
      }
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < 0x4b);
    lVar10 = lVar10 + 1;
  } while ((int)lVar10 < 0x4b);
  iVar7 = *(int *)(param_1 + 0x4c) + 1;
  iVar6 = *(int *)(param_1 + 0x48) + 1;
  *(int *)(param_1 + 0x4c) = iVar7;
  lVar10 = (longlong)iVar6 * (longlong)iVar7;
  *(int *)(param_1 + 0x48) = iVar6;
  *(int *)(param_1 + 0x44) = (int)lVar10;
  if (lVar10 == 0) {
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  iVar6 = *(uint *)(param_1 + 0x44) * 0xf0;
  if (0x1111111 < *(uint *)(param_1 + 0x44)) {
    iVar6 = -1;
  }
  fn_8265CA60(iVar6);
  iVar7 = 0;
  *(int *)(param_1 + 0x40) = iVar6;
  dVar14 = 0.0;
  if (0 < *(int *)(param_1 + 0x44)) {
    iVar6 = 0;
    dVar13 = 1.0;
    do {
      iVar9 = *(int *)(param_1 + 0x40) + iVar6;
      *(float *)(iVar9 + 0x84) = (float)dVar14;
      *(float *)(iVar9 + 0x80) = (float)dVar14;
      puVar3 = (undefined4 *)((int)in_r0 + *(int *)(param_1 + 0x40) + iVar6 + 0x90 & 0xfffffff0);
      *puVar3 = in_register_000104d0;
      puVar3[1] = in_register_000104d4;
      puVar3[2] = in_register_000104d8;
      puVar3[3] = in_vr77;
      puVar3 = (undefined4 *)((int)in_r0 + *(int *)(param_1 + 0x40) + iVar6 + 0xa0 & 0xfffffff0);
      *puVar3 = in_register_000104d0;
      puVar3[1] = in_register_000104d4;
      puVar3[2] = in_register_000104d8;
      puVar3[3] = in_vr77;
      fn_8280DD50((void *)(*(int *)(param_1 + 0x40) + iVar6 + 0xb0));
      iVar7 = iVar7 + 1;
      *(float *)(*(int *)(param_1 + 0x40) + iVar6 + 0xc0) = (float)dVar14;
      puVar3 = (undefined4 *)((int)in_r0 + *(int *)(param_1 + 0x40) + iVar6 + 0xd0 & 0xfffffff0);
      *puVar3 = in_register_000104d0;
      puVar3[1] = in_register_000104d4;
      puVar3[2] = in_register_000104d8;
      puVar3[3] = in_vr77;
      *(float *)(*(int *)(param_1 + 0x40) + iVar6 + 0xd4) = (float)dVar13;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + iVar6 + 0xe4) = 0x80000000;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + iVar6 + 0xe0) = 0;
      *(float *)(*(int *)(param_1 + 0x40) + iVar6 + 0xc4) = (float)dVar14;
      *(float *)(*(int *)(param_1 + 0x40) + iVar6 + 200) = (float)dVar13;
      *(float *)(*(int *)(param_1 + 0x40) + iVar6 + 0xe8) = (float)dVar14;
      iVar6 = iVar6 + 0xf0;
    } while (iVar7 < *(int *)(param_1 + 0x44));
  }
  lVar10 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x48)) {
        do {
          iVar7 = (int)lVar10 * *(int *)(param_1 + 0x48) + iVar6;
          fn_82F63F40(auStack_90,0xffffffff821a7e88,iVar6,lVar10);
          uVar4 = (**(code **)(**(int **)(param_2 + 0x1b4) + 0x10))
                            (*(int **)(param_2 + 0x1b4),auStack_90);
          if ((-1 < (longlong)uVar4) && ((int)uVar4 < *(int *)(param_1 + 0x50))) {
            *(int *)((int)((uVar4 & 0xffffffff) << 2) + *(int *)(param_1 + 0x58)) = iVar7;
          }
          if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x44))) {
            pvVar12 = (void *)(iVar7 * 0xf0 + *(int *)(param_1 + 0x40));
            iVar7 = **(int **)(param_2 + 0x1b4);
            *(float *)((int)pvVar12 + 0x84) = (float)(longlong)(int)lVar10;
            pcVar2 = *(code **)(iVar7 + 0xc);
            *(float *)((int)pvVar12 + 0x80) = (float)(longlong)iVar6;
            iVar7 = (*pcVar2)();
            pvVar8 = (void *)(iVar7 + 0x18);
            fn_8280DF98(pvVar8,&lbl_831D76F0,auStack_d0);
            fn_8280DF98(pvVar8,&lbl_831D76FC,auStack_c0);
            fn_8280DF98(pvVar8,&lbl_831D7708,auStack_e0);
            fn_8280ACD8(pvVar12);
            fn_8280D140(pvVar12,auStack_e0);
            fn_8280D160(pvVar12,auStack_d0);
            fn_8280D180(pvVar12,auStack_c0);
            *(undefined4 *)((int)pvVar12 + 0x30) = *(undefined4 *)(iVar7 + 0xc);
            *(undefined4 *)((int)pvVar12 + 0x34) = *(undefined4 *)(iVar7 + 0x10);
            *(undefined4 *)((int)pvVar12 + 0x38) = *(undefined4 *)(iVar7 + 0x14);
            fn_8280CED8(pvVar12,(void *)((int)pvVar12 + 0x40));
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x48));
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < *(int *)(param_1 + 0x4c));
  }
  *(float *)(param_1 + 0x20) = (float)dVar14;
  *(float *)(param_1 + 0x24) = (float)dVar14;
  *(undefined4 *)(param_1 + 0x38) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x28) = 0xc47a0000;
  *(float *)(param_1 + 0x34) = (float)(longlong)*(int *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x30) = (float)(longlong)*(int *)(param_1 + 0x48);
  return;
}
