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
extern void fn_8267BE38();
extern void fn_8267C498();
extern int fn_8267FDA0();
extern int fn_82680AC8();
extern void fn_8273D528();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void * fn_82680B50(int *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  char cVar12;
  void *pvVar9;
  undefined1 *puVar10;
  uint uVar11;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  undefined8 uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  undefined1 *puVar27;
  uint *puVar28;
  undefined1 *puVar29;
  void *in_stack_ffffbae8;
  char cStack_44c0;
  char cStack_44bf;
  byte abStack_44be [2];
  ushort uStack_44bc;
  ushort uStack_44ba;
  char acStack_44b8 [8];
  uint uStack_44b0;
  uint uStack_44ac;
  undefined1 uStack_44a8;
  undefined4 uStack_44a4;
  undefined1 auStack_40a0 [16392];
  
  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  cVar12 = (**(code **)(*param_1 + 8))();
  if (cVar12 == '\0') {
    return (void *)0x0;
  }
  cStack_44c0 = '\0';
  (**(code **)(*param_1 + 0x28))(param_1,&cStack_44c0,1);
  acStack_44b8[0] = '\0';
  (**(code **)(*param_1 + 0x28))(param_1,acStack_44b8,1);
  cStack_44bf = '\0';
  (**(code **)(*param_1 + 0x28))(param_1,&cStack_44bf,1);
  uStack_44ba = 0;
  (**(code **)(*param_1 + 0x28))(param_1,&uStack_44ba,2);
  uStack_44bc = 0;
  uStack_44b0 = (uStack_44ba & 0xff) << 8 | (uint)(uStack_44ba >> 8);
  (**(code **)(*param_1 + 0x28))(param_1,&uStack_44bc,2);
  abStack_44be[0] = 0;
  uVar17 = ((ulonglong)uStack_44bc & 0xff) << 8 | (ulonglong)(uStack_44bc >> 8);
  uStack_44ac = (uint)uVar17;
  (**(code **)(*param_1 + 0x28))(param_1,abStack_44be,1);
  bVar6 = abStack_44be[0];
  if (((abStack_44be[0] != 0) && (abStack_44be[0] != 0x18)) && (abStack_44be[0] != 0x20)) {
    return (void *)0x0;
  }
  uStack_44bc = 0;
  (**(code **)(*param_1 + 0x28))(param_1,&uStack_44bc,2);
  uStack_44bc = 0;
  (**(code **)(*param_1 + 0x28))(param_1,&uStack_44bc,2);
  uStack_44bc = 0;
  (**(code **)(*param_1 + 0x28))(param_1,&uStack_44bc,2);
  uStack_44ba = 0;
  uVar24 = (uStack_44bc & 0xff) << 8;
  uVar22 = (uint)(uStack_44bc >> 8);
  (**(code **)(*param_1 + 0x28))(param_1,&uStack_44ba,2);
  uVar14 = (uint)uStack_44ba;
  abStack_44be[0] = 0;
  uVar5 = uStack_44ba >> 8;
  (**(code **)(*param_1 + 0x28))(param_1,abStack_44be,1);
  uStack_44ba = uStack_44ba & 0xff;
  (**(code **)(*param_1 + 0x28))(param_1,&uStack_44ba,1);
  cVar8 = acStack_44b8[0];
  cVar12 = cStack_44bf;
  if ((acStack_44b8[0] != '\0') || (cStack_44bf != '\x02')) {
    if (acStack_44b8[0] != '\x01') {
      return (void *)0x0;
    }
    if (cStack_44bf != '\x01') {
      return (void *)0x0;
    }
  }
  if (cStack_44c0 != '\0') {
    (**(code **)(*param_1 + 0x2c))(param_1);
  }
  bVar7 = abStack_44be[0];
  uVar15 = (uint)abStack_44be[0];
  if (abStack_44be[0] == 8) {
    uVar19 = uVar24 | uVar22;
    uVar20 = 100;
  }
  else if (abStack_44be[0] == 0x18) {
    uVar20 = 2;
    uVar19 = (uVar24 | uVar22) * 3;
  }
  else {
    if (abStack_44be[0] != 0x20) {
      return (void *)0x0;
    }
    uVar20 = 1;
    uVar19 = (uVar24 | uVar22) << 2;
  }
  uVar24 = uVar24 | uVar22;
  iVar18 = (int)param_2;
  iVar21 = (int)uVar20;
  if (iVar18 == 0) {
    uVar22 = uVar19;
    if (iVar21 != 100) goto LAB_82680e54;
    if (bVar6 < 0x20) {
      uVar15 = 0x18;
      uVar20 = 2;
      uVar22 = uVar24 * 3;
      goto LAB_82680e54;
    }
    param_2 = 1;
  }
  else if (iVar18 != 1) {
    uVar20 = param_2;
    if (iVar18 == 2) {
      uVar15 = 0x18;
      uVar22 = uVar24 * 3;
    }
    else {
      if ((iVar18 != 9) && (iVar18 != 100)) {
        return (void *)0x0;
      }
      uVar15 = 8;
      uVar22 = uVar24;
    }
    goto LAB_82680e54;
  }
  uVar15 = 0x20;
  uVar20 = param_2;
  uVar22 = uVar24 << 2;
LAB_82680e54:
  if ((cVar8 == '\x01') && (cVar12 == '\x01')) {
    if (0x400 < (ulonglong)((longlong)(int)(bVar6 + 7 >> 3) * (longlong)(int)(uint)uVar17)) {
      return (void *)0x0;
    }
    uVar26 = 0;
    uStack_44a8 = bVar6 == 0x20;
    if (uVar17 != 0) {
      puVar28 = &uStack_44a4;
      do {
        cStack_44c0 = '\0';
        (**(code **)(*param_1 + 0x28))(param_1,&cStack_44c0,1);
        cStack_44bf = '\0';
        pcVar3 = *(code **)(*param_1 + 0x28);
        *(char *)((int)puVar28 + 2) = cStack_44c0;
        (*pcVar3)(param_1,&cStack_44bf,1);
        cStack_44c0 = '\0';
        pcVar3 = *(code **)(*param_1 + 0x28);
        *(char *)((int)puVar28 + 1) = cStack_44bf;
        (*pcVar3)(param_1,&cStack_44c0,1);
        *(char *)puVar28 = cStack_44c0;
        if (bVar6 == 0x20) {
          cStack_44c0 = '\0';
          (**(code **)(*param_1 + 0x28))(param_1,&cStack_44c0,1);
          *(char *)((int)puVar28 + 3) = cStack_44c0;
        }
        else {
          *puVar28 = *puVar28 | 0xff;
        }
        uVar17 = (ulonglong)uStack_44ac;
        uVar26 = uVar26 + 1;
        puVar28 = puVar28 + 1;
      } while ((uVar26 & 0xffffffff) < uVar17);
    }
  }
  uVar14 = (uVar14 & 0xff) << 8 | (uint)uVar5;
  pvVar9 = (void *)fn_82680AC8(uVar20,uVar24,uVar14,param_3);
  if (pvVar9 == (void *)0x0) {
    return (void *)0x0;
  }
  if (uVar19 < 0x4001) {
    puVar10 = auStack_40a0;
  }
  else {
    puVar10 = (undefined1 *)fn_8267B890(lbl_831E7E64,uVar19);
  }
  uVar25 = 0;
  if ((uStack_44ba & 0x2000) == 0) {
    uVar25 = uVar14 - 1;
  }
  uVar23 = 0;
  if (uVar14 != 0) {
    do {
      iVar18 = (int)uVar20;
      puVar27 = (undefined1 *)
                (((uVar25 ^ (int)uVar25 >> 0x1f) - ((int)uVar25 >> 0x1f)) *
                 *(int *)((int)pvVar9 + 0x14) + *(int *)((int)pvVar9 + 0x18));
      puVar29 = puVar27;
      if (iVar21 != iVar18) {
        puVar29 = puVar10;
      }
      uVar11 = (**(code **)(*param_1 + 0x28))(param_1,puVar29,uVar19);
      if (uVar11 != uVar19) break;
      if (iVar21 == 1) {
        iVar16 = 0;
        if (uVar24 != 0) {
          lVar13 = (ulonglong)(uVar24 * 4 - 1 >> 2) + 1;
          do {
            uVar2 = puVar29[iVar16 + 2];
            puVar29[iVar16 + 2] = puVar29[iVar16];
            puVar29[iVar16] = uVar2;
            iVar16 = iVar16 + 4;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
      }
      else if (iVar21 == 2) {
        iVar16 = 0;
        if (uVar24 * 3 != 0) {
          lVar13 = (ulonglong)(uVar24 * 3 - 1) / 3 + 1;
          do {
            uVar2 = puVar29[iVar16 + 2];
            puVar29[iVar16 + 2] = puVar29[iVar16];
            puVar29[iVar16] = uVar2;
            iVar16 = iVar16 + 3;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
      }
      else if (iVar18 == 100) {
        fn_8273D528((int *)((int)pvVar9 + 0x24),(int)uVar17);
        if (uVar17 != 0) {
          uVar26 = uVar17;
          iVar16 = 0;
          do {
            puVar29 = (undefined1 *)(*(int *)((int)pvVar9 + 0x24) + iVar16);
            uVar2 = *(undefined1 *)((int)&uStack_44a4 + iVar16 + 1);
            uVar1 = *(undefined1 *)((int)&uStack_44a4 + iVar16 + 2);
            uVar4 = *(undefined4 *)((int)&uStack_44a4 + iVar16);
            puVar29[1] = *(undefined1 *)((int)&uStack_44a4 + iVar16);
            puVar29[2] = uVar2;
            puVar29[3] = uVar1;
            *puVar29 = (char)uVar4;
            uVar26 = uVar26 - 1;
            iVar16 = iVar16 + 4;
          } while (uVar26 != 0);
        }
      }
      if (iVar21 != iVar18) {
        uVar11 = fn_8267FDA0(puVar10,(uint)bVar7,iVar21,uVar19,puVar27,uVar15,iVar18,uVar22,
                             in_stack_ffffbae8);
        if ((uVar11 & 0xff) == 0) break;
        uVar17 = (ulonglong)uStack_44ac;
      }
      uVar23 = uVar23 + 1;
      uVar25 = uVar25 - 1;
    } while (uVar23 < uVar14);
  }
  if ((puVar10 != (undefined1 *)0x0) && (puVar10 != auStack_40a0)) {
    fn_8267BE38((uint)puVar10);
  }
  if (uVar23 < uVar14) {
    fn_8267C498(pvVar9);
    return (void *)0x0;
  }
  *(int *)((int)pvVar9 + 4) = *(int *)((int)pvVar9 + 4) + 1;
  fn_8267C498(pvVar9);
  return pvVar9;
}
