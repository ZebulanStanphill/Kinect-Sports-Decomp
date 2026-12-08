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

extern int fn_82FAB9C0();
extern void fn_82FF5140();
extern int * fn_83004208();
extern int fn_8300CAF0();
extern void fn_8301AE78();
extern char fn_8301AEF8();
extern int fn_83031170();
extern int fn_83032B40();
extern void fn_83032D88();
extern void fn_83033910();
extern int fn_830339D8();
extern int fn_83033B60();
extern unsigned int * fn_83033C00();
extern int fn_83033C70();
extern int fn_83033D28();
extern int fn_83033DC8();
extern unsigned int lbl_832642E0;
extern unsigned int lbl_832642EC;
extern unsigned int lbl_83264304;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_20 */

int fn_8302F5B8(ulonglong param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  void *pvVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  byte bVar17;
  uint *puVar18;
  void *apvStack_130 [2];
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_110 [16];
  void *apvStack_100 [4];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined1 auStack_d4 [72];
  int iStack_8c;
  undefined1 *puStack_78;
  int iStack_74;
  
  iVar2 = *param_2;
  piVar4 = (int *)param_1;
  iVar13 = 2;
  iVar8 = fn_8300CAF0(piVar4 + 0x2a,param_2[2],(void *)piVar4[0x2f],piVar4[0x2e]);
  if ((*(byte *)((int)piVar4 + 0x3e) & 0x40) != 0) {
    iStack_8c = param_2[0x1c];
    iStack_d8 = param_2[2];
    uStack_f0 = *(undefined8 *)(param_2 + 4);
    uStack_e8 = *(undefined8 *)(param_2 + 6);
    uStack_e0 = *(undefined8 *)(param_2 + 8);
    memcpy(auStack_d4,param_2 + 10,0x48);
    iVar9 = fn_83031170(param_1 + 0x104,&uStack_f0);
    if (iVar9 == 0) {
      return 2;
    }
    fn_82FF5140((ulonglong)lbl_83264304,param_2[8]);
    (**(code **)(*piVar4 + 0x94))(param_1,3);
  }
  fn_83033C00(apvStack_130,param_2,param_1);
  iVar9 = 0;
  puVar16 = (undefined4 *)piVar4[0x31];
  for (puVar3 = puVar16; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    if (puVar3[1] == iVar8) {
      piVar15 = puVar3 + 2;
      if (piVar15 != (int *)0x0) goto LAB_8302f714;
      break;
    }
  }
  iVar8 = piVar4[0x30];
  for (; puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)*puVar16) {
    if (puVar16[1] == iVar8) {
      piVar15 = puVar16 + 2;
      if (piVar15 != (int *)0x0) goto LAB_8302f714;
      break;
    }
  }
  goto LAB_8302f9d8;
LAB_8302f714:
  fn_8301AE78(&iStack_128,lbl_832642EC,(void *)param_2[2],piVar4[3]);
  for (puVar16 = (undefined4 *)piVar4[0x31]; puVar16 != (undefined4 *)0x0;
      puVar16 = (undefined4 *)*puVar16) {
    if (puVar16[1] == iStack_128) {
      puVar16 = puVar16 + 2;
      goto LAB_8302f758;
    }
  }
  puVar16 = (undefined4 *)0x0;
LAB_8302f758:
  if (iStack_128 == iVar8) {
    iStack_124 = iStack_124 + 1;
  }
  else {
    iStack_124 = 1;
    iStack_128 = iVar8;
  }
  bVar5 = iStack_124 == 1;
  fn_8301AEF8((ulonglong)lbl_832642EC,param_2[2],(ulonglong)(uint)piVar4[3],&iStack_128);
  puVar18 = (uint *)*piVar15;
  if (puVar18 != (uint *)piVar15[1]) {
    do {
      memcpy(&uStack_f0,param_2,0x88);
      uVar11 = *puVar18;
      for (puVar3 = (undefined4 *)piVar4[0x39]; puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        if (puVar3[1] == uVar11) {
          if (puVar3 + 2 != (undefined4 *)0x0) {
            uStack_120 = puVar3[2];
            uStack_11c = puVar3[3];
            (*((unsigned char *)(&(uStack_118)) + 0)) = (byte)((uint)puVar3[4] >> 0x18);
            uVar7 = puVar3[4];
            bVar17 = (*((unsigned char *)(&(uStack_118)) + 0));
            goto LAB_8302f7f4;
          }
          break;
        }
      }
      uVar7 = uStack_118;
      bVar17 = 0;
LAB_8302f7f4:
      uStack_118 = uVar7;
      if (((*(byte *)((int)piVar4 + 0x3e) & 0x40) == 0) || ((bVar17 & 8) == 0)) {
LAB_8302f884:
        if ((((bVar5) || ((bVar17 & 0x10) == 0)) && ((iStack_74 == 0 || (iVar9 == 0)))) &&
           (piVar10 = (int *)fn_82FAB9C0(lbl_832642E0 + 4,uVar11), piVar10 != (int *)0x0)) {
          if (iVar2 == 1) {
            fn_830339D8(auStack_110,puStack_78);
            if ((piVar15[1] - *piVar15 & 0xfffffffcU) == 4) {
              uVar11 = fn_83033C70(param_1,*(undefined4 *)(puStack_78 + 0x10));
              fn_83004208(apvStack_100,uVar11);
LAB_8302f97c:
              puStack_78 = auStack_110;
              iVar13 = (**(code **)(*piVar10 + 0x18))(piVar10,&uStack_f0);
            }
            else {
              pvVar12 = (void *)fn_83032B40();
              pvVar6 = apvStack_100[0];
              bVar1 = apvStack_100[0] != (void *)0x0;
              apvStack_100[0] = pvVar12;
              if (bVar1) {
                fn_83032D88(pvVar6);
              }
              if (apvStack_100[0] == (void *)0x0) {
                iVar13 = 0x34;
              }
              else {
                iVar13 = fn_83033B60((int)piVar4,auStack_110,&uStack_f0,apvStack_130);
                if (iVar13 == 1) goto LAB_8302f97c;
              }
            }
            fn_83033910(auStack_110);
          }
          else {
            iVar13 = (**(code **)(*piVar10 + 0x18))(piVar10,&uStack_f0);
          }
          if (iVar13 == 1) {
            iVar9 = iVar9 + 1;
          }
          (**(code **)(*piVar10 + 8))(piVar10);
        }
      }
      else {
        bVar1 = false;
        if (puVar16 != (undefined4 *)0x0) {
          for (puVar14 = (uint *)*puVar16; puVar14 != (uint *)puVar16[1]; puVar14 = puVar14 + 1) {
            if (*puVar14 == uVar11) {
              bVar1 = true;
              break;
            }
          }
        }
        if (!bVar1) goto LAB_8302f884;
      }
      puVar18 = puVar18 + 1;
    } while (puVar18 != (uint *)piVar15[1]);
  }
LAB_8302f9d8:
  if (iVar2 == 1) {
    if ((iVar9 == 0) && ((*(byte *)((int)piVar4 + 0x3e) & 0x40) == 0)) {
      iVar13 = fn_83033DC8(piVar4,(int)param_2);
    }
    else {
      if (apvStack_130[0] == (void *)0x0) {
        return iVar13;
      }
      iVar13 = fn_83033D28((int)piVar4,(uint)apvStack_130[0]);
    }
  }
  if (apvStack_130[0] != (void *)0x0) {
    fn_83032D88(apvStack_130[0]);
  }
  return iVar13;
}
