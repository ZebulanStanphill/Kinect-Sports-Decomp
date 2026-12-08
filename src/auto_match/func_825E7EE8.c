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

extern int fn_825E8220();
extern void fn_82A1E650();
extern int fn_82A1E810();
extern int fn_82A1E968();
extern int fn_82A1F160();
extern int fn_82F622E0();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_825E7EE8(longlong param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint *puVar11;
  longlong lVar12;
  uint *puVar13;
  char in_RESERVE;
  byte in_cr0;
  double dVar14;
  double dVar15;
  longlong lStack_80;
  longlong lStack_78;
  longlong lStack_70;
  longlong lStack_68;
  undefined1 auStack_60 [8];
  code *pcStack_58;
  undefined1 auStack_50 [8];
  code *pcStack_48;
  
  fn_825E8220(auStack_60,param_1 + 0x18);
  (*pcStack_58)(auStack_60);
  do {
    puVar6 = (uint *)param_1;
    if (in_RESERVE != '\0') {
      uVar2 = storeWordConditionalIndexed((ulonglong)*puVar6 + 1,0,param_1);
      *puVar6 = uVar2;
      in_cr0 = 2;
    }
  } while (!(bool)(in_cr0 >> 1 & 1));
  fn_82A1F160(&lStack_80);
  dVar15 = 0.0;
  dVar14 = (double)lStack_80 * 0.001;
  puVar11 = (uint *)puVar6[1];
  do {
    if (puVar11 == (uint *)puVar6[2]) {
      fn_825E8220(auStack_50,param_1 + 0x48);
      *(double *)(puVar6 + 0x10) = dVar15 + *(double *)(puVar6 + 0x10);
      iVar7 = (*pcStack_48)(auStack_50);
      do {
        piVar8 = (int *)(param_1 + 0x28);
        iVar1 = *piVar8;
        if (in_RESERVE != '\0') {
          iVar4 = storeWordConditionalIndexed(1,0,param_1 + 0x28);
          *piVar8 = iVar4;
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      if (iVar1 == 0) {
        iVar7 = fn_82A1E968(&lStack_68);
        *(double *)(puVar6 + 0xe) = (double)(lStack_68 - *(longlong *)(puVar6 + 0xc)) / dVar14;
      }
      do {
        if (in_RESERVE != '\0') {
          uVar2 = storeWordConditionalIndexed((ulonglong)*puVar6 - 1,0,param_1);
          *puVar6 = uVar2;
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      return iVar7;
    }
    puVar10 = (uint *)*puVar11;
    lVar12 = ZEXT48(puVar10) + 4;
    do {
      puVar13 = (uint *)lVar12;
      if (in_RESERVE != '\0') {
        uVar2 = storeWordConditionalIndexed((ulonglong)*puVar13 + 1,0,lVar12);
        *puVar13 = uVar2;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    if (*(int *)puVar10[2] <= (int)puVar10[1]) {
      fn_82A1E810(*puVar10);
    }
    fn_82A1E650((ulonglong)*puVar10,0xffffffffffffffff);
    do {
      if (in_RESERVE != '\0') {
        uVar2 = storeWordConditionalIndexed((ulonglong)*puVar13 - 1,0,lVar12);
        *puVar13 = uVar2;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    piVar8 = (int *)0x0;
    while( true ) {
      uVar2 = *puVar11;
      do {
        puVar10 = (uint *)((ulonglong)uVar2 + 0xc);
        uVar9 = (ulonglong)*puVar10 + 1;
        if (in_RESERVE != '\0') {
          uVar3 = storeWordConditionalIndexed(uVar9,0,(ulonglong)uVar2 + 0xc);
          *puVar10 = uVar3;
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      uVar3 = *(int *)(uVar2 + 0x14) - *(int *)(uVar2 + 0x10) >> 2;
      if ((int)uVar9 < (int)uVar3) {
        if ((ulonglong)uVar3 <= (uVar9 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
          fn_82F622E0(0xffffffff821ae698);
        }
        bVar5 = true;
        piVar8 = *(int **)((int)((uVar9 & 0xffffffff) << 2) + *(int *)(uVar2 + 0x10));
      }
      else {
        bVar5 = false;
      }
      in_cr0 = !bVar5 << 1;
      if (!bVar5) break;
      fn_82A1E968(&lStack_78);
      (**(code **)(*piVar8 + 4))(piVar8);
      fn_82A1E968(&lStack_70);
      lStack_68 = lStack_70 - lStack_78;
      dVar15 = (double)lStack_68 / dVar14 + dVar15;
    }
    puVar11 = puVar11 + 1;
  } while( true );
}
