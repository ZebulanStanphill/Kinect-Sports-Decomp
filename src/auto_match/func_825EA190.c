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

extern int fn_82569E38();
extern void fn_8256A858();
extern int fn_8256AB40();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_825EA190(int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined1 auStack_90 [56];
  
  uVar11 = *(uint *)((*(int *)(param_1 + 0xc) + 1) * 4 + *(int *)(param_1 + 8));
  uVar12 = *(uint *)(*(int *)(param_1 + 4) + 0xaf0) % 5;
  uVar10 = uVar12 * (uVar11 >> 2);
  if ((uVar12 == 3) || (uVar11 = uVar10 + (uVar11 >> 2), uVar12 != 4)) {
    if (uVar10 < uVar11) {
      iVar14 = uVar10 * 0x18;
      iVar13 = uVar11 - uVar10;
      do {
        piVar15 = (int *)(*(int *)((*(int *)(param_1 + 0xc) + 3) * 4 + *(int *)(param_1 + 8)) +
                         iVar14);
        if ((piVar15[4] != 0) && ((piVar15[2] != 0 || (piVar15[3] != 0)))) {
          piVar1 = *(int **)*piVar15;
          iVar7 = (**(code **)(*piVar1 + 0x1c))(piVar1);
          iVar8 = (**(code **)(*piVar1 + 0x3c))(piVar1);
          if (iVar7 != 0) {
            pvVar2 = *(void **)(*(int *)(iVar7 + 0x10) + 0x50);
            puVar3 = *(undefined8 **)(*piVar15 + 4);
            uVar4 = *(undefined4 *)(**(int **)(*(int *)(iVar7 + 0x10) + 0x48) + 0x1c);
            if (pvVar2 != (void *)0x0) {
              if (*(char *)(*(int *)(iVar7 + 0x10) + 0x5c) == '\0') {
                iVar9 = fn_8256AB40(*(void **)(*(int *)(iVar7 + 0x10) + 0x48),pvVar2);
                *(char *)(*(int *)(iVar7 + 0x10) + 0x5c) = (char)iVar9;
              }
              if ((*(uint *)(*piVar15 + 0xc) & 1) == 0) {
                memcpy(auStack_90,puVar3 + 6,0x10);
                fn_82569E38(pvVar2,uVar4,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
              }
              else {
                puVar5 = *(undefined8 **)(*piVar15 + 8);
                memcpy(auStack_90,puVar5 + 6,0x10);
                fn_82569E38(pvVar2,uVar4,*puVar5,puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
              }
            }
            iVar7 = *(int *)(iVar8 + 0x18);
            iVar8 = *(int *)(iVar8 + 0x1c);
            if ((iVar7 == 0) || (bVar6 = true, iVar8 == 0)) {
              bVar6 = false;
            }
            if (bVar6) {
              if ((*(uint *)(*piVar15 + 0xc) & 1) == 0) {
                memcpy(auStack_90,puVar3 + 6,0x10);
                fn_82569E38(iVar7,iVar8,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
              }
              else {
                puVar3 = *(undefined8 **)(*piVar15 + 8);
                memcpy(auStack_90,puVar3 + 6,0x10);
                fn_82569E38(iVar7,iVar8,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
              }
            }
          }
        }
        iVar13 = iVar13 + -1;
        iVar14 = iVar14 + 0x18;
      } while (iVar13 != 0);
    }
  }
  else {
    fn_8256A858();
  }
  return;
}
