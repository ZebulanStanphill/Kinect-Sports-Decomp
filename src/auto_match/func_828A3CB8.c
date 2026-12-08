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

extern void fn_822315A0();
extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern void fn_8265C9E0();
extern int fn_82882290();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern unsigned int fn_8289D8D0();
extern unsigned char fn_8289DAD0();
extern unsigned char fn_8289DC60();
extern int fn_8289EEE0();
extern int fn_828A17A0();
extern void fn_828A2CF8();
extern void fn_828A3248();
extern void fn_828A3578();
extern int fn_828A8BA8();
extern void fn_828A8BB8();
extern unsigned char fn_828ACBD8();
extern void fn_828ACDB8();
extern int fn_828ACE38();
extern unsigned char fn_828AD0F8();
extern int fn_828AD740();
extern int fn_828AE3A8();
extern int fn_828AE888();
extern void fn_828AEA30();
extern unsigned char fn_828AEC80();
extern unsigned char fn_828AEC98();
extern int fn_828BE158();
extern float fn_828C0038();
extern int fn_828D0D98();
extern int fn_828D20A0();
extern void fn_828D3318();
extern unsigned int lbl_83213FC8;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_828A3CB8(void *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar8;
  ulonglong uVar3;
  void *pvVar5;
  undefined8 uVar4;
  uchar uVar9;
  uint uVar6;
  int iVar7;
  float fVar10;
  int aiStack_40 [2];
  undefined1 auStack_38 [4];
  void *pvStack_34;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  
  iVar7 = *(int *)((int)param_1 + 0xb8);
  if (6 < iVar7 - 1U) {
    return;
  }
  if (iVar7 == 2) {
    if (*(char *)((int)param_1 + 0xa4) == '\0') {
      fVar10 = fn_828C0038(4);
      uVar9 = fn_828ACBD8(param_1,fVar10);
      if (uVar9 == '\0') {
        return;
      }
      fn_828AE888(param_1,0x12);
      return;
    }
LAB_828a3de4:
    fn_828AE888(param_1,*(int *)((int)param_1 + 0xa8));
    return;
  }
  if (iVar7 == 3) {
    if ((*(char *)((int)param_1 + 0x1dc) != '\0') &&
       ((*(int *)((int)param_1 + 0x1e4) - *(int *)((int)param_1 + 0x1e0) & 0xfffffffcU) == 0)) {
      bVar2 = true;
      aiStack_40[0] = **(int **)((int)param_1 + 0x230);
      if ((int *)aiStack_40[0] != *(int **)((int)param_1 + 0x230)) {
        do {
          iVar7 = *(int *)(aiStack_40[0] + 0x10);
          uVar9 = fn_828AEC80(iVar7);
          if (uVar9 != '\0') {
            uVar9 = fn_828AEC98(iVar7);
            bVar2 = (bool)(uVar9 != '\0' & bVar2);
          }
          fn_82381BC0(aiStack_40);
        } while (aiStack_40[0] != *(int *)((int)param_1 + 0x230));
      }
      if (bVar2) {
        uVar3 = 0xd8;
        *(undefined1 *)((int)param_1 + 0x1dc) = 0;
        fn_8265C9E0(0xd8);
        if ((uVar3 & 0xffffffff) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = fn_828D20A0();
        }
        fn_82886518((void *)uVar4,-1,-1);
        iVar7 = fn_8289EEE0((int)param_1);
        uVar6 = fn_82897BD0(iVar7);
        fn_828BE158(param_1,uVar4,uVar6,0);
      }
    }
    if (*(char *)((int)param_1 + 0xa4) == '\0') {
      fVar10 = fn_828C0038(5);
      uVar9 = fn_828ACBD8(param_1,fVar10);
      if (uVar9 == '\0') {
        return;
      }
      fn_828AE888(param_1,0x13);
      return;
    }
    goto LAB_828a3de4;
  }
  if (iVar7 == 4) {
    cVar8 = fn_828AD740(param_1);
    if (cVar8 == '\0') {
      uVar6 = fn_828A8BA8(param_1);
      if ((uVar6 & 0xff) == 0) {
        fVar10 = fn_828C0038(8);
        uVar9 = fn_828ACBD8(param_1,fVar10);
        if (uVar9 == '\0') {
          return;
        }
        fn_828AE888(param_1,0x14);
        return;
      }
      fn_828ACDB8(param_1,5);
      uVar9 = fn_828AD0F8((int)param_1);
      if (uVar9 == '\0') {
        return;
      }
      uVar3 = (ulonglong)lbl_83213FC8;
      if (uVar3 == 0) {
        uVar3 = fn_828A17A0();
      }
      fn_828D0D98(auStack_30,uVar3);
      if (pvStack_2c == (void *)0x0) {
        return;
      }
      fn_822315A0(pvStack_2c);
      return;
    }
    *(undefined1 *)((int)param_1 + 200) = 1;
    fn_828A8BB8(param_1);
    fn_828ACDB8(param_1,5);
    uVar9 = fn_828AD0F8((int)param_1);
    if (uVar9 == '\0') {
      return;
    }
    uVar3 = (ulonglong)lbl_83213FC8;
    if (uVar3 == 0) {
      uVar3 = fn_828A17A0();
    }
    fn_828D0D98(auStack_38,uVar3);
    if (pvStack_34 == (void *)0x0) {
      return;
    }
    fn_822315A0(pvStack_34);
    return;
  }
  if (iVar7 == 5) {
    if (*(char *)((int)param_1 + 0xa4) != '\x01') {
      return;
    }
    fn_828AE3A8(param_1,*(undefined4 *)((int)param_1 + 0xa8));
    return;
  }
  if (iVar7 != 6) {
    if (iVar7 == 1) {
      iVar7 = *(int *)(*(int *)((int)param_1 + 0x8c) + 8);
      if (iVar7 != 0) {
        if (iVar7 == 2) {
          cVar8 = fn_828ACE38(param_1,1);
          if (cVar8 == '\0') {
            fn_828AE888(param_1,7);
            return;
          }
        }
        else {
          if (iVar7 != 4) {
            return;
          }
          cVar8 = fn_828ACE38(param_1,0);
          if (cVar8 == '\0') {
            fn_828AE888(param_1,8);
            return;
          }
        }
        uVar3 = 0x28;
        fn_8265C9E0(0x28);
        pvVar5 = (void *)uVar3;
        if ((uVar3 & 0xffffffff) == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          fn_828D3318(pvVar5,(uint)param_1);
        }
        puVar1 = *(undefined4 **)((int)param_1 + 0x58);
        *(void **)((int)param_1 + 0x58) = pvVar5;
        if (puVar1 == (undefined4 *)0x0) {
          return;
        }
        (**(code **)*puVar1)(puVar1,1);
        return;
      }
      *(undefined4 *)((int)param_1 + 0xb4) = 2;
      fn_828ACDB8(param_1,7);
    }
    else if (*(int *)(*(int *)((int)param_1 + 0x8c) + 8) != 0) {
      return;
    }
    fn_828AEA30((int)param_1);
    fn_828ACDB8(param_1,0);
    return;
  }
  bVar2 = false;
  fVar10 = fn_828C0038(10);
  uVar9 = fn_828ACBD8(param_1,fVar10);
  if (uVar9 == '\0') {
    uVar6 = fn_8289D8D0((int)param_1);
    uVar9 = fn_8289DAD0(uVar6);
    if (uVar9 != '\0') {
      bVar2 = true;
      aiStack_40[0] = **(int **)((int)param_1 + 0x230);
      if ((int *)aiStack_40[0] != *(int **)((int)param_1 + 0x230)) {
        do {
          if (bVar2) {
            uVar9 = fn_8289DC60(*(int *)(aiStack_40[0] + 0x10));
            bVar2 = true;
            if (uVar9 == '\0') goto LAB_828a40f8;
          }
          else {
LAB_828a40f8:
            bVar2 = false;
          }
          fn_82381BC0(aiStack_40);
        } while (aiStack_40[0] != *(int *)((int)param_1 + 0x230));
      }
      goto LAB_828a4168;
    }
    iVar7 = fn_8289EEE0((int)param_1);
    uVar9 = fn_8289DC60(iVar7);
    if (uVar9 == '\0') {
      iVar7 = fn_8289EEE0((int)param_1);
      uVar6 = fn_82897BD0(iVar7);
      if (uVar6 != 0xffffffff) {
        iVar7 = fn_8289EEE0((int)param_1);
        uVar6 = fn_82897BD0(iVar7);
        uVar6 = fn_82882290(uVar6);
        if ((uVar6 & 0xff) == 0) goto LAB_828a4168;
      }
    }
  }
  bVar2 = true;
LAB_828a4168:
  if (!bVar2) {
    return;
  }
  aiStack_40[0] = **(int **)((int)param_1 + 0x220);
  if ((int *)aiStack_40[0] != *(int **)((int)param_1 + 0x220)) {
    do {
      puVar1 = *(undefined4 **)(aiStack_40[0] + 0x10);
      fn_82381BC0(aiStack_40);
      fn_823AA970((int)puVar1);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
    } while (aiStack_40[0] != *(int *)((int)param_1 + 0x220));
  }
  *(undefined4 *)((int)param_1 + 0x23c) = 0;
  fn_828A2CF8((int)param_1 + 0x268);
  fn_828A3248((void *)((int)param_1 + 600));
  fn_828A3578((void *)((int)param_1 + 0x2f4));
  (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x20))();
  fn_828ACDB8(param_1,7);
  return;
}
