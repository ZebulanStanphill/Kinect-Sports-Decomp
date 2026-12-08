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

extern int fn_828F0170();
extern int fn_829050F0();
extern int fn_829301D0();
extern int fn_82964760();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_18 */

undefined8
fn_82907DE8(undefined4 *param_1,ulonglong param_2,undefined8 param_3,uint param_4,undefined8 param_5
           ,undefined8 param_6,ulonglong param_7,undefined4 *param_8)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar5;
  undefined8 uVar4;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint in_stack_00000054;
  int in_stack_0000005c;
  undefined4 *in_stack_00000064;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  uint uStack_84;
  
  uStack_8c = 0;
  if ((param_2 & 0xffffffff) != 0) {
    if (((int)param_5 == 0) && ((ulonglong)in_stack_00000054 != 0)) {
      param_8 = &uStack_8c;
      param_5 = 1;
      param_7 = (ulonglong)in_stack_00000054;
    }
    if ((((int)param_6 == 0) && (in_stack_0000005c != 0)) && (param_1[0x22] == 0)) {
      do {
        iVar5 = *(int *)(in_stack_0000005c + 8);
        pcVar7 = (char *)0x0;
        pcVar12 = (char *)0x0;
        pcVar10 = (char *)0x0;
        pcVar8 = pcVar7;
        pcVar11 = pcVar10;
        if (*(int *)(iVar5 + 4) == 0x12) {
          pcVar2 = *(char **)(*(int *)(iVar5 + 0x14) + 0x18);
          pcVar11 = pcVar2;
          if (((*(int *)(iVar5 + 0x10) != 0) &&
              (iVar5 = fn_828F0170(*(void **)(*(int *)(iVar5 + 0x10) + 0x18),0,auStack_88),
              pcVar11 = pcVar10, -1 < iVar5)) &&
             ((pcVar8 = pcVar2, param_1[4] != uStack_84 &&
              (pcVar8 = pcVar7, (param_1[4] & 0xffff0000) == uStack_84)))) {
            pcVar12 = pcVar2;
          }
        }
        in_stack_0000005c = *(int *)(in_stack_0000005c + 0xc);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = pcVar12;
          if (pcVar12 == (char *)0x0) {
            pcVar8 = pcVar11;
          }
          if (pcVar8 != (char *)0x0) goto LAB_82907f04;
        }
        else {
LAB_82907f04:
          iVar5 = param_1[2];
          if (param_4 < *(uint *)(iVar5 + 4)) {
            iVar6 = *(int *)(*(int *)(iVar5 + 0x10) + param_4 * 4);
          }
          else {
            iVar6 = 0;
          }
          if (iVar6 == 0) {
            return 0xffffffff80004005;
          }
          param_4 = fn_82964760(iVar5,iVar6);
          if (param_4 < *(uint *)(param_1[2] + 4)) {
            piVar9 = *(int **)(*(int *)(param_1[2] + 0x10) + param_4 * 4);
          }
          else {
            piVar9 = (int *)0x0;
          }
          if (piVar9 == (int *)0x0) {
            return 0xffffffff8007000e;
          }
          uVar3 = piVar9[1];
          if ((uVar3 & 0x800) == 0) {
            *piVar9 = (int)pcVar8;
            piVar9[1] = uVar3 | 0x840;
            if (((uVar3 & 0x10) != 0) && ((uVar3 & 0x80) == 0)) {
              if (((uVar3 & 0x200) != 0) && ((*(uint *)(param_1[2] + 0x70) & 0x200000) != 0)) {
                piVar9[1] = uVar3 | 0xc40;
              }
              if (((piVar9[1] & 0x200U) == 0) && ((*(uint *)(param_1[2] + 0x70) & 0x100000) != 0)) {
                piVar9[1] = piVar9[1] | 0x100400;
              }
            }
          }
          else {
            pcVar11 = (char *)*piVar9;
            do {
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            pcVar11 = pcVar11 + (-1 - *piVar9);
            pcVar12 = pcVar8;
            do {
              cVar1 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar1 != '\0');
            pcVar12 = pcVar12 + (-1 - (int)pcVar8);
            iVar5 = fn_829301D0(*param_1,pcVar12 + (int)pcVar11 + 3,4);
            if (iVar5 == 0) {
              return 0xffffffff8007000e;
            }
            memcpy(iVar5,*piVar9,pcVar11);
            pcVar11[iVar5] = ';';
            pcVar11[iVar5 + 1] = ' ';
            memcpy(pcVar11 + iVar5 + 2,pcVar8,pcVar12);
            (pcVar12 + iVar5 + (int)pcVar11)[2] = '\0';
            *piVar9 = iVar5;
          }
          param_6 = 1;
        }
      } while (in_stack_0000005c != 0);
    }
    uVar4 = fn_829050F0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
  }
  if (in_stack_00000064 != (undefined4 *)0x0) {
    *in_stack_00000064 = 0;
  }
  return 0;
}
