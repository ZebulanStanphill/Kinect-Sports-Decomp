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

extern int fn_82484768();
extern void fn_82486018();
extern int fn_82486098();
extern int fn_82520780();
extern int fn_82A1DD38();
extern int fn_82A81CC0();
extern unsigned int lbl_83265A28;
extern int strstr();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82486278(void *param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  longlong lVar11;
  
  uVar10 = *(uint *)((int)param_1 + 0x18b8);
  if (uVar10 == 0) {
    piVar5 = (int *)((int)param_1 + 0xc58);
    uVar10 = 1;
    piVar8 = piVar5;
    do {
      if ((*piVar8 == 0) || (*piVar8 == 1)) goto LAB_82486548;
      uVar10 = uVar10 + 1;
      piVar8 = piVar8 + 0x108;
    } while ((int)uVar10 < 4);
    uVar10 = 1;
    piVar8 = piVar5;
    do {
      if (*piVar8 == 3) goto LAB_82486548;
      uVar10 = uVar10 + 1;
      piVar8 = piVar8 + 0x108;
    } while ((int)uVar10 < 4);
    uVar10 = 0;
LAB_82486548:
    if (uVar10 == 0) {
      *piVar5 = 2;
      iVar2 = fn_82484768(param_1);
      *(int *)((int)param_1 + 0xc60) = iVar2;
      iVar2 = strstr((int)param_1 + 0x234,0xffffffff821985ec);
      if (iVar2 == 0) {
        iVar2 = fn_82520780(&lbl_83265A28,0.5);
      }
      else {
        cVar3 = fn_82A81CC0((int)param_1 + 0x844);
        if (cVar3 == '\x01') {
          iVar2 = 1;
        }
        else {
          iVar2 = 0;
        }
      }
      fn_82486098(param_1,1,iVar2,(void *)0x0);
    }
    else if (uVar10 != 1) {
      fn_82A1DD38(piVar5,(int)param_1 + uVar10 * 0x420 + 0x838,0x420);
    }
    uVar4 = 2;
    goto LAB_82486600;
  }
  if (uVar10 != 1) {
    if (2 < uVar10) {
      return;
    }
    piVar5 = (int *)((int)param_1 + 0xc58);
    lVar11 = 3;
    piVar8 = piVar5;
    do {
      if (*piVar8 == 2) {
        *piVar8 = 4;
      }
      piVar8 = piVar8 + 0x108;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    piVar6 = (int *)((int)param_1 + 0x838);
    lVar11 = 4;
    iVar2 = 0;
    piVar8 = piVar6;
    do {
      if ((*piVar8 == 0) || (*piVar8 == 1)) {
        iVar2 = iVar2 + 1;
      }
      piVar8 = piVar8 + 0x108;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    iVar7 = 0;
    do {
      if (*piVar6 == 3) {
        if (1 < iVar2) {
          lVar11 = 3;
          do {
            if (*piVar5 == 3) {
              *piVar5 = 4;
            }
            piVar5 = piVar5 + 0x108;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        break;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 0x108;
    } while (iVar7 < 4);
    puVar9 = (undefined4 *)((int)param_1 + 0x1078);
    lVar11 = 2;
    do {
      if (puVar9[-0x108] == 4) {
        fn_82A1DD38(puVar9 + -0x108,puVar9,0x420);
        *puVar9 = 4;
      }
      lVar11 = lVar11 + -1;
      puVar9 = puVar9 + 0x108;
    } while (lVar11 != 0);
    return;
  }
  iVar2 = *(int *)((int)param_1 + 0xc58);
  piVar8 = (int *)((int)param_1 + 0xc58);
  if (iVar2 == 4) {
    if (*(int *)((int)param_1 + 0x1078) != 4) {
      bVar1 = *(int *)((int)param_1 + 0x1498) == 4;
LAB_82486418:
      if (bVar1) {
        return;
      }
    }
  }
  else if ((iVar2 == 0) || (iVar2 == 1)) {
    iVar2 = *(int *)((int)param_1 + 0x1078);
    if ((iVar2 == 3) && (*(int *)((int)param_1 + 0x18c0) == 3)) {
      fn_82A1DD38((int)param_1 + 0x1078,piVar8,0x420);
      *piVar8 = 4;
      *(undefined4 *)((int)param_1 + 0x1498) = 4;
      return;
    }
    if (((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != 4)) {
      bVar1 = iVar2 == *(int *)((int)param_1 + 0x1498);
      goto LAB_82486418;
    }
  }
  uVar10 = 1;
  piVar5 = piVar8;
  do {
    if ((*piVar5 == 0) || (*piVar5 == 1)) goto LAB_82486470;
    uVar10 = uVar10 + 1;
    piVar5 = piVar5 + 0x108;
  } while ((int)uVar10 < 4);
  uVar10 = 1;
  do {
    if (*piVar8 == 3) goto LAB_82486470;
    uVar10 = uVar10 + 1;
    piVar8 = piVar8 + 0x108;
  } while ((int)uVar10 < 4);
  uVar10 = 0;
LAB_82486470:
  if (uVar10 == 0) {
    *(undefined4 *)((int)param_1 + 0x1078) = 2;
    iVar2 = fn_82484768(param_1);
    *(int *)((int)param_1 + 0x1080) = iVar2;
    iVar2 = fn_82520780(&lbl_83265A28,0.5);
    fn_82486098(param_1,2,iVar2,(void *)0x0);
  }
  else if (uVar10 != 2) {
    fn_82486018((int)param_1,2,uVar10);
    fn_82A1DD38((int)param_1 + 0x1078,(int)param_1 + uVar10 * 0x420 + 0x838,0x420);
  }
  uVar4 = 1;
LAB_82486600:
  fn_82486018((int)param_1,uVar4,uVar10);
  fn_82486018((int)param_1,3,uVar10);
  return;
}
