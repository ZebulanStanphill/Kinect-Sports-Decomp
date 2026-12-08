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

extern int fn_8277BCA0();
extern void fn_8277CB68();
extern int fn_8277D350();
extern void fn_8277ECE0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_827806D0(void *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int *piVar11;
  
  puVar10 = (uint *)((int)param_1 + 0x7c);
  fn_8277D350(puVar10,0,*(undefined4 *)((int)param_1 + 0x7c),(int)param_1 + 0x30);
  fVar1 = *(float *)((int)param_1 + 0xe0);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  fVar2 = *(float *)((int)param_1 + 0xe8);
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = *(float *)((int)param_1 + 0xe4);
  *(float *)((int)param_1 + 0xf0) = fVar1 * 1e-05;
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  fVar1 = *(float *)((int)param_1 + 0xec);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (fVar1 <= fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = -1e+30;
  uVar6 = 0;
  *(float *)((int)param_1 + 0xf4) = fVar1 * 1e-05;
  uVar8 = 0;
  if (*puVar10 != 0) {
    do {
      uVar3 = *(uint *)(*(int *)((uVar8 >> 8 & 0xfffffc) + *(int *)((int)param_1 + 0x88)) +
                       (uVar8 & 0x3ff) * 4);
      iVar7 = *(int *)((uVar3 >> 8 & 0xfffffc) + *(int *)((int)param_1 + 0x3c)) +
              (uVar3 & 0x3ff) * 8;
      if (*(float *)(iVar7 + 4) - fVar2 <= *(float *)((int)param_1 + 0xf4)) {
        *(float *)(iVar7 + 4) = fVar2;
      }
      else {
        uVar4 = uVar6 >> 8;
        uVar5 = uVar6 & 0x3ff;
        uVar6 = uVar6 + 1;
        *(uint *)(*(int *)((uVar4 & 0xfffffc) + *(int *)((int)param_1 + 0x88)) + uVar5 * 4) = uVar3;
        fVar2 = *(float *)(iVar7 + 4);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar10);
  }
  if (uVar6 < *puVar10) {
    *puVar10 = uVar6;
  }
  uVar6 = 0;
  if (*(int *)((int)param_1 + 0x40) != 0) {
    do {
      fn_8277ECE0(param_1,(void *)(*(int *)((uVar6 >> 4 & 0xffffffc) + *(int *)((int)param_1 + 0x4c)
                                           ) + (uVar6 & 0x3f) * 0x10));
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)param_1 + 0x40));
  }
  iVar7 = *(int *)((int)param_1 + 0x60);
  piVar11 = (int *)((int)param_1 + 0x70);
  fn_8277CB68(piVar11,iVar7,0x20);
  *(int *)((int)param_1 + 0x74) = iVar7;
  uVar6 = 0;
  if (*(int *)((int)param_1 + 0x60) != 0) {
    iVar7 = 0;
    do {
      uVar8 = uVar6 >> 4;
      uVar3 = uVar6 & 0x3f;
      uVar6 = uVar6 + 1;
      puVar9 = (undefined4 *)
               (*(int *)((uVar8 & 0xffffffc) + *(int *)((int)param_1 + 0x6c)) + uVar3 * 0x38);
      puVar9[1] = *(undefined4 *)
                   (*(int *)((*(uint *)*puVar9 >> 8 & 0xfffffc) + *(int *)((int)param_1 + 0x3c)) +
                    (*(uint *)*puVar9 & 0x3ff) * 8 + 4);
      *(undefined4 **)(iVar7 + *piVar11) = puVar9;
      iVar7 = iVar7 + 4;
    } while (uVar6 < *(uint *)((int)param_1 + 0x60));
  }
  fn_8277BCA0(piVar11,0,*(undefined4 *)((int)param_1 + 0x74),0xffffffff8277ba98);
  return;
}
