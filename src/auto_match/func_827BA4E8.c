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

extern void fn_827BA360();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_827BA4E8(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  short sVar8;
  ulonglong uVar9;
  short sVar12;
  ulonglong uVar10;
  int iVar11;
  uint uVar13;
  ulonglong uVar14;
  uint *puVar15;
  int *piVar16;
  short sStack_70;
  short sStack_6e;
  short sStack_6c;
  short sStack_6a;
  short sStack_68;
  short sStack_66;
  
  if (param_2 == 1) {
    sVar12 = *(short *)(param_1 + 0x58);
  }
  else {
    sVar12 = *(short *)(param_1 + 0x5a);
  }
  if (param_2 == 1) {
    sVar8 = *(short *)(param_1 + 0x5c);
    sVar2 = *(short *)(param_1 + 0x58);
  }
  else {
    sVar8 = *(short *)(param_1 + 0x5e);
    sVar2 = *(short *)(param_1 + 0x5a);
  }
  piVar16 = (int *)(param_1 + 0x24);
  iVar11 = ((int)sVar8 - (int)sVar2) + 1;
  fn_827BA360(piVar16,iVar11,0);
  *(int *)(param_1 + 0x28) = iVar11;
  memset(*(undefined4 *)(param_1 + 0x24),0,iVar11);
  uVar13 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      puVar15 = (uint *)(*(int *)((uVar13 >> 2 & 0x3ffffffc) + *(int *)(param_1 + 0x10)) +
                        (uVar13 & 0xf) * 8);
      if (2 < puVar15[1]) {
        uVar14 = 0;
        *(undefined1 *)*piVar16 = 3;
        if (puVar15[1] != 0) {
          do {
            uVar3 = puVar15[1];
            uVar7 = (ulonglong)uVar3;
            uVar9 = (ulonglong)*puVar15;
            iVar11 = *(int *)(param_1 + 0x20);
            trapWord(6,uVar7,0);
            trapWord(6,uVar7,0);
            uVar10 = ((uVar14 + 1) -
                     (longlong)(int)((uVar14 + 1 & 0xffffffff) / uVar7) * (longlong)(int)uVar3) +
                     uVar9;
            uVar7 = ((uVar14 + 2) -
                    (longlong)(int)((uVar14 + 2 & 0xffffffff) / uVar7) * (longlong)(int)uVar3) +
                    uVar9;
            uVar4 = *(undefined4 *)
                     (*(int *)(((uint)uVar10 >> 4 & 0xffffffc) + iVar11) +
                     ((uint)((uVar10 & 0xffffffff) << 2) & 0xfc));
            uVar5 = *(undefined4 *)
                     (*(int *)(((uint)uVar7 >> 4 & 0xffffffc) + iVar11) +
                     ((uint)((uVar7 & 0xffffffff) << 2) & 0xfc));
            uVar6 = *(undefined4 *)
                     (*(int *)(((uint)(uVar9 + uVar14) >> 4 & 0xffffffc) + iVar11) +
                     ((uint)((uVar9 + uVar14 & 0xffffffff) << 2) & 0xfc));
            sStack_68 = (short)((uint)uVar4 >> 0x10);
            sStack_6c = (short)((uint)uVar5 >> 0x10);
            sStack_6a = (short)uVar5;
            sStack_70 = (short)((uint)uVar6 >> 0x10);
            if (param_2 == 1) {
              sStack_66 = sStack_68;
              sVar8 = sStack_6c;
              sStack_6e = sStack_70;
              sStack_70 = -sStack_6a;
            }
            else {
              sStack_6e = (short)uVar6;
              sStack_66 = (short)uVar4;
              sVar8 = sStack_6a;
            }
            bVar1 = false;
            if (sStack_6e < sStack_66) {
LAB_827ba68c:
              if (sVar8 <= sStack_66) {
LAB_827ba698:
                iVar11 = (int)sStack_66 - (int)sVar12;
                if (sStack_70 <= sStack_68) {
                  bVar1 = sStack_68 <= sStack_6c;
                  if (bVar1) {
                    *(byte *)(*piVar16 + iVar11) =
                         (*(int *)(param_1 + 0x60) == 1) + 1U | *(byte *)(*piVar16 + iVar11);
                  }
                  if (sStack_70 < sStack_68) goto LAB_827ba720;
                }
                if (sStack_6c <= sStack_68) {
                  bVar1 = true;
                  *(byte *)(*piVar16 + iVar11) =
                       (*(int *)(param_1 + 0x60) != 1) + 1U | *(byte *)(*piVar16 + iVar11);
                }
              }
            }
            else {
              if (sStack_66 <= sVar8) goto LAB_827ba698;
              if (sStack_6e <= sStack_66) goto LAB_827ba68c;
            }
LAB_827ba720:
            if ((!bVar1) && (sStack_6e == sStack_66)) {
              iVar11 = (int)sStack_66 - (int)sVar12;
              if (sStack_70 < sStack_68) {
                *(byte *)(*piVar16 + iVar11) =
                     (*(int *)(param_1 + 0x60) == 1) + 1U | *(byte *)(*piVar16 + iVar11);
              }
              if (sStack_68 < sStack_70) {
                *(byte *)(*piVar16 + iVar11) =
                     (*(int *)(param_1 + 0x60) != 1) + 1U | *(byte *)(*piVar16 + iVar11);
              }
            }
            uVar14 = uVar14 + 1;
          } while ((uVar14 & 0xffffffff) < (ulonglong)puVar15[1]);
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(uint *)(param_1 + 4));
  }
  return;
}
