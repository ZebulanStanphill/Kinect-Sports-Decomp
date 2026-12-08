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

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern int fn_82C7AA08();
extern int fn_82CB9388();
extern int fn_82CB9450();
extern void fn_82CBA280();
extern int fn_82CBA440();
extern void fn_82CBB580();
extern int fn_82CBBA18();
extern void fn_82CBBB90();
extern unsigned int lbl_820FDB98;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Removing unreachable block (ram,0x82c91288) */
/* WARNING: Removing unreachable block (ram,0x82c91298) */

undefined8
fn_82C902D0(void *param_1,undefined8 param_2,undefined8 param_3,uint *param_4,int param_5,
           int param_6,int param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  short sVar17;
  int *piVar18;
  ulonglong *puVar19;
  longlong *plVar20;
  byte *pbVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  int iVar24;
  uint uVar25;
  undefined4 uVar26;
  undefined1 *puVar27;
  undefined4 uVar28;
  short *psVar29;
  int iVar30;
  int iVar31;
  undefined2 *puVar33;
  longlong lVar32;
  longlong lVar34;
  ulonglong uVar35;
  code *pcVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  undefined4 *puVar40;
  undefined4 *puVar41;
  undefined1 *puVar42;
  longlong lVar43;
  longlong lVar44;
  longlong lVar45;
  uint uVar46;
  void *pvVar48;
  ulonglong uVar47;
  uint uVar49;
  void *pvVar50;
  undefined1 *puVar51;
  bool bVar52;
  int in_stack_00000054;
  int in_stack_0000005c;
  int in_stack_00000064;
  undefined1 *in_stack_0000006c;
  int in_stack_00000074;
  int iStack_540;
  int iStack_53c;
  undefined1 *puStack_538;
  void *pvStack_534;
  undefined1 *puStack_530;
  int iStack_52c;
  undefined4 *puStack_528;
  undefined1 auStack_520 [64];
  undefined1 auStack_4e0 [64];
  undefined1 auStack_4a0 [64];
  undefined1 auStack_460 [64];
  undefined1 auStack_420 [64];
  undefined1 auStack_3e0 [64];
  undefined1 auStack_3a0 [256];
  undefined1 auStack_2a0 [256];
  undefined1 auStack_1a0 [264];
  
  bVar52 = *(int *)((int)param_1 + 0x14c) != 0;
  uVar46 = *param_4;
  iVar30 = (*(int *)((int)param_1 + 0x4fb0) + in_stack_00000054) * *(int *)((int)param_1 + 0xcc) +
           *(int *)((int)param_1 + 0x4fb0);
  puStack_528 = *(undefined4 **)((int)param_1 + 0x154);
  puStack_530 = (undefined1 *)
                ((uint)*(byte *)(param_4 + 1) * 0x14 + *(int *)((int)param_1 + 0x19d0));
  iVar31 = *(int *)((int)param_1 + 0x6ec);
  uVar39 = uVar46 >> 0x14 & 3;
  lVar34 = (longlong)(int)((in_stack_00000054 >> 1) + *(uint *)((int)param_1 + 0x4fb4)) *
           (longlong)*(int *)((int)param_1 + 0xd0) + (longlong)(param_8 >> 1) +
           (ulonglong)*(uint *)((int)param_1 + 0x4fb4);
  pvVar50 = (void *)(*(int *)((int)param_1 + 0xecc) + iVar30 + param_8);
  pvVar48 = (void *)(*(int *)((int)param_1 + 0xee8) + iVar30 + param_8);
  lVar45 = (ulonglong)*(uint *)((int)param_1 + 0xed0) + lVar34;
  lVar44 = (ulonglong)*(uint *)((int)param_1 + 0xed4) + lVar34;
  lVar43 = (ulonglong)*(uint *)((int)param_1 + 0xeec) + lVar34;
  lVar34 = (ulonglong)*(uint *)((int)param_1 + 0xef0) + lVar34;
  if (*(int *)((int)param_1 + 0x14c) != 0) {
    puStack_528 = (undefined4 *)(uVar46 >> 0x18 & 7);
  }
  if (*(int *)((int)param_1 + 0x18c) == 0) {
    pvStack_534 = (void *)((int)param_1 + 0xb64);
  }
  else {
    pvStack_534 = (void *)(((uVar46 >> 0x16 & 3) + 0x2df) * 4 + (int)param_1);
  }
  uVar46 = uVar46 >> 5 & 7;
  uVar49 = (uint)param_2;
  uVar25 = (uint)param_3;
  if (uVar46 == 1) {
    fn_82CBBA18(param_1,in_stack_0000005c,in_stack_00000064,*(int *)((int)param_1 + 0xfb0) == 3,
                param_2,param_3,&iStack_540,&iStack_53c);
  }
  else {
    if (uVar46 != 2) {
      if ((uVar46 == 4) || (puVar40 = puStack_528, uVar46 == 3)) {
        iStack_53c = in_stack_0000005c;
        iStack_540 = in_stack_00000064;
        if (*(int *)((int)param_1 + 0x3cb0) == 7) {
          fn_82CB9450(param_1,&iStack_53c,&iStack_540,uVar49,uVar25);
        }
        else {
          fn_82CB9388(param_1,&iStack_53c,&iStack_540,uVar49,uVar25);
        }
        if ((*param_4 & 0xe0) == 0x80) {
          lVar34 = lVar44;
          lVar43 = lVar45;
          pvVar48 = pvVar50;
        }
        fn_82CBB580((int)param_1,pvVar48,*(int *)((int)param_1 + 0xcc),auStack_3a0,0x10,iStack_53c,
                    iStack_540,*(int *)((int)param_1 + 0x1cc));
        if (*(int *)((int)param_1 + 0x56a8) != 0) {
          iStack_53c = in_stack_0000005c;
          iStack_540 = in_stack_00000064;
        }
        fn_82CBBB90((int)param_1,&iStack_53c,&iStack_540);
        if (*(int *)((int)param_1 + 0x56a8) != 0) {
          fn_82CBA280(param_1,uVar49,uVar25,&iStack_53c,&iStack_540);
        }
        fn_82CBA440(param_1,lVar43,*(undefined4 *)((int)param_1 + 0xd0),auStack_4a0,8,iStack_53c,
                    iStack_540,0);
        fn_82CBA440(param_1,lVar34,*(undefined4 *)((int)param_1 + 0xd0),auStack_460,8,iStack_53c,
                    iStack_540,0);
        puVar40 = puStack_528;
      }
      goto LAB_82c907d8;
    }
    puStack_538 = in_stack_0000006c;
    iStack_540 = in_stack_0000005c;
    iStack_53c = in_stack_00000064;
    iStack_52c = in_stack_00000074;
  }
  iVar24 = iStack_53c;
  iVar30 = iStack_540;
  if (*(int *)((int)param_1 + 0x3cb0) == 7) {
    fn_82CB9450(param_1,&iStack_540,&iStack_53c,uVar49,uVar25);
    fn_82CB9450(param_1,&puStack_538,&iStack_52c,uVar49,uVar25);
  }
  else {
    fn_82CB9388(param_1,&iStack_540,&iStack_53c,uVar49,uVar25);
    fn_82CB9388(param_1,&puStack_538,&iStack_52c,uVar49,uVar25);
  }
  fn_82CBB580((int)param_1,pvVar50,*(int *)((int)param_1 + 0xcc),auStack_3a0,0x10,iStack_540,
              iStack_53c,*(int *)((int)param_1 + 0x1cc));
  fn_82CBB580((int)param_1,pvVar48,*(int *)((int)param_1 + 0xcc),auStack_1a0,0x10,(int)puStack_538,
              iStack_52c,*(int *)((int)param_1 + 0x1cc));
  (**(code **)((int)param_1 + 0xcac))(auStack_3a0,0x10,auStack_1a0,0x10,auStack_3a0,0x10,0x10,0x10);
  if (*(int *)((int)param_1 + 0x56a8) != 0) {
    iStack_540 = iVar30;
    iStack_53c = iVar24;
  }
  fn_82CBBB90((int)param_1,&iStack_540,&iStack_53c);
  fn_82CBBB90((int)param_1,&puStack_538,&iStack_52c);
  if (*(int *)((int)param_1 + 0x56a8) != 0) {
    fn_82CBA280(param_1,uVar49,uVar25,&iStack_540,&iStack_53c);
  }
  fn_82CBA440(param_1,lVar45,*(undefined4 *)((int)param_1 + 0xd0),auStack_4a0,8,iStack_540,
              iStack_53c,0);
  fn_82CBA440(param_1,lVar43,*(undefined4 *)((int)param_1 + 0xd0),auStack_420,8,puStack_538,
              iStack_52c,0);
  (**(code **)((int)param_1 + 0xcac))(auStack_4a0,8,auStack_420,8,auStack_4a0,8,8,8);
  fn_82CBA440(param_1,lVar44,*(undefined4 *)((int)param_1 + 0xd0),auStack_460,8,iStack_540,
              iStack_53c,0);
  fn_82CBA440(param_1,lVar34,*(undefined4 *)((int)param_1 + 0xd0),auStack_3e0,8,puStack_538,
              iStack_52c,0);
  (**(code **)((int)param_1 + 0xcac))(auStack_460,8,auStack_3e0,8,auStack_460,8,8,8);
  puVar40 = puStack_528;
LAB_82c907d8:
  puVar22 = puStack_530;
  puStack_538 = auStack_3a0;
  puVar41 = &lbl_820FDB98;
  puVar42 = auStack_2a0;
  iVar30 = 0;
  puStack_528 = &lbl_820FDB98;
  do {
    if (*(char *)((int)param_4 + iVar30 + 0xe) == '\0') {
      *(undefined1 *)((int)param_4 + iVar30 + 8) = 0;
      if (iVar30 < 4) {
        iVar24 = 0x10;
        puVar27 = puVar42;
        puVar51 = puStack_538;
      }
      else {
        if (iVar30 == 4) {
          puVar51 = auStack_4a0;
          puVar27 = auStack_520;
        }
        else {
          puVar51 = auStack_460;
          puVar27 = auStack_4e0;
        }
        iVar24 = 8;
      }
      iVar38 = 0;
      lVar34 = 8;
      do {
        iVar37 = 0;
        lVar43 = 8;
        do {
          puVar27[iVar37 + iVar38] = puVar51[iVar37 + iVar38];
          iVar37 = iVar37 + 1;
          lVar43 = lVar43 + -1;
        } while (lVar43 != 0);
        lVar34 = lVar34 + -1;
        iVar38 = iVar38 + iVar24;
      } while (lVar34 != 0);
    }
    else {
      if (((*param_4 & 0x10000000) != 0) && (!bVar52)) {
        piVar18 = *(int **)((int)param_1 + 0xa00);
        puVar19 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar18 == (int *)0x0) {
          uVar47 = 0;
          *(undefined4 *)((int)puVar19 + 0x14) = 3;
        }
        else {
          iVar24 = *piVar18;
          sVar17 = *(short *)((int)((*puVar19 >> (0x40 - (ulonglong)*(byte *)(piVar18 + 2) & 0x7f) &
                                    0xffffffff) << 1) + iVar24);
          uVar47 = (ulonglong)sVar17;
          if (sVar17 < 0) {
            fn_82C4E470(puVar19,(uint)*(byte *)(piVar18 + 2));
            do {
              uVar35 = *puVar19;
              fn_82C4E470(puVar19,1);
              sVar17 = *(short *)((int)(((uVar47 - ((longlong)uVar35 >> 0x3f)) + 0x8000 & 0xffffffff
                                        ) << 1) + iVar24);
              uVar47 = (ulonglong)sVar17;
            } while (sVar17 < 0);
          }
          else {
            iVar24 = *(int *)(puVar19 + 1);
            iVar38 = (int)(uVar47 & 0xf);
            *puVar19 = *puVar19 << (uVar47 & 0xf);
            *(int *)(puVar19 + 1) = iVar24 - iVar38;
            if (iVar24 < iVar38) {
              do {
                pbVar21 = *(byte **)((int)puVar19 + 0xc);
                if (pbVar21 < (byte *)(*(int *)(puVar19 + 2) + -4)) {
                  bVar6 = *pbVar21;
                  bVar1 = pbVar21[1];
                  bVar2 = pbVar21[2];
                  bVar3 = pbVar21[3];
                  bVar4 = pbVar21[4];
                  bVar5 = pbVar21[5];
                  iVar24 = *(int *)(puVar19 + 1);
                  *(byte **)((int)puVar19 + 0xc) = pbVar21 + 6;
                  *(int *)(puVar19 + 1) = iVar24 + 0x30;
                  *puVar19 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                                (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                              (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                             ((longlong)-iVar24 & 0x7fU)) + *puVar19;
                  goto LAB_82c9092c;
                }
                iVar24 = fn_82C4E3B0(puVar19);
              } while (iVar24 == 1);
              uVar47 = (ulonglong)((int)sVar17 >> 4);
            }
            else {
LAB_82c9092c:
              uVar47 = (ulonglong)((int)sVar17 >> 4);
            }
          }
        }
        if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
          return 1;
        }
        if (7 < (uVar47 & 0xffffffff)) {
          return 1;
        }
        iVar24 = (int)((uVar47 & 0xffffffff) << 2);
        uVar39 = *(uint *)(iVar24 + (int)puVar41);
        puVar40 = *(undefined4 **)((int)puVar41 + iVar24 + -0x20);
      }
      *(char *)((int)param_4 + iVar30 + 8) = (char)puVar40;
      if (puVar40 == (undefined4 *)0x0) {
        iVar31 = *(int *)((int)param_1 + 0x6ec);
        uVar23 = (**(code **)((int)param_1 + 0xc78))
                           (param_1,pvStack_534,*(undefined4 *)((int)param_1 + 0x72c),0,puVar22);
        if ((int)uVar23 != 0) {
          return uVar23;
        }
        pcVar36 = *(code **)((int)param_1 + 0xc80);
        uVar26 = 8;
        uVar28 = *(undefined4 *)((int)param_1 + 0x798);
        iVar24 = iVar31;
LAB_82c91070:
        (*pcVar36)(iVar31,iVar24,uVar26,uVar28);
      }
      else if (puVar40 == (undefined4 *)0x1) {
        iVar31 = *(int *)((int)param_1 + 0x6e8);
        lVar34 = 1;
        uVar46 = 1;
        memset(iVar31,0,0x100);
        if (*(int *)((int)param_1 + 0xd50) == 0) {
          if (!bVar52) {
            plVar20 = *(longlong **)((int)param_1 + 0x54);
            lVar43 = *plVar20;
            uVar49 = *(uint *)(plVar20 + 1);
            *plVar20 = lVar43 << 1;
            *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
            if ((longlong)((ulonglong)uVar49 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar43 < 0) {
              plVar20 = *(longlong **)((int)param_1 + 0x54);
              lVar43 = *plVar20;
              uVar49 = *(uint *)(plVar20 + 1);
              *plVar20 = lVar43 << 1;
              *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
              if ((longlong)((ulonglong)uVar49 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (-1 < lVar43) goto LAB_82c90b34;
              uVar46 = 0;
            }
            goto LAB_82c90b38;
          }
          uVar46 = *param_4 >> 0x14;
          uVar49 = uVar46 & 2;
          *(byte *)((int)param_4 + iVar30 + 0xe) = (byte)uVar46 & 3;
          uVar46 = uVar46 & 1;
        }
        else if ((bVar52) || ((*param_4 & 0x10000000) != 0)) {
          uVar49 = uVar39 & 2;
          uVar46 = uVar39 & 1;
          *(char *)((int)param_4 + iVar30 + 0xe) = (char)uVar39;
        }
        else {
          plVar20 = *(longlong **)((int)param_1 + 0x54);
          lVar43 = *plVar20;
          uVar49 = *(uint *)(plVar20 + 1);
          *plVar20 = lVar43 << 1;
          *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
          if ((longlong)((ulonglong)uVar49 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar43 < 0) {
            plVar20 = *(longlong **)((int)param_1 + 0x54);
            lVar43 = *plVar20;
            uVar49 = *(uint *)(plVar20 + 1);
            *plVar20 = lVar43 << 1;
            *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
            if ((longlong)((ulonglong)uVar49 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar43 < 0) {
              uVar46 = 0;
            }
            else {
LAB_82c90b34:
              lVar34 = 0;
            }
          }
LAB_82c90b38:
          uVar49 = (uint)lVar34;
          *(byte *)((int)param_4 + iVar30 + 0xe) = (byte)(lVar34 << 1) | (byte)uVar46;
        }
        if (uVar49 != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_534,*(undefined4 *)((int)param_1 + 0x740),1,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          (**(code **)((int)param_1 + 0xc84))(iVar31,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if (uVar46 != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_534,*(undefined4 *)((int)param_1 + 0x740),1,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          pcVar36 = *(code **)((int)param_1 + 0xc84);
          uVar28 = 1;
LAB_82c91068:
          uVar26 = *(undefined4 *)((int)param_1 + 0x6ec);
          iVar24 = 8;
          goto LAB_82c91070;
        }
      }
      else if (puVar40 == (undefined4 *)0x2) {
        iVar31 = *(int *)((int)param_1 + 0x6e8);
        lVar34 = 1;
        uVar46 = 1;
        memset(iVar31,0,0x100);
        if (*(int *)((int)param_1 + 0xd50) == 0) {
          if (!bVar52) {
            plVar20 = *(longlong **)((int)param_1 + 0x54);
            lVar43 = *plVar20;
            uVar49 = *(uint *)(plVar20 + 1);
            *plVar20 = lVar43 << 1;
            *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
            if ((longlong)((ulonglong)uVar49 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar43 < 0) {
              plVar20 = *(longlong **)((int)param_1 + 0x54);
              lVar43 = *plVar20;
              uVar49 = *(uint *)(plVar20 + 1);
              *plVar20 = lVar43 << 1;
              *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
              if ((longlong)((ulonglong)uVar49 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (-1 < lVar43) goto LAB_82c90d20;
              uVar46 = 0;
            }
            goto LAB_82c90d24;
          }
          uVar46 = *param_4 >> 0x14;
          uVar49 = uVar46 & 2;
          *(byte *)((int)param_4 + iVar30 + 0xe) = (byte)uVar46 & 3;
          uVar46 = uVar46 & 1;
        }
        else if ((bVar52) || ((*param_4 & 0x10000000) != 0)) {
          uVar49 = uVar39 & 2;
          uVar46 = uVar39 & 1;
          *(char *)((int)param_4 + iVar30 + 0xe) = (char)uVar39;
        }
        else {
          plVar20 = *(longlong **)((int)param_1 + 0x54);
          lVar43 = *plVar20;
          uVar49 = *(uint *)(plVar20 + 1);
          *plVar20 = lVar43 << 1;
          *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
          if ((longlong)((ulonglong)uVar49 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar43 < 0) {
            plVar20 = *(longlong **)((int)param_1 + 0x54);
            lVar43 = *plVar20;
            uVar49 = *(uint *)(plVar20 + 1);
            *plVar20 = lVar43 << 1;
            *(int *)(plVar20 + 1) = (int)((ulonglong)uVar49 - 1);
            if ((longlong)((ulonglong)uVar49 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar43 < 0) {
              uVar46 = 0;
            }
            else {
LAB_82c90d20:
              lVar34 = 0;
            }
          }
LAB_82c90d24:
          uVar49 = (uint)lVar34;
          *(byte *)((int)param_4 + iVar30 + 0xe) = (byte)(lVar34 << 1) | (byte)uVar46;
        }
        if (uVar49 != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_534,*(undefined4 *)((int)param_1 + 0x744),2,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          (**(code **)((int)param_1 + 0xc88))(iVar31,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if (uVar46 != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_534,*(undefined4 *)((int)param_1 + 0x744),2,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          pcVar36 = *(code **)((int)param_1 + 0xc88);
          uVar28 = 1;
          goto LAB_82c91068;
        }
      }
      else if (puVar40 == (undefined4 *)0x4) {
        iVar31 = *(int *)((int)param_1 + 0x6e8);
        memset(iVar31,0,0x100);
        piVar18 = *(int **)((int)param_1 + 0x9b0);
        puVar19 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar18 == (int *)0x0) {
          uVar47 = 0;
          *(undefined4 *)((int)puVar19 + 0x14) = 3;
        }
        else {
          iVar24 = *piVar18;
          sVar17 = *(short *)((int)((*puVar19 >> (0x40 - (ulonglong)*(byte *)(piVar18 + 2) & 0x7f) &
                                    0xffffffff) << 1) + iVar24);
          uVar47 = (ulonglong)sVar17;
          if (sVar17 < 0) {
            fn_82C4E470(puVar19,(uint)*(byte *)(piVar18 + 2));
            do {
              uVar35 = *puVar19;
              fn_82C4E470(puVar19,1);
              sVar17 = *(short *)((int)(((uVar47 - ((longlong)uVar35 >> 0x3f)) + 0x8000 & 0xffffffff
                                        ) << 1) + iVar24);
              uVar47 = (ulonglong)sVar17;
            } while (sVar17 < 0);
          }
          else {
            iVar24 = *(int *)(puVar19 + 1);
            iVar38 = (int)(uVar47 & 0xf);
            *puVar19 = *puVar19 << (uVar47 & 0xf);
            *(int *)(puVar19 + 1) = iVar24 - iVar38;
            if (iVar24 < iVar38) {
              do {
                pbVar21 = *(byte **)((int)puVar19 + 0xc);
                if (pbVar21 < (byte *)(*(int *)(puVar19 + 2) + -4)) {
                  bVar6 = *pbVar21;
                  bVar1 = pbVar21[1];
                  bVar2 = pbVar21[2];
                  bVar3 = pbVar21[3];
                  bVar4 = pbVar21[4];
                  bVar5 = pbVar21[5];
                  iVar24 = *(int *)(puVar19 + 1);
                  *(byte **)((int)puVar19 + 0xc) = pbVar21 + 6;
                  *(int *)(puVar19 + 1) = iVar24 + 0x30;
                  *puVar19 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 +
                                (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                              (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                             ((longlong)-iVar24 & 0x7fU)) + *puVar19;
                  goto LAB_82c90edc;
                }
                iVar24 = fn_82C4E3B0(puVar19);
              } while (iVar24 == 1);
              uVar47 = (ulonglong)((int)sVar17 >> 4);
            }
            else {
LAB_82c90edc:
              uVar47 = (ulonglong)((int)sVar17 >> 4);
            }
          }
        }
        pvVar48 = pvStack_534;
        uVar47 = uVar47 + 1;
        if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
          return 1;
        }
        *(char *)((int)param_4 + iVar30 + 0xe) = (char)uVar47;
        if ((uVar47 & 8) != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_534,*(undefined4 *)((int)param_1 + 0x748),4,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar31,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if ((uVar47 & 4) != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvVar48,*(undefined4 *)((int)param_1 + 0x748),4,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar31,8,*(undefined4 *)((int)param_1 + 0x6ec),1);
        }
        if ((uVar47 & 2) != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvVar48,*(undefined4 *)((int)param_1 + 0x748),4,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar31,8,*(undefined4 *)((int)param_1 + 0x6ec),2);
        }
        if ((uVar47 & 1) != 0) {
          uVar23 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_534,*(undefined4 *)((int)param_1 + 0x748),4,puVar22);
          if ((int)uVar23 != 0) {
            return uVar23;
          }
          pcVar36 = *(code **)((int)param_1 + 0xc8c);
          uVar28 = 3;
          goto LAB_82c91068;
        }
      }
      if (*(code **)((int)param_1 + 0xc80) == fn_82C7AA08) {
        puVar33 = (undefined2 *)(iVar31 + -2);
        puVar41 = (undefined4 *)(iVar31 + -4);
        lVar34 = 0x40;
        do {
          puVar41 = puVar41 + 1;
          puVar33 = puVar33 + 1;
          *puVar33 = (short)*puVar41;
          lVar34 = lVar34 + -1;
        } while (lVar34 != 0);
      }
      bVar52 = false;
      if (iVar30 < 4) {
        iVar24 = 0x10;
        puVar27 = puVar42;
        puVar51 = puStack_538;
      }
      else {
        if (iVar30 == 4) {
          puVar51 = auStack_4a0;
          puVar27 = auStack_520;
        }
        else {
          puVar51 = auStack_460;
          puVar27 = auStack_4e0;
        }
        iVar24 = 8;
      }
      iVar38 = 0;
      lVar34 = 0;
      do {
        lVar43 = 0;
        lVar44 = 2;
        do {
          psVar29 = (short *)((int)((lVar43 + lVar34 & 0xffffffffU) << 1) + iVar31);
          iVar37 = (int)lVar43;
          lVar45 = (ulonglong)(byte)puVar51[iVar37 + iVar38] + (longlong)*psVar29;
          if (lVar45 < 0) {
            lVar45 = 0;
          }
          else if (0xff < (int)lVar45) {
            lVar45 = 0xff;
          }
          sVar17 = psVar29[1];
          puVar27[iVar37] = (char)lVar45;
          lVar45 = (ulonglong)(byte)puVar51[iVar37 + iVar38 + 1] + (longlong)sVar17;
          if (lVar45 < 0) {
            lVar45 = 0;
          }
          else if (0xff < (int)lVar45) {
            lVar45 = 0xff;
          }
          bVar6 = puVar51[iVar37 + iVar38 + 2];
          sVar17 = *(short *)((int)((lVar43 + lVar34 + 2U & 0xffffffff) << 1) + iVar31);
          puVar27[iVar37 + 1] = (char)lVar45;
          lVar45 = (longlong)sVar17 + (ulonglong)bVar6;
          if (lVar45 < 0) {
            lVar45 = 0;
          }
          else if (0xff < (int)lVar45) {
            lVar45 = 0xff;
          }
          puStack_530 = puVar27 + iVar37;
          lVar32 = (longlong)*(short *)((int)((lVar43 + lVar34 + 3 & 0xffffffffU) << 1) + iVar31) +
                   (ulonglong)(byte)puVar51[iVar37 + iVar38 + 3];
          puStack_530[2] = (char)lVar45;
          if (lVar32 < 0) {
            lVar32 = 0;
          }
          else if (0xff < (int)lVar32) {
            lVar32 = 0xff;
          }
          puVar27[iVar37 + 3] = (char)lVar32;
          lVar43 = lVar43 + 4;
          lVar44 = lVar44 + -1;
        } while (lVar44 != 0);
        lVar34 = lVar34 + 8;
        iVar38 = iVar24 + iVar38;
        puVar27 = puVar27 + iVar24;
        puVar41 = puStack_528;
      } while ((int)lVar34 < 0x40);
    }
    if (iVar30 < 4) {
      if (iVar30 == 1) {
        puVar42 = puVar42 + 0x78;
        puStack_538 = puStack_538 + 0x78;
      }
      else {
        puVar42 = puVar42 + 8;
        puStack_538 = puStack_538 + 8;
      }
    }
    iVar30 = iVar30 + 1;
    if (5 < iVar30) {
      iVar31 = 0;
      iVar30 = 0;
      do {
        iVar38 = 0;
        lVar34 = 4;
        iVar24 = iVar30;
        do {
          uVar7 = auStack_2a0[iVar38 + iVar30 + 3];
          uVar8 = auStack_2a0[iVar24 + 1];
          *(undefined1 *)(*(int *)((int)param_1 + 0xcc) * iVar31 + iVar38 + param_5) =
               auStack_2a0[iVar24];
          uVar9 = auStack_2a0[iVar30 + iVar38 + 2];
          *(undefined1 *)(*(int *)((int)param_1 + 0xcc) * iVar31 + iVar38 + param_5 + 1) = uVar8;
          *(undefined1 *)(*(int *)((int)param_1 + 0xcc) * iVar31 + iVar38 + param_5 + 2) = uVar9;
          iVar37 = *(int *)((int)param_1 + 0xcc) * iVar31 + iVar38;
          iVar38 = iVar38 + 4;
          iVar24 = iVar30 + iVar38;
          *(undefined1 *)(iVar37 + param_5 + 3) = uVar7;
          lVar34 = lVar34 + -1;
        } while (lVar34 != 0);
        iVar30 = iVar30 + 0x10;
        iVar31 = iVar31 + 1;
      } while (iVar30 < 0x100);
      iVar31 = 0;
      iVar30 = 0;
      lVar34 = 8;
      do {
        uVar7 = auStack_4e0[iVar30];
        uVar8 = auStack_520[iVar30 + 1];
        uVar9 = auStack_4e0[iVar30 + 1];
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6) = auStack_520[iVar30];
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_7) = uVar7;
        uVar7 = auStack_520[iVar30 + 2];
        uVar10 = auStack_4e0[iVar30 + 3];
        uVar11 = auStack_520[iVar30 + 4];
        uVar12 = auStack_4e0[iVar30 + 5];
        uVar13 = auStack_520[iVar30 + 6];
        uVar14 = auStack_4e0[iVar30 + 6];
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6 + 1) = uVar8;
        uVar8 = auStack_4e0[iVar30 + 2];
        uVar15 = auStack_520[iVar30 + 3];
        uVar16 = auStack_4e0[iVar30 + 4];
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_7 + 1) = uVar9;
        uVar9 = auStack_520[iVar30 + 5];
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6 + 2) = uVar7;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_7 + 2) = uVar8;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6 + 3) = uVar15;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_7 + 3) = uVar10;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6 + 4) = uVar11;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_7 + 4) = uVar16;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6 + 5) = uVar9;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_7 + 5) = uVar12;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6 + 6) = uVar13;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_7 + 6) = uVar14;
        iVar24 = iVar30 + 7;
        uVar7 = auStack_4e0[iVar30 + 7];
        iVar30 = iVar30 + 8;
        *(undefined1 *)(*(int *)((int)param_1 + 0xd0) * iVar31 + param_6 + 7) = auStack_520[iVar24];
        iVar24 = *(int *)((int)param_1 + 0xd0) * iVar31;
        iVar31 = iVar31 + 1;
        *(undefined1 *)(iVar24 + param_7 + 7) = uVar7;
        lVar34 = lVar34 + -1;
      } while (lVar34 != 0);
      return 0;
    }
  } while( true );
}
