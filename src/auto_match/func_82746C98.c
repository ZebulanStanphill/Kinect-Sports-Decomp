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

extern int fn_8267B890();
extern int fn_826824B0();
extern int fn_82695FA0();
extern int fn_826961B0();
extern void fn_82696330();
extern void fn_82713EE8();
extern int fn_82743888();
extern unsigned int * fn_82744378();
extern int fn_827459D8();
extern unsigned int lbl_8201169C;
extern unsigned int lbl_82011754;
extern unsigned int lbl_820129FC;
extern unsigned int lbl_82012A08;
extern unsigned int lbl_821ADAE0;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82746C98(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  void *pvVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulonglong uVar10;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  undefined1 auStack_c0 [8];
  double dStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined1 auStack_a0 [8];
  double dStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined1 auStack_80 [16];
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  double dStack_30;
  double dStack_28;
  
  pbVar6 = &lbl_821ADAE0;
  pbVar9 = *(byte **)*param_3;
  pbVar8 = pbVar9;
  do {
    bVar1 = *pbVar8;
    bVar2 = *pbVar6;
    if (bVar1 == 0) break;
    pbVar8 = pbVar8 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 == bVar2);
  if (bVar1 == bVar2) {
    dStack_e0 = 0.0;
    dStack_d8 = 0.0;
    dStack_d0 = 0.0;
    dStack_c8 = 0.0;
    fn_827459D8(param_1 + -0x10,param_2,&dStack_e0);
    dStack_88 = dStack_e0;
    auStack_90[0] = 3;
    fn_82695FA0(param_4,auStack_90);
    puVar4 = auStack_90;
  }
  else {
    pcVar7 = "right";
    pbVar8 = pbVar9;
    do {
      bVar1 = *pbVar8;
      bVar2 = *pcVar7;
      if (bVar1 == 0) break;
      pbVar8 = pbVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar1 == bVar2);
    if (bVar1 == bVar2) {
      dStack_e0 = 0.0;
      dStack_d8 = 0.0;
      dStack_d0 = 0.0;
      dStack_c8 = 0.0;
      fn_827459D8(param_1 + -0x10,param_2,&dStack_e0);
      dStack_98 = dStack_d0;
      auStack_a0[0] = 3;
      fn_82695FA0(param_4,auStack_a0);
      puVar4 = auStack_a0;
    }
    else {
      pbVar6 = &lbl_8201169C;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar8;
        bVar2 = *pbVar6;
        if (bVar1 == 0) break;
        pbVar8 = pbVar8 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar1 == bVar2);
      if (bVar1 == bVar2) {
        dStack_e0 = 0.0;
        dStack_d8 = 0.0;
        dStack_d0 = 0.0;
        dStack_c8 = 0.0;
        fn_827459D8(param_1 + -0x10,param_2,&dStack_e0);
        dStack_b8 = dStack_d8;
        auStack_c0[0] = 3;
        fn_82695FA0(param_4,auStack_c0);
        puVar4 = auStack_c0;
      }
      else {
        pcVar7 = "bottom";
        pbVar8 = pbVar9;
        do {
          bVar1 = *pbVar8;
          bVar2 = *pcVar7;
          if (bVar1 == 0) break;
          pbVar8 = pbVar8 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar1 == bVar2);
        if (bVar1 == bVar2) {
          dStack_e0 = 0.0;
          dStack_d8 = 0.0;
          dStack_d0 = 0.0;
          dStack_c8 = 0.0;
          fn_827459D8(param_1 + -0x10,param_2,&dStack_e0);
          dStack_a8 = dStack_c8;
          auStack_b0[0] = 3;
          fn_82695FA0(param_4,auStack_b0);
          puVar4 = auStack_b0;
        }
        else {
          pbVar6 = &lbl_82012A08;
          pbVar8 = pbVar9;
          do {
            bVar1 = *pbVar8;
            bVar2 = *pbVar6;
            if (bVar1 == 0) break;
            pbVar8 = pbVar8 + 1;
            pbVar6 = pbVar6 + 1;
          } while (bVar1 == bVar2);
          iVar3 = (int)param_2;
          if (bVar1 == bVar2) {
            dStack_e0 = 0.0;
            dStack_d8 = 0.0;
            dStack_d0 = 0.0;
            dStack_c8 = 0.0;
            fn_827459D8(param_1 + -0x10,param_2,&dStack_e0);
            pvVar5 = (void *)fn_8267B890(*(void **)(*(int *)(iVar3 + 0x78) + 0x288),0x30);
            if (pvVar5 == (void *)0x0) {
              uVar10 = 0;
            }
            else {
              pvVar5 = fn_82744378(pvVar5,iVar3);
              uVar10 = (ulonglong)(int)pvVar5;
            }
            dStack_30 = dStack_e0;
            dStack_28 = dStack_d8;
            fn_82743888(uVar10,param_2,&dStack_30);
            fn_826961B0(auStack_80,uVar10);
            if ((uVar10 & 0xffffffff) != 0) {
              fn_826824B0(uVar10);
            }
            fn_82695FA0(param_4,auStack_80);
            puVar4 = auStack_80;
          }
          else {
            pbVar6 = &lbl_820129FC;
            pbVar8 = pbVar9;
            do {
              bVar1 = *pbVar8;
              bVar2 = *pbVar6;
              if (bVar1 == 0) break;
              pbVar8 = pbVar8 + 1;
              pbVar6 = pbVar6 + 1;
            } while (bVar1 == bVar2);
            if (bVar1 == bVar2) {
              dStack_e0 = 0.0;
              dStack_d8 = 0.0;
              dStack_d0 = 0.0;
              dStack_c8 = 0.0;
              fn_827459D8(param_1 + -0x10,param_2,&dStack_e0);
              pvVar5 = (void *)fn_8267B890(*(void **)(*(int *)(iVar3 + 0x78) + 0x288),0x30);
              if (pvVar5 == (void *)0x0) {
                uVar10 = 0;
              }
              else {
                pvVar5 = fn_82744378(pvVar5,iVar3);
                uVar10 = (ulonglong)(int)pvVar5;
              }
              dStack_60 = dStack_d0;
              dStack_58 = dStack_c8;
              fn_82743888(uVar10,param_2,&dStack_60);
              fn_826961B0(auStack_40,uVar10);
              if ((uVar10 & 0xffffffff) != 0) {
                fn_826824B0(uVar10);
              }
              fn_82695FA0(param_4,auStack_40);
              puVar4 = auStack_40;
            }
            else {
              pbVar8 = &lbl_82011754;
              do {
                bVar1 = *pbVar9;
                bVar2 = *pbVar8;
                if (bVar1 == 0) break;
                pbVar9 = pbVar9 + 1;
                pbVar8 = pbVar8 + 1;
              } while (bVar1 == bVar2);
              if (bVar1 != bVar2) {
                fn_82713EE8((void *)param_1,param_2);
                return;
              }
              dStack_e0 = 0.0;
              dStack_d8 = 0.0;
              dStack_d0 = 0.0;
              dStack_c8 = 0.0;
              fn_827459D8(param_1 + -0x10,param_2,&dStack_e0);
              pvVar5 = (void *)fn_8267B890(*(void **)(*(int *)(iVar3 + 0x78) + 0x288),0x30);
              if (pvVar5 == (void *)0x0) {
                uVar10 = 0;
              }
              else {
                pvVar5 = fn_82744378(pvVar5,iVar3);
                uVar10 = (ulonglong)(int)pvVar5;
              }
              dStack_70 = dStack_d0 - dStack_e0;
              dStack_68 = dStack_c8 - dStack_d8;
              fn_82743888(uVar10,param_2,&dStack_70);
              fn_826961B0(auStack_50,uVar10);
              if ((uVar10 & 0xffffffff) != 0) {
                fn_826824B0(uVar10);
              }
              fn_82695FA0(param_4,auStack_50);
              puVar4 = auStack_50;
            }
          }
        }
      }
    }
  }
  fn_82696330(puVar4);
  return;
}
