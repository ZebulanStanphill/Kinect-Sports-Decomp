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

extern int fn_823CC7A0();
extern int fn_823E2450();
extern int fn_82520780();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Type propagation algorithm not settling */

undefined8 fn_82313DA0(int param_1,int param_2,int param_3,ulonglong param_4)

{
  char cVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  int iStack_70;
  int aiStack_6c [3];
  undefined1 uStack_60;
  uint uStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if ((param_4 & 0xffffffff) != 0) {
    piVar8 = *(int **)(*(int *)(param_3 + 0x2c) * 4 + *(int *)(param_2 + 0x20));
    if (piVar8[1] - *piVar8 >> 2 == 0) {
      iVar4 = fn_823CC7A0();
      fVar2 = *(float *)(iVar4 * 300 + param_2 + 0x544);
    }
    else {
      iVar4 = fn_823CC7A0();
      fVar2 = *(float *)(iVar4 * 300 + param_2 + 0x5f0);
    }
    iVar4 = fn_82520780(&lbl_83265A28,fVar2);
    aiStack_6c[1] = 0;
    aiStack_6c[2] = (int)(iVar4 != 0);
    uStack_50 = 0;
    uStack_60 = 0x83;
    uStack_48 = 0;
    iStack_4c = 2;
    uStack_44 = 0;
    uStack_40 = 0;
    iVar4 = fn_823E2450(*(undefined4 *)(param_2 + 0x49c),aiStack_6c + 1,param_4,param_3,&uStack_50);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined4 *)(param_1 + 0x30) = 5;
      *(undefined1 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x34) = uStack_48;
      if (iStack_4c == 1) {
        *(undefined4 *)(param_1 + 0x10) = 3;
        *(undefined4 *)(param_1 + 0x30) = 4;
      }
      iVar4 = *(int *)(param_2 + 0x49c);
      puVar3 = (undefined4 *)(*(undefined4 **)(iVar4 + 8))[1];
      puVar5 = *(undefined4 **)(iVar4 + 8);
      while (puVar7 = puVar3, *(char *)((int)puVar7 + 0x85) == '\0') {
        if ((uint)puVar7[3] < uStack_50) {
          puVar3 = (undefined4 *)puVar7[2];
        }
        else {
          puVar3 = (undefined4 *)*puVar7;
          puVar5 = puVar7;
        }
      }
      if ((puVar5 == *(undefined4 **)(iVar4 + 8)) || (uStack_50 < (uint)puVar5[3])) {
        piVar8 = aiStack_6c;
      }
      else {
        piVar8 = &iStack_70;
      }
      iVar6 = *piVar8 + 0x10;
      if (*piVar8 == *(int *)(iVar4 + 8)) {
        iVar6 = 0;
      }
      pcVar9 = (char *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar6 + 0x70);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar6 + 0x44);
      iVar6 = iVar6 - (int)pcVar9;
      do {
        if ((char *)(param_1 + 0x98) <= pcVar9) break;
        cVar1 = pcVar9[iVar6];
        *pcVar9 = cVar1;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (pcVar9 == (char *)(param_1 + 0x98)) {
        pcVar9[-1] = '\0';
      }
      *(undefined4 *)(param_1 + 0xd0) = uStack_44;
      *(undefined4 *)(param_1 + 0xd4) = uStack_40;
      return 1;
    }
  }
  return 0;
}
