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

extern int fn_8251E4D0();
extern unsigned char fn_825200A8();
extern void fn_8257F560();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_8257F228(double param_1,longlong param_2,int param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  uchar uVar6;
  undefined4 *puVar5;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  
  piVar12 = (int *)(param_3 + 0x98);
  if (piVar12 != (int *)0x0) {
    iVar1 = *(int *)(param_3 + 0x9c);
    iVar14 = 0;
    if (0 < iVar1) {
      iVar11 = 0;
      do {
        puVar13 = (uint *)(iVar11 + *piVar12);
        piVar3 = *(int **)(iVar11 + *piVar12);
        pvVar4 = (void *)(**(code **)(*piVar3 + 0x20))(piVar3);
        uVar6 = fn_825200A8((void *)param_4,pvVar4);
        if (uVar6 != '\0') {
          puVar5 = (undefined4 *)fn_8251E4D0(param_2 + 4);
          puVar5[5] = (float)param_1;
          *puVar5 = piVar3;
          piVar10 = piVar3 + 0x26;
          puVar5[1] = piVar12;
          puVar5[3] = iVar14;
          puVar5[4] = (int)param_6;
          puVar5[6] = (int)param_7;
          puVar5[7] = param_8;
          if (piVar3[0x27] < 1) {
            piVar10 = (int *)0x0;
          }
          puVar5[2] = piVar10;
          uVar2 = *puVar13;
          puVar13[9] = puVar13[9] | 0x80000000;
          if ((ulonglong)uVar2 != 0) {
            lVar7 = (ulonglong)uVar2 + 0x98;
            if ((lVar7 != 0) &&
               (uVar9 = (ulonglong)*(uint *)(uVar2 + 0x9c), 0 < (int)*(uint *)(uVar2 + 0x9c))) {
              lVar8 = 0;
              do {
                fn_8257F560((void *)((int)lVar8 + *(int *)lVar7));
                uVar9 = uVar9 - 1;
                lVar8 = lVar8 + 0x1a0;
              } while (uVar9 != 0);
            }
          }
        }
        fn_8257F228(param_1,param_2,piVar3,param_4,param_5,param_6,param_7,puVar13[2]);
        iVar14 = iVar14 + 1;
        iVar11 = iVar11 + 0x1a0;
      } while (iVar14 < iVar1);
    }
  }
  return;
}
