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

extern void fn_8265C940();
extern int fn_82A1EFC0();
extern int fn_82BD7E10();
extern int fn_82BD9888();
extern void fn_82BD9E68();

/* WARNING: Inlined function: __savegprlr_19 */

int fn_82BDA558(undefined8 param_1,undefined4 *param_2,uint param_3,void *param_4,void *param_5,
               undefined4 *param_6)

{
  int *piVar1;
  longlong lVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar11;
  uint uVar12;
  longlong lVar10;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [8];
  int aiStack_a0 [4];
  undefined4 auStack_90 [8];
  
  lVar2 = 0x58;
  iVar4 = 0;
  fn_8265C940(0x58,0x618a8010);
  pvVar3 = (void *)lVar2;
  if (lVar2 == 0) {
    iVar4 = -0x7ff8fff2;
  }
  else {
    *(int *)((int)pvVar3 + 8) = (int)param_1;
    *(undefined4 *)((int)pvVar3 + 0x44) = 0;
    fn_82A1EFC0(auStack_90,0,0x18);
    fn_82A1EFC0(aiStack_a0,0,0xc);
    uVar7 = 0;
    if (param_3 != 0) {
      lVar9 = lVar2 + 0xc;
      uVar7 = 0;
      do {
        if (uVar7 >= 2) break;
        iVar4 = (*(code *)*param_2)(param_1,lVar2,1,lVar9);
        if (iVar4 < 0) break;
        puVar11 = (undefined4 *)lVar9;
        piVar5 = (int *)*puVar11;
        (**(code **)(*piVar5 + 0x14))(piVar5,&iStack_b0);
        param_2 = param_2 + 1;
        iVar6 = *(int *)(iStack_b0 + 0xc) * 2 + uVar7;
        uVar7 = uVar7 + 1;
        aiStack_a0[*(int *)(iStack_b0 + 0xc)] = iStack_b0;
        lVar9 = lVar9 + 4;
        auStack_90[iVar6] = *puVar11;
      } while (uVar7 < param_3);
    }
    lVar9 = lVar2 + 0x14;
    *(uint *)((int)pvVar3 + 0x14) = uVar7;
    if (iVar4 >= 0) {
      iVar6 = 0;
      uVar7 = 0;
      piVar5 = aiStack_a0;
      do {
        iVar8 = 0;
        fn_82A1EFC0(auStack_a8,0,8);
        uVar12 = 0;
        puVar11 = &uStack_ac;
        do {
          piVar1 = (int *)auStack_90[uVar7 + uVar12];
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_b0);
            iVar8 = iVar8 + 1;
            puVar11 = puVar11 + 1;
            *puVar11 = uStack_ac;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 <= 1);
        if (iVar8 != 0) {
          iVar4 = fn_82BD7E10(param_1,*piVar5,10,auStack_a8,lVar9 + 4);
          if (iVar4 < 0) break;
          iVar6 = iVar6 + 1;
          lVar9 = lVar9 + 4;
          lVar10 = 0;
          uVar12 = 0;
          do {
            puVar11 = (undefined4 *)auStack_90[uVar7 + uVar12];
            if (puVar11 != (undefined4 *)0x0) {
              iVar4 = (**(code **)*puVar11)(puVar11,param_1,*(undefined4 *)lVar9,lVar10);
              if (iVar4 < 0) goto LAB_82bda77c;
              lVar10 = lVar10 + 1;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 <= 1);
        }
        uVar7 = uVar7 + 2;
        piVar5 = piVar5 + 1;
      } while (uVar7 <= 5);
LAB_82bda77c:
      *(int *)((int)pvVar3 + 0x20) = iVar6;
      if (iVar4 >= 0) {
        iVar4 = fn_82BD9888(pvVar3,param_4,param_5,(void *)0x0);
        if (iVar4 >= 0) goto LAB_82bda7b0;
      }
    }
  }
  fn_82BD9E68(pvVar3);
  lVar2 = 0;
LAB_82bda7b0:
  *param_6 = (int)lVar2;
  return iVar4;
}
