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

extern unsigned int fn_822ABA88();
extern void fn_822ABBF0();
extern void fn_822AF138();
extern unsigned int lbl_821AC4A4;
extern unsigned int lbl_821B65FC;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_823E5F38(int param_1,int *param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined **ppuStack_70;
  uint uStack_6c;
  undefined **ppuStack_68;
  uint uStack_64;
  
  iVar4 = *(int *)(*(int *)(param_2[4] * 4 + *param_2) + 0x10);
  ppuStack_70 = &lbl_821B65FC;
  uStack_6c = 0xffffffff;
  fn_822ABBF0(*(int *)(param_2[4] * 4 + *param_2),&ppuStack_70);
  uVar9 = 0;
  uVar1 = *(uint *)(*(int *)(param_2[4] * 4 + *param_2) + 8);
  if (uVar1 != 0) {
    puVar8 = (undefined1 *)(iVar4 * 0x150 + param_1 + 0x10b5);
    do {
      *(uint *)(puVar8 + -5) = uVar9;
      puVar8[-1] = 0;
      *puVar8 = 0;
      if (uVar9 == uStack_6c) {
        iVar4 = 0x12;
      }
      else {
        uVar3 = 0;
        puVar6 = param_4;
        do {
          if (uVar9 == *puVar6) {
            bVar2 = true;
            goto LAB_823e6000;
          }
          uVar3 = uVar3 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar3 < 3);
        bVar2 = false;
LAB_823e6000:
        iVar4 = 2;
        if (!bVar2) {
          iVar4 = 0x16;
        }
      }
      uVar3 = fn_822ABA88(*(void **)(param_2[4] * 4 + *param_2),uVar9);
      fn_822AF138(*(void **)(uVar3 + 0x110),iVar4);
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 0x30;
    } while (uVar9 < uVar1);
  }
  ppuStack_70 = &lbl_821AC4A4;
  iVar4 = *(int *)(*(int *)(param_3[4] * 4 + *param_3) + 0x10);
  ppuStack_68 = &lbl_821B65FC;
  uStack_64 = 0xffffffff;
  fn_822ABBF0(*(int *)(param_2[4] * 4 + *param_2),&ppuStack_68);
  uVar9 = 0;
  uVar1 = *(uint *)(*(int *)(param_3[4] * 4 + *param_3) + 8);
  if (uVar1 != 0) {
    do {
      iVar7 = (iVar4 * 7 + uVar9) * 0x30 + param_1;
      iVar5 = 8;
      *(uint *)(iVar7 + 0x10b0) = uVar9;
      *(undefined1 *)(iVar7 + 0x10b4) = 0;
      *(undefined1 *)(iVar7 + 0x10b5) = 0;
      if (uVar9 != uStack_64) {
        iVar5 = 10;
      }
      uVar3 = fn_822ABA88(*(void **)(param_3[4] * 4 + *param_3),uVar9);
      fn_822AF138(*(void **)(uVar3 + 0x110),iVar5);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  return;
}
