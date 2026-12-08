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

extern unsigned int DAT_831c6c2c;
extern unsigned int DAT_831d1318;
extern unsigned int DAT_831d1320;
extern int (*DAT_83276778)();
extern void fn_822315A0();
extern int fn_8225AF90();
extern int fn_8225C590();
extern int fn_8225F160();
extern void fn_822A1CA8();
extern void fn_82355ED8();
extern void fn_823577F0();
extern int fn_8245FAD0();
extern int fn_8246FAF0();
extern int fn_8246FB10();
extern int fn_82511928();
extern unsigned int fn_82512B08();
extern int fn_825138E0();
extern unsigned char fn_825200A8();
extern int fn_82522588();
extern int fn_8265BF48();
extern int fn_82672C20();
extern void fn_828AAF70();
extern void fn_828AB870();
extern int fn_828AD740();
extern unsigned int lbl_821BC740;
extern unsigned int lbl_821BC758;
extern unsigned int lbl_832765BC;
extern unsigned int lbl_83297810;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Removing unreachable block (ram,0x82350c58) */
/* WARNING: Removing unreachable block (ram,0x82350c88) */

void fn_82350888(void *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uchar uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  int iStack_390;
  void *pvStack_38c;
  int iStack_388;
  void *pvStack_384;
  undefined *puStack_380;
  code *pcStack_37c;
  undefined **ppuStack_370;
  undefined *puStack_360;
  code *pcStack_35c;
  undefined **ppuStack_350;
  undefined1 auStack_340 [28];
  undefined1 auStack_324 [228];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [488];
  
  if (param_2 == *(int *)((int)param_1 + 8)) {
    return;
  }
  *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 8);
  *(int *)((int)param_1 + 8) = param_2;
  iVar3 = lbl_832765BC;
  switch(param_2) {
  case 0:
    if (*(int *)((int)param_1 + 0x3e4) == 0) {
      if (DAT_83276778 != (code *)0x0) {
        (*DAT_83276778)(0,lbl_832765BC == 0,0,0xffffffff821b201c,0xffffffff821b1fb8,0x453);
      }
      *(undefined4 *)((int)param_1 + 0x3e4) = 1;
    }
    if (*(int *)((int)param_1 + 0x3f0) == 0) {
      uVar4 = fn_82512B08(1,1);
      *(uint *)((int)param_1 + 0x3f0) = uVar4;
    }
    break;
  case 5:
    if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x18) + 8))();
    }
    break;
  case 6:
    *(undefined4 *)((int)param_1 + 0x354) = 0;
    break;
  case 7:
    *(undefined4 *)((int)param_1 + 0x340) = 0;
    if (*(int *)((int)param_1 + 0x2c) != 0) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x2c) + 100) = 0;
    }
    break;
  case 8:
    *(undefined4 *)((int)param_1 + 0x368) = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(*(int *)(iVar3 + 0x38) + 0x80) = DAT_831c6c2c;
    }
    memcpy(auStack_340,0xffffffff821b238c,0x1c);
    memset(auStack_324,0,0xe4);
    memcpy(auStack_240,0xffffffff821b23a8,0x20);
    memset(auStack_220,0,0x1e0);
    if (iVar3 != 0) {
      fn_8225F160();
    }
    break;
  case 10:
    piVar1 = *(int **)((int)param_1 + 0x2ac);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
      *piVar1 = 1;
      fn_82672C20(piVar1[2],0xffffffff821ab560,0,0);
    }
    break;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x39c) = 0;
    break;
  case 0xd:
    fn_82355ED8(param_1);
    break;
  case 0xf:
    iVar3 = fn_8225C590();
    uVar11 = 0;
    uVar4 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2;
    if (0 < (int)uVar4) {
      iVar10 = 0;
      do {
        if (uVar11 < uVar4) {
          iVar2 = *(int *)(*(int *)(iVar3 + 0x10) + iVar10);
        }
        else {
          iVar2 = 0;
        }
        if (iVar2 != 0) {
          fn_8225AF90();
        }
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 4;
        uVar4 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2;
      } while ((int)uVar11 < (int)uVar4);
    }
    *(undefined4 *)((int)param_1 + 0x3c4) = 0;
    break;
  case 0x10:
    if (lbl_832765BC == 0) {
      if (*(int *)((int)param_1 + 0x10) == 0) {
        (*((unsigned int *)(&(DAT_831d1318)) + 1)) = 1;
      }
      else {
        iVar3 = fn_8225F160();
        (*((unsigned int *)(&(DAT_831d1318)) + 1)) = *(undefined4 *)(iVar3 + 0x34);
      }
      iVar3 = fn_8225F160();
      (*((unsigned int *)(&(DAT_831d1320)) + 1)) = *(undefined4 *)(iVar3 + 0xc);
    }
    uVar4 = lbl_83297810;
    if (lbl_83297810 == 0) {
      uVar4 = fn_82511928();
    }
    fn_825138E0(&iStack_388,uVar4);
    if ((iStack_388 != 0) && (cVar5 = fn_828AD740(*(undefined4 *)(iStack_388 + 8)), cVar5 != '\0'))
    {
      fn_82522588(&iStack_390,&iStack_388);
      piVar1 = *(int **)(iStack_390 + 0x38);
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 8))(piVar1);
        fn_828AAF70((void *)(iVar3 + 0x144),'\x01');
        iVar3 = (**(code **)(*piVar1 + 8))(piVar1);
        fn_828AB870((void *)(iVar3 + 0x48),0);
      }
      if (pvStack_38c != (void *)0x0) {
        fn_822315A0(pvStack_38c);
      }
    }
    if (lbl_832765BC == 0) {
      iStack_390 = fn_8265BF48(0xffffffff821b203c,0);
      if (*(int *)((int)param_1 + 0x3e4) == 0) {
        uVar6 = fn_825200A8(*(void **)((int)param_1 + 0x14),&iStack_390);
        if (DAT_83276778 != (code *)0x0) {
          if (uVar6 == '\0') {
            uVar9 = 0x4c7;
            goto LAB_82350d38;
          }
          uVar9 = 0x4c3;
          uVar8 = 1;
          uVar7 = 0;
          goto LAB_82350d40;
        }
        goto LAB_82350d60;
      }
    }
    else {
      (*((unsigned int *)(&(DAT_831d1318)) + 0)) = 0;
      piVar1 = *(int **)((int)param_1 + 0x3e0);
      iVar3 = lbl_832765BC;
      if (*piVar1 == 0) {
        fn_8245FAD0();
        iVar3 = lbl_832765BC;
        *piVar1 = 1;
      }
      if (iVar3 != 0) {
        pcStack_37c = fn_8246FB10;
        ppuStack_370 = &puStack_380;
        puStack_380 = &lbl_821BC758;
        pcStack_35c = fn_8246FAF0;
        ppuStack_350 = &puStack_360;
        puStack_360 = &lbl_821BC740;
        fn_822A1CA8(&puStack_360,&puStack_380);
      }
      if (*(int *)((int)param_1 + 0x3e4) == 0) {
        if (DAT_83276778 != (code *)0x0) {
          uVar9 = 0x4b6;
LAB_82350d38:
          uVar8 = 0;
          uVar7 = 1;
LAB_82350d40:
          (*DAT_83276778)(0,uVar7,uVar8,0xffffffff821b201c,0xffffffff821b1fb8,uVar9);
        }
LAB_82350d60:
        *(undefined4 *)((int)param_1 + 0x3e4) = 1;
      }
    }
    if (pvStack_384 != (void *)0x0) {
      fn_822315A0(pvStack_384);
    }
    break;
  case 0x11:
    *(undefined4 *)((int)param_1 + 0x434) = 0;
    break;
  case 0x12:
    (**(code **)(**(int **)((int)param_1 + 0x18) + 0x30))();
    fn_823577F0((void *)((int)param_1 + 0x288),(void *)((int)param_1 + 0x290));
  }
  return;
}
