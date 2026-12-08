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

extern void fn_822A96A8();
extern int fn_822A9B80();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Removing unreachable block (ram,0x822a992c) */

void fn_822A98E0(void *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *apuStack_50 [2];
  
  apuStack_50[0] = (undefined4 *)((int)param_1 + 0x70);
  if (0xf < *(uint *)((int)param_1 + 0x84)) {
    apuStack_50[0] = (undefined4 *)*apuStack_50[0];
  }
  piVar12 = (int *)((int)param_1 + 0x9c);
  iVar3 = *(int *)((int)param_1 + 0x9c);
  if (iVar3 != *(int *)((int)param_1 + 0xa0)) {
    for (iVar11 = iVar3; iVar11 != *(int *)((int)param_1 + 0xa0); iVar11 = iVar11 + 8) {
    }
    *(int *)((int)param_1 + 0xa0) = iVar3;
  }
  (**(code **)(*param_2 + 0xac))(param_2,apuStack_50,piVar12);
  iVar3 = *piVar12;
  uVar10 = 0;
  if (*(int *)((int)param_1 + 0xa0) - iVar3 >> 3 != 0) {
    iVar11 = 0;
    do {
      iVar5 = ((undefined4 *)(iVar11 + iVar3))[1];
      if ((iVar5 != 1) && (iVar5 != 2)) {
        if (iVar5 == 3) {
          iVar3 = *(int *)((int)param_1 + 0x8c);
          uVar7 = 0;
          if (*(int *)((int)param_1 + 0x90) - iVar3 >> 4 != 0) {
            iVar5 = 0;
            do {
              iVar3 = iVar5 + iVar3;
              uVar7 = uVar7 + 1;
              iVar5 = iVar5 + 0x10;
              *(undefined4 *)(iVar3 + 0xc) = 0;
              *(undefined4 *)(iVar3 + 8) = 0;
              iVar3 = *(int *)((int)param_1 + 0x8c);
            } while (uVar7 < (uint)(*(int *)((int)param_1 + 0x90) - iVar3 >> 4));
          }
        }
        else {
          pcVar2 = *(char **)(iVar11 + iVar3);
          if (pcVar2 != (char *)0x0) {
            puVar4 = *(undefined4 **)((int)param_1 + 0x8c);
            uVar13 = 0;
            uVar7 = *(int *)((int)param_1 + 0x90) - (int)puVar4 >> 4;
            if (uVar7 != 0) {
              cVar1 = *pcVar2;
              do {
                cVar9 = *(char *)*puVar4;
                cVar8 = cVar1;
                if (cVar1 == cVar9) {
                  pcVar6 = pcVar2;
                  do {
                    pcVar6 = pcVar6 + 1;
                    if (cVar8 == '\0') goto LAB_822a9a9c;
                    cVar8 = *pcVar6;
                    cVar9 = pcVar6[(int)*puVar4 - (int)pcVar2];
                  } while (cVar8 == cVar9);
                }
                if (cVar8 == cVar9) goto LAB_822a9a9c;
                uVar13 = uVar13 + 1;
                puVar4 = puVar4 + 4;
              } while (uVar13 < uVar7);
            }
          }
          uVar13 = 0xffffffff;
LAB_822a9a9c:
          if ((uVar13 != 0xffffffff) &&
             (piVar14 = (int *)(uVar13 * 0x10 + *(int *)((int)param_1 + 0x8c)), iVar5 == 7)) {
            if (piVar14[3] == 0) {
              piVar14[3] = 1;
              piVar14[2] = 1;
              iVar3 = fn_822A9B80();
              if ((iVar3 != 0) && (uVar7 = *(uint *)(*piVar14 + 0xa0), uVar7 != 0)) {
                iVar3 = *(int *)(*(int *)(iVar3 + 0xf0) + 8);
                *(byte *)((uVar7 >> 3) + iVar3) =
                     (byte)(1 << (uVar7 & 7)) | *(byte *)((uVar7 >> 3) + iVar3);
              }
              if (*(int *)((int)param_1 + 0x68) != 0) {
                iVar3 = 0;
LAB_822a9b48:
                fn_822A96A8(param_1,uVar13,iVar3);
              }
            }
            else if (((piVar14[2] == 0) && (*(int *)((int)param_1 + 0x38) == 0)) &&
                    (piVar14[2] = 1, *(int *)((int)param_1 + 0x68) != 0)) {
              iVar3 = 1;
              goto LAB_822a9b48;
            }
          }
        }
      }
      iVar3 = *piVar12;
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + 8;
    } while (uVar10 < (uint)(*(int *)((int)param_1 + 0xa0) - iVar3 >> 3));
  }
  return;
}
