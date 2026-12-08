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

extern int fn_83007F58();
extern int fn_830195D8();
extern float fn_8301E178();
extern void fn_83028018();
extern void fn_830280E8();

/* WARNING: Inlined function: __savegprlr_18 */

int fn_83028460(void *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  double dVar15;
  float fVar16;
  
  iVar8 = 2;
  *(byte *)((int)param_1 + 0x61) = (*param_2 != '\0') << 7 | *(byte *)((int)param_1 + 0x61) & 0x7f;
  fVar16 = fn_8301E178(*(float *)(param_2 + 4));
  dVar15 = 0.5;
  *(float *)((int)param_1 + 0x10) = fVar16 * 0.5;
  fVar16 = fn_8301E178(*(float *)(param_2 + 8));
  *(float *)((int)param_1 + 0x14) = (float)((double)fVar16 * dVar15);
  *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc);
  uVar13 = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
  *(char *)((int)param_1 + 0x5c) = param_2[0x14];
  *(char *)((int)param_1 + 0x5d) = param_2[0x15];
  *(char *)((int)param_1 + 0x5e) = param_2[0x16];
  *(char *)((int)param_1 + 0x5f) = param_2[0x17];
  *(char *)((int)param_1 + 0x60) = param_2[0x18];
  if (*(int *)(param_2 + 0x1c) != 0) {
    iVar14 = 0;
    do {
      piVar11 = (int *)(iVar14 + *(int *)(param_2 + 0x20));
      iVar8 = fn_830195D8((void *)((int)param_1 + iVar14 + 0x20),(void *)piVar11[2],piVar11[1],
                          *piVar11);
      if (iVar8 != 1) break;
      uVar13 = uVar13 + 1;
      iVar14 = iVar14 + 0xc;
    } while (uVar13 < *(uint *)(param_2 + 0x1c));
  }
  fn_830280E8((int)param_1);
  uVar13 = 0;
  if (*(int *)(param_2 + 0x24) != 0) {
    iVar14 = 0;
    do {
      iVar10 = 1;
      iVar12 = iVar14 + *(int *)(param_2 + 0x28);
      iVar8 = *(int *)(iVar12 + 0xc);
      iVar1 = *(int *)(iVar12 + 8);
      uVar2 = *(uint *)(iVar12 + 0x18);
      pvVar3 = *(void **)(iVar12 + 0x14);
      iVar4 = *(int *)(iVar12 + 0x10);
      uVar5 = *(undefined4 *)(iVar12 + 4);
      fn_83028018(param_1,iVar1,iVar8);
      uVar7 = *(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100) >> 5;
      if (((uVar7 < *(uint *)((int)param_1 + 0x6c)) ||
          (uVar9 = fn_83007F58((int *)((int)param_1 + 100),2), (uVar9 & 0xff) != 0)) &&
         (uVar7 < *(uint *)((int)param_1 + 0x6c))) {
        iVar12 = *(int *)((int)param_1 + 0x68);
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0x14) = 0;
          *(undefined4 *)(iVar12 + 0x18) = 0;
          *(undefined4 *)(iVar12 + 0x1c) = 0;
        }
        puVar6 = *(undefined4 **)((int)param_1 + 0x68);
        *(undefined4 **)((int)param_1 + 0x68) = puVar6 + 8;
        if (puVar6 == (undefined4 *)0x0) goto LAB_8302864c;
        puVar6[3] = iVar1;
        puVar6[4] = iVar8;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = uVar5;
        if ((pvVar3 != (void *)0x0) && (uVar2 != 0)) {
          iVar10 = fn_830195D8(puVar6 + 5,pvVar3,uVar2,iVar4);
        }
      }
      else {
LAB_8302864c:
        iVar10 = 2;
      }
      if (iVar10 != 1) {
        return iVar10;
      }
      uVar13 = uVar13 + 1;
      iVar14 = iVar14 + 0x1c;
      iVar8 = 1;
    } while (uVar13 < *(uint *)(param_2 + 0x24));
  }
  return iVar8;
}
