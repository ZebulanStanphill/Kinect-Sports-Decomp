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

extern int LZCOUNT();
extern void fn_82A527B8();
extern int fn_82A52830();
extern void fn_82A6CE60();
extern void fn_82BA02A8();
extern unsigned char fn_82C16A38();
extern long fn_82C16CE0();
extern int fn_82C16DF0();
extern int fn_82C16FA8();
extern void fn_82C17220();
extern void fn_82C17FD0();
extern int fn_82C1AD70();
extern int fn_82C1BFC0();
extern int fn_82C1C418();
extern int fn_82C1C830();
extern int fn_82C2B580();
extern int fn_82C2BB50();
extern int fn_82C2C0F0();
extern int fn_82C2D110();
extern int fn_82C2DA38();
extern void fn_82C2DAE8();
extern int fn_82C2DB48();
extern int fn_82C2ED98();
extern int fn_82C2F6E0();
extern int fn_82C2FBD8();
extern int fn_82C3A0F8();
extern int fn_82C3A170();
extern int fn_82C3C218();
extern int fn_82C3C318();
extern int fn_82C3C340();
extern int fn_82C3C528();
extern unsigned __int64 fn_82D7E470();
extern unsigned int lbl_820EF7D8;
extern unsigned int lbl_820EFEA8;
extern unsigned int lbl_820F2B30;
extern unsigned int lbl_820F4008;
extern unsigned int lbl_820F43C0;
extern unsigned int lbl_820F4E48;
extern unsigned int lbl_820F58B8;
extern unsigned int lbl_820F73E8;
extern unsigned int lbl_820F7918;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82C1CE58(int *param_1,ushort *param_2,int *param_3,int param_4,int *param_5,
               undefined4 *param_6)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar5;
  void *pvVar6;
  int iVar7;
  byte bVar10;
  ulonglong uVar4;
  void *pvVar8;
  undefined4 uVar9;
  undefined *puVar11;
  undefined *puVar12;
  ushort uVar14;
  undefined *puVar13;
  int *piVar16;
  ulonglong uVar15;
  int *piVar17;
  code *pcVar18;
  uint uVar19;
  ushort uVar20;
  undefined8 uVar21;
  int iVar22;
  longlong lVar23;
  
  pvVar6 = (void *)0x0;
  uVar21 = 0;
  if ((param_1 == (int *)0x0) || (param_5 == (int *)0x0)) {
LAB_82c1d7a8:
    iVar7 = -0x7ff8ffa9;
  }
  else {
    uVar19 = (uint)*param_2;
    bVar3 = false;
    bVar2 = false;
    if (7 < uVar19 - 0x160) {
      return -0x7ffc0000;
    }
    if (uVar19 == 0x161) {
      iVar7 = 2;
      bVar2 = bVar3;
LAB_82c1ced8:
      iVar5 = fn_82C16FA8(param_2,param_3,param_4,param_6);
      if (iVar5 < 0) {
        return iVar5;
      }
      iVar5 = fn_82C16CE0(param_1);
      if (iVar5 < 0) {
        return iVar5;
      }
      pvVar6 = (void *)fn_82C2D110();
      *param_1 = (int)pvVar6;
      if (pvVar6 == (void *)0x0) {
        return -0x7ff8fff2;
      }
      *(code **)((int)pvVar6 + 0x1e4) = fn_82C3C528;
      param_1[0xb2] = (int)fn_82A52830;
    }
    else {
      if (uVar19 == 0x162) {
        iVar7 = 3;
        bVar2 = bVar3;
        goto LAB_82c1ced8;
      }
      if (uVar19 == 0x163) {
        iVar7 = 3;
        bVar2 = true;
        goto LAB_82c1ced8;
      }
      if (uVar19 == 0x164) {
        return -0x7ffc0000;
      }
      if (uVar19 == 0x165) {
        iVar7 = 2;
        uVar21 = 1;
      }
      else if (uVar19 == 0x166) {
        iVar7 = 3;
        uVar21 = 1;
      }
      else {
        if (uVar19 == 0x160) {
          iVar7 = 1;
          bVar2 = bVar3;
          goto LAB_82c1ced8;
        }
        iVar7 = 3;
        uVar21 = 1;
        bVar2 = true;
      }
    }
    if (param_6 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_6[3];
    }
    param_1[0xb0] = iVar5;
    param_1[0xb1] = iVar5;
    iVar5 = fn_82C3C340(*(int *)(param_2 + 2),*(int *)(param_2 + 4) << 3,iVar7,(uint)param_2[10]);
    if (iVar5 < 1) {
      return -0x7ffc0000;
    }
    if (param_4 == 0) {
      piVar17 = param_1 + 0x76;
      lVar23 = 7;
      do {
        piVar17 = piVar17 + 1;
        *piVar17 = 0;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
    else {
      piVar17 = (int *)(param_4 + -4);
      piVar16 = param_1 + 0x76;
      lVar23 = 7;
      do {
        piVar17 = piVar17 + 1;
        piVar16 = piVar16 + 1;
        *piVar16 = *piVar17;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
    uVar20 = *(ushort *)(param_1 + 0x77);
    pvVar8 = (void *)param_1[0x78];
    if ((uVar20 & 0x200) != 0) {
      param_1[0x67] = 1;
    }
    if (*(short *)(param_1 + 0x7d) != 0) {
      uVar14 = uVar20 | 0x80;
      uVar20 = uVar20 | 0x80;
      *(ushort *)(param_1 + 0x77) = uVar14;
    }
    uVar4 = (ulonglong)param_2[7] + 7 >> 3;
    uVar15 = (ulonglong)(uint)param_3[4];
    if ((uint)param_3[4] <= uVar4) {
      uVar15 = uVar4;
    }
    iVar7 = fn_82C2DA38(pvVar6,iVar7,uVar21,iVar5,*(undefined4 *)(param_2 + 2),param_2[1],uVar15);
    if (iVar7 < 0) {
      return iVar7;
    }
    bVar10 = fn_82C16A38(param_1);
    if (0x20 < bVar10) {
      return -0x7ffc0000;
    }
    if (*(ushort *)(*param_1 + 0x6e) < 0x11) {
      pcVar18 = fn_82C2F6E0;
    }
    else {
      pcVar18 = fn_82C2FBD8;
    }
    param_1[0x35] = (int)pcVar18;
    uVar4 = fn_82C2B580((ulonglong)*(ushort *)((int)pvVar6 + 0x22) * 0x6f0);
    param_1[1] = (int)uVar4;
    if ((uVar4 & 0xffffffff) == 0) {
      return -0x7ff8fff2;
    }
    memset(uVar4,0,(ulonglong)*(ushort *)((int)pvVar6 + 0x22) * 0x6f0);
    iVar7 = fn_82C2BB50((int)pvVar6,param_1[1]);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = fn_82C16DF0(param_1,(void *)param_1[1]);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = fn_82C2C0F0(pvVar6,(void *)param_1[1]);
    if (iVar7 < 0) {
      return iVar7;
    }
    *(int *)((int)pvVar6 + 0x140) = param_1[1];
    iVar7 = fn_82C1AD70(param_1);
    if (iVar7 < 0) {
      return iVar7;
    }
    if (*(int *)((int)pvVar6 + 0x24c) != 0) {
      param_1[0x81] = 0;
      param_1[0x80] = (int)fn_82C3C318;
      *(code **)((int)pvVar6 + 0x1e4) = fn_82C3C218;
    }
    param_1[0x69] = 0;
    param_1[0x58] = 0;
    param_1[0x5a] = param_3[1];
    uVar19 = param_1[0x5a];
    iVar7 = param_3[2];
    param_1[0x5b] = iVar7;
    if ((*(ushort *)((int)pvVar6 + 0x22) != uVar19) || (*(int *)((int)pvVar6 + 0x68) != iVar7)) {
      if (*(int *)((int)pvVar6 + 0x3c) < 3) {
        return -0x7ffc0000;
      }
      param_1[0x58] = 1;
    }
    if (param_1[0x58] == 1) {
      if ((uVar20 & 0x100) != 0) {
        param_1[0x69] = 1;
      }
      if (((param_1[0x69] != 1) || (uVar19 != 2)) || (*(ushort *)((int)pvVar6 + 0x22) < 3)) {
        param_1[0x69] = 0;
      }
      if (param_1[0x69] == 0) {
        iVar7 = fn_82C1BFC0(param_1,pvVar8,(uint)*(ushort *)((int)pvVar6 + 0x22),
                            *(int *)((int)pvVar6 + 0x68),uVar19,param_1[0x5b]);
        if (iVar7 != 0) {
          return -0x7ffc0000;
        }
      }
      else {
        param_1[0x6a] = 0;
        if ((*(ushort *)((int)pvVar6 + 0x22) != 6) || (*(int *)((int)pvVar6 + 0x68) != 0x3f)) {
          iVar7 = fn_82C1BFC0(param_1,(void *)0x0,(uint)*(ushort *)((int)pvVar6 + 0x22),
                              *(int *)((int)pvVar6 + 0x68),6,0x3f);
          if (iVar7 < 0) {
            return iVar7;
          }
          param_1[0x6a] = 1;
        }
        pvVar8 = (void *)fn_82C2B580(0xa8);
        param_1[0x6b] = (int)pvVar8;
        if (pvVar8 == (void *)0x0) {
          return -0x7ff8fff2;
        }
        fn_82C2DAE8(pvVar8);
        param_1[0x6c] = 1000;
        iVar7 = fn_82C2DB48((double)(longlong)
                                    ((1 << (*(ushort *)((int)pvVar6 + 0x6e) - 1 & 0x3f)) + -1),
                            param_1[0x6b],0x28,*(undefined4 *)((int)pvVar6 + 0x1c4));
        if (iVar7 < 0) {
          return iVar7;
        }
      }
    }
    param_1[0x70] = 0;
    param_1[0x75] = 0;
    param_1[0x74] = 0;
    param_1[0x73] = 0;
    param_1[0x6e] = 0;
    if (2 < *(int *)((int)pvVar6 + 0x3c)) {
      iVar7 = fn_82C2B580((longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) *
                          (longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) * 4 & 0xfffffffc);
      param_1[0x70] = iVar7;
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
      iVar7 = fn_82C2B580((longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) *
                          (longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) * 4 & 0xfffffffc);
      param_1[0x74] = iVar7;
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
      iVar7 = fn_82C2B580((longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) *
                          (longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) * 4 & 0xfffffffc);
      param_1[0x75] = iVar7;
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
    }
    uVar19 = (uint)*(ushort *)((int)pvVar6 + 0x22);
    if ((int)(uint)*(ushort *)((int)pvVar6 + 0x22) <= param_1[0x5a]) {
      uVar19 = param_1[0x5a];
    }
    if ((param_1[0x6a] != 0) && ((int)uVar19 < 7)) {
      uVar19 = 6;
    }
    iVar7 = fn_82C2B580(uVar19 << 2);
    param_1[0x5f] = iVar7;
    if (iVar7 == 0) {
      return -0x7ff8fff2;
    }
    param_1[0x60] = iVar7;
    iVar7 = fn_82C2B580(uVar19 << 2);
    param_1[0x61] = iVar7;
    if (iVar7 == 0) {
      return -0x7ff8fff2;
    }
    param_1[0x62] = iVar7;
    fn_82A527B8(param_1,param_3);
    iVar7 = *param_3;
    param_1[0x4f] = 0;
    param_1[0x51] = 0;
    param_1[0x50] = 0;
    param_1[0x54] = iVar7;
    if (iVar7 == *(int *)((int)pvVar6 + 0x1c4) << 1) {
      param_1[0x4f] = 1;
    }
    else if ((iVar7 != *(int *)((int)pvVar6 + 0x1c4)) &&
            (param_1[0x51] = 1, iVar7 < *(int *)((int)pvVar6 + 0x1c4))) {
      param_1[0x50] = 1;
    }
    fn_82C17FD0(param_1,*(int *)((int)pvVar6 + 0x1c4),iVar7);
    param_1[0x55] = param_1[0x53];
    if (9999 < param_1[0x52]) {
      return -0x7ffc0000;
    }
    if (9999 < param_1[0x53]) {
      return -0x7ffc0000;
    }
    if ((param_1[0x4f] != 0) || (param_1[0x51] != 0)) {
      iVar7 = fn_82C2B580(param_1[0x5a] << 2);
      param_1[0x56] = iVar7;
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
      iVar7 = 0;
      if (0 < param_1[0x5a]) {
        iVar5 = 0;
        do {
          iVar7 = iVar7 + 1;
          *(undefined4 *)(iVar5 + param_1[0x56]) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar7 < param_1[0x5a]);
      }
      iVar7 = fn_82C2B580(param_1[0x5a] << 2);
      param_1[0x57] = iVar7;
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
    }
    *(code **)((int)pvVar6 + 0x1ec) = fn_82C1C830;
    param_1[0x76] = 0;
    if (((uVar20 & 0x80) != 0) &&
       (iVar7 = fn_82C1C418(param_1,(int)*(short *)(param_1 + 0x7d)), iVar7 < 0)) {
      return iVar7;
    }
    fn_82C17220(param_1);
    if (param_2[1] == 1) {
      pcVar18 = fn_82C3A0F8;
    }
    else {
      pcVar18 = fn_82C3A170;
    }
    param_1[0x7f] = (int)pcVar18;
    piVar17 = param_1 + 0x38;
    fn_82A6CE60(piVar17,param_1);
    if (param_6 != (undefined4 *)0x0) {
      *piVar17 = param_6[1];
      param_1[0x39] = param_6[2];
    }
    iVar7 = *(int *)((int)pvVar6 + 0x120);
    if (iVar7 == 3) {
      *(undefined **)(*(int *)((int)pvVar6 + 0x140) + 0x18) = &lbl_820EF7D8;
      puVar11 = &lbl_820F43C0;
      *(undefined **)(*(int *)((int)pvVar6 + 0x140) + 0x1c) = &lbl_820F4008;
    }
    else {
      if (iVar7 == 1) {
        puVar13 = &lbl_820F2B30;
        puVar12 = &lbl_820F73E8;
        puVar11 = &lbl_820F7918;
      }
      else {
        if (iVar7 != 2) goto LAB_82c1d7a8;
        puVar13 = &lbl_820EFEA8;
        puVar12 = &lbl_820F4E48;
        puVar11 = &lbl_820F58B8;
      }
      *(undefined **)(*(int *)((int)pvVar6 + 0x140) + 0x18) = puVar13;
      *(undefined **)(*(int *)((int)pvVar6 + 0x140) + 0x1c) = puVar12;
    }
    *(undefined **)(*(int *)((int)pvVar6 + 0x140) + 0x20) = puVar11;
    *(undefined4 *)((int)pvVar6 + 4) = 0xfffffffe;
    *(undefined4 *)((int)pvVar6 + 0x48) = 3;
    if (param_6 != (undefined4 *)0x0) {
      uVar4 = fn_82D7E470();
      *param_6 = (int)uVar4;
    }
    param_1[0x1d] = 0;
    piVar16 = param_1 + 0x1e;
    iVar7 = fn_82C2ED98(piVar16,(uint)*(ushort *)((int)pvVar6 + 0x22));
    if (-1 < iVar7) {
      iVar5 = 0;
      if (*(short *)(*param_1 + 0x22) != 0) {
        iVar22 = 0;
        do {
          *(undefined4 *)(iVar22 + *piVar16 + 0x90) = 0;
          uVar9 = fn_82C2B580((longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) *
                              (longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) * 4 & 0xfffffffc)
          ;
          *(undefined4 *)(iVar22 + *piVar16 + 0x94) = uVar9;
          iVar1 = *(int *)(iVar22 + *piVar16 + 0x94);
          if (iVar1 == 0) {
            return -0x7ff8fff2;
          }
          memset(iVar1,0,(longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) *
                         (longlong)(int)(uint)*(ushort *)((int)pvVar6 + 0x22) * 4 & 0xfffffffc);
          iVar5 = iVar5 + 1;
          iVar22 = iVar22 + 0x98;
        } while (iVar5 < (int)(uint)*(ushort *)(*param_1 + 0x22));
      }
      iVar5 = *piVar16;
      *(undefined4 *)((int)pvVar6 + 0x23c) = 0;
      *(int *)((int)pvVar6 + 0x240) = iVar5;
      if (((2 < *(int *)((int)pvVar6 + 0x3c)) && ((*(uint *)((int)pvVar6 + 0x40) & 1) != 0)) ||
         (bVar2)) {
        *(undefined4 *)((int)pvVar6 + 0xb0) = 1;
      }
      else {
        *(undefined4 *)((int)pvVar6 + 0xb0) = 0;
      }
      *(undefined4 *)((int)pvVar6 + 0x7c) = 0;
      *(undefined4 *)((int)pvVar6 + 0x2dc) = 1;
      uVar4 = fn_82C2B580((ulonglong)*(ushort *)((int)pvVar6 + 0x22) << 2);
      param_1[0x30] = (int)uVar4;
      if ((uVar4 & 0xffffffff) == 0) {
        return -0x7ff8fff2;
      }
      memset(uVar4,0,(ulonglong)*(ushort *)((int)pvVar6 + 0x22) << 2);
      fn_82BA02A8();
      param_1[0xae] = 1;
      param_1[0x4b] = 0;
      param_1[0x27] = 0;
      *(undefined2 *)((int)param_1 + 0x9a) = 0;
      param_1[0x2a] = -0x80000000;
      param_1[0x2b] = 0;
      param_1[0x2c] = -0x80000000;
      param_1[0x2d] = 0;
      iVar5 = ((uint)LZCOUNT(*piVar17) >> 5 ^ 1) + 1;
      param_1[0xad] = iVar5;
      *param_5 = iVar5;
      return iVar7;
    }
  }
  return iVar7;
}
