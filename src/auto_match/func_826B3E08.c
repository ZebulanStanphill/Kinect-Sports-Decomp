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

extern void fn_826944C8();
extern unsigned __int64 fn_82695370();
extern int fn_826959C8();
extern int fn_82695FA0();
extern void fn_82696330();
extern void fn_82696480();
extern unsigned int fn_82696610();
extern int fn_82696AD0();
extern int fn_826A18A8();
extern int fn_826A8C78();
extern int fn_826B3660();
extern int fn_826B3798();
extern int fn_826BD868();
extern unsigned int lbl_83155AA0;

/* WARNING: Inlined function: __savegprlr_20 */

undefined8 fn_826B3E08(void *param_1,undefined4 *param_2,char param_3,int *param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  void *pvVar6;
  char cVar10;
  int iVar7;
  int *piVar8;
  uint uVar9;
  char cVar11;
  ulonglong uVar5;
  longlong lVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  char cVar16;
  char acStack_d0 [16];
  char acStack_c0 [16];
  char *pcStack_b0;
  char *pcStack_ac;
  char *pcStack_a8;
  int iStack_a4;
  char acStack_a0 [16];
  undefined1 auStack_90 [16];
  int *piStack_80;
  char *pcStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if (*(int *)(*(int *)*param_2 + 0x10) == 0) {
    if ((void *)param_2[1] != (void *)0x0) {
      fn_82696480((void *)param_2[1],*(void **)((int)param_1 + 0x74));
    }
    uVar4 = 1;
  }
  else {
    puVar1 = (undefined1 *)param_2[4];
    acStack_c0[0] = '\0';
    cVar16 = '\0';
    puVar2 = *(undefined4 **)*param_2;
    pcVar15 = ":./";
    pcVar14 = (char *)*puVar2;
    iVar7 = puVar2[4];
    if (puVar1 != (undefined1 *)0x0) {
      fn_826959C8(puVar1);
      *puVar1 = 0;
    }
    if ((undefined4 *)param_2[3] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[3] = 0;
    }
    if (*pcVar14 == '/') {
      pvVar6 = (void *)(**(code **)(**(int **)((int)param_1 + 0x74) + 0x54))
                                 (*(int **)((int)param_1 + 0x74),0);
      fn_82696480(acStack_c0,pvVar6);
      pcVar15 = lbl_83155AA0;
      cVar16 = '\x01';
      pcVar14 = pcVar14 + 1;
      iVar7 = iVar7 + -1;
      if (param_2[4] != 0) {
        fn_82695FA0(param_2[4],acStack_c0);
      }
    }
    else if (*pcVar14 == '.') {
      pcVar15 = lbl_83155AA0;
    }
    pcStack_ac = pcVar14 + iVar7;
    uVar4 = 1;
    acStack_d0[0] = '\0';
    iStack_a4 = *(int *)(*(int *)((int)param_1 + 0x78) + 8);
    *(int *)(iStack_a4 + 8) = *(int *)(iStack_a4 + 8) + 1;
    pcStack_b0 = pcVar14;
    pcStack_a8 = pcVar15;
    while (cVar11 = fn_826A8C78(&pcStack_b0,acStack_d0), iVar7 = iStack_a4, cVar11 != '\0') {
      if (*(int *)(iStack_a4 + 0x10) != 0) {
        if (param_4 != (int *)0x0) {
          *(int *)(iStack_a4 + 8) = *(int *)(iStack_a4 + 8) + 1;
          iVar13 = *param_4;
          lVar12 = (ulonglong)*(uint *)(iVar13 + 8) - 1;
          *(int *)(iVar13 + 8) = (int)lVar12;
          if (lVar12 == 0) {
            fn_826944C8(iVar13);
          }
          *param_4 = iVar7;
        }
        cVar11 = '\0';
        acStack_a0[0] = '\0';
        if (acStack_c0[0] == '\a') {
LAB_826b3fec:
          if (cVar16 == '\0') {
            if ((param_2[2] != 0) && (*(int *)(param_2[2] + 4) != 0)) {
              iVar13 = ((int *)param_2[2])[1] * 8 + *(int *)param_2[2];
              iVar7 = *(int *)(iVar13 + -8);
              if (*(int *)(iVar13 + -4) < 0) {
                if (iVar7 == 0) {
LAB_826b4048:
                  piVar8 = (int *)0x0;
                }
                else {
                  piVar8 = (int *)(iVar7 + 0x10);
                }
              }
              else {
                piVar8 = (int *)(iVar7 + 0x68);
                if (iVar7 == 0) goto LAB_826b4048;
              }
              iVar7 = (**(code **)(*piVar8 + 8))(piVar8);
              if ((iVar7 < 2) || (bVar3 = true, 5 < iVar7)) {
                bVar3 = false;
              }
              if (bVar3) {
                pvVar6 = (void *)fn_826BD868(piVar8);
                fn_82696480(acStack_c0,pvVar6);
              }
            }
            if ((acStack_c0[0] == '\0') || (bVar3 = false, acStack_c0[0] == '\n')) {
              bVar3 = true;
            }
            if (bVar3) {
              fn_82696480(acStack_c0,*(void **)((int)param_1 + 0x74));
            }
            cVar16 = '\x01';
          }
          uVar5 = fn_82695370(acStack_c0,(uint)param_1);
          if (((uVar5 & 0xffffffff) != 0) &&
             (lVar12 = (**(code **)(*(int *)uVar5 + 0xec))(uVar5,&iStack_a4,uVar4), lVar12 != 0)) {
            fn_82696480(acStack_a0,(void *)lVar12);
            cVar11 = '\x01';
          }
        }
        else if (cVar16 == '\0') {
          if (*(int *)(*(int *)((int)param_1 + 0x78) + 200) == iStack_a4) {
LAB_826b3fe0:
            bVar3 = true;
          }
          else {
            cVar10 = fn_826A18A8(*(int *)((int)param_1 + 0x78) + 0x104,&iStack_a4,
                                 -(6 < *(byte *)((int)param_1 + 0x7c)) & 1);
            bVar3 = false;
            if (cVar10 != '\0') goto LAB_826b3fe0;
          }
          if (bVar3) goto LAB_826b3fec;
        }
        if (cVar11 == '\0') {
          if (cVar16 == '\0') {
            uStack_78 = param_2[2];
            piStack_80 = &iStack_a4;
            pcStack_7c = acStack_a0;
            uStack_74 = 0;
            uStack_70 = 0;
            uStack_6c = 0;
            cVar11 = fn_826B3798(param_1,&piStack_80);
          }
          else {
            if ((acStack_c0[0] == '\x03') || (bVar3 = false, acStack_c0[0] == '\x04')) {
              bVar3 = true;
            }
            if (((bVar3) || (acStack_c0[0] == '\x02')) || (acStack_c0[0] == '\x05')) {
              uVar4 = fn_826B3660(auStack_90,param_1,acStack_c0);
              fn_82695FA0(acStack_c0,uVar4);
              fn_82696330(auStack_90);
            }
            if ((acStack_c0[0] == '\x06') || (acStack_c0[0] == '\a')) {
LAB_826b41dc:
              piVar8 = (int *)fn_82696AD0(acStack_c0,param_1);
              if (piVar8 != (int *)0x0) {
                cVar11 = (**(code **)(*piVar8 + 0x10))(piVar8,param_1,&iStack_a4,acStack_a0);
                if (cVar11 == '\0') goto LAB_826b4218;
              }
            }
            else {
              if ((acStack_c0[0] == '\b') || (bVar3 = false, acStack_c0[0] == '\v')) {
                bVar3 = true;
              }
              if (bVar3) goto LAB_826b41dc;
LAB_826b4218:
              fn_826959C8(acStack_a0);
              acStack_a0[0] = '\0';
              cVar11 = '\0';
            }
          }
        }
        cVar16 = cVar11;
        if (param_2[4] != 0) {
          fn_82695FA0(param_2[4],acStack_c0);
        }
        if (((param_3 != '\0') && (acStack_a0[0] != '\a')) || (cVar16 == '\0')) {
          fn_826959C8(acStack_c0);
          acStack_c0[0] = '\0';
          cVar16 = '\0';
          cVar11 = fn_826A8C78(&pcStack_b0,acStack_d0);
          if (cVar11 != '\0') {
            puVar1 = (undefined1 *)param_2[4];
            if (puVar1 != (undefined1 *)0x0) {
              fn_826959C8(puVar1);
              *puVar1 = 0;
            }
            if ((undefined4 *)param_2[3] != (undefined4 *)0x0) {
              *(undefined4 *)param_2[3] = 0;
            }
            if (param_4 != (int *)0x0) {
              iVar7 = *(int *)(*(int *)((int)param_1 + 0x78) + 8);
              *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
              iVar13 = *param_4;
              lVar12 = (ulonglong)*(uint *)(iVar13 + 8) - 1;
              *(int *)(iVar13 + 8) = (int)lVar12;
              if (lVar12 == 0) {
                fn_826944C8(iVar13);
              }
              *param_4 = iVar7;
            }
          }
          fn_82696330(acStack_a0);
          break;
        }
        if (acStack_a0[0] == '\t') {
          uVar9 = fn_82696AD0(acStack_c0,param_1);
          fn_82696610(acStack_a0,param_1,uVar9,acStack_c0);
        }
        else {
          fn_82695FA0(acStack_c0,acStack_a0);
        }
        fn_82696330(acStack_a0);
      }
      cVar11 = acStack_d0[0];
      pcVar14 = lbl_83155AA0;
      if (pcVar15 == lbl_83155AA0) {
        if (acStack_d0[0] == ':') {
          pcStack_a8 = ":./";
          pcVar15 = ":./";
LAB_826b42cc:
          if ((param_2[3] != 0) && (acStack_c0[0] == '\a')) {
            uVar5 = fn_82695370(acStack_c0,(uint)param_1);
            pcVar14 = lbl_83155AA0;
            *(int *)param_2[3] = (int)uVar5;
          }
        }
      }
      else if (acStack_d0[0] == '.') goto LAB_826b42cc;
      if (cVar11 == '/') {
        pcVar15 = pcVar14;
        pcStack_a8 = pcVar14;
      }
      uVar4 = 0;
    }
    if ((param_2[3] != 0) && (acStack_c0[0] == '\a')) {
      uVar5 = fn_82695370(acStack_c0,(uint)param_1);
      *(int *)param_2[3] = (int)uVar5;
    }
    pcVar14 = (char *)param_2[4];
    if (((pcVar14 != (char *)0x0) && (cVar11 = *pcVar14, cVar11 != '\x06')) && (cVar11 != '\a')) {
      if ((cVar11 == '\b') || (bVar3 = false, cVar11 == '\v')) {
        bVar3 = true;
      }
      if (!bVar3) {
        fn_826959C8(pcVar14);
        *pcVar14 = '\0';
      }
    }
    if (cVar16 == '\0') {
      lVar12 = (ulonglong)*(uint *)(iStack_a4 + 8) - 1;
      *(int *)(iStack_a4 + 8) = (int)lVar12;
      if (lVar12 == 0) {
        fn_826944C8(iStack_a4);
      }
      uVar4 = 0;
    }
    else {
      if (param_2[1] != 0) {
        fn_82695FA0(param_2[1],acStack_c0);
      }
      lVar12 = (ulonglong)*(uint *)(iStack_a4 + 8) - 1;
      *(int *)(iStack_a4 + 8) = (int)lVar12;
      if (lVar12 == 0) {
        fn_826944C8(iStack_a4);
      }
      uVar4 = 1;
    }
    fn_82696330(acStack_c0);
  }
  return uVar4;
}
