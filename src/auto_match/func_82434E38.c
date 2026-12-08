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

extern int fn_822794D0();
extern unsigned int fn_822ABA88();
extern void fn_8233E7C0();
extern int fn_8242C410();
extern int fn_8242CFE0();
extern void fn_8242E3E0();
extern int fn_824329A8();
extern void fn_82435F38();
extern int fn_82436070();
extern void fn_82436FE8();
extern int fn_824376F8();
extern int fn_82437A38();
extern int fn_82437EC8();
extern int fn_8243D2D8();
extern int fn_8265BF48();
extern void fn_8265C9E0();
extern int fn_82672C20();
extern unsigned char fn_8288B760();
extern unsigned __int64 fn_8289AB78();
extern void fn_828AAF70();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82434E38(double param_1,void *param_2)

{
  int *piVar1;
  int iVar5;
  uint uVar6;
  uchar uVar9;
  int iVar7;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar8;
  undefined8 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  bool bVar15;
  
  *(float *)(*(int *)((int)param_2 + 0x40) + 0x188) =
       (float)((double)*(float *)(*(int *)((int)param_2 + 0x40) + 0x188) + param_1);
  *(float *)(*(int *)((int)param_2 + 0x40) + 0x18c) =
       (float)((double)*(float *)(*(int *)((int)param_2 + 0x40) + 0x18c) + param_1);
  switch(*(undefined4 *)((int)param_2 + 0x14)) {
  case 0:
    goto switchD_82434e98_caseD_0;
  case 1:
    if (*(char *)(*(int *)((int)param_2 + 0x40) + 8) == '\0') {
      return;
    }
    uVar10 = 3;
    break;
  case 2:
    if ((*(int **)((int)param_2 + 0x40))[0x73] != 0) {
      return;
    }
    if (*(int *)(*(int *)(*(int *)(**(int **)((int)param_2 + 0x40) + 0xd4) + 0xc) + 0x18) == 0) {
      return;
    }
    fn_82437A38(param_2);
    return;
  case 3:
    if ((*(int *)((int)param_2 + 0x18) == 3) || (bVar15 = true, *(int *)((int)param_2 + 0x18) == 0))
    {
      bVar15 = false;
    }
    if (bVar15) {
      return;
    }
    iVar5 = *(int *)(*(int *)((int)param_2 + 0x40) + 0xf0);
    if (iVar5 != 0) {
      if (((*(int *)(iVar5 + 0x11c) != 0) || (*(float *)(iVar5 + 0x88) < *(float *)(iVar5 + 0x94)))
         && (*(int *)(*(int *)((int)param_2 + 0x40) + 0xf4) == 0)) {
        return;
      }
      fn_82435F38((int)param_2);
      uVar10 = 5;
      break;
    }
    goto LAB_8243513c;
  case 4:
    iVar5 = *(int *)(*(int *)((int)param_2 + 0x40) + 0xf0);
    if (((iVar5 != 0) &&
        ((*(int *)(iVar5 + 0x11c) != 0 || (*(float *)(iVar5 + 0x88) < *(float *)(iVar5 + 0x94)))))
       && (*(int *)(*(int *)((int)param_2 + 0x40) + 0xf4) == 0)) {
      return;
    }
    fn_82435F38((int)param_2);
LAB_8243513c:
    uVar10 = 2;
    break;
  case 5:
    if (*(float *)((int)param_2 + 0x38) <= *(float *)(*(int *)((int)param_2 + 0x40) + 0x1bc)) {
      return;
    }
    uVar10 = 4;
    break;
  default:
    fn_82436FE8(param_2,(float)param_1);
    return;
  case 0x10:
    if ((*(int *)((int)param_2 + 0x18) == 0x10) ||
       (bVar15 = true, *(int *)((int)param_2 + 0x18) == 0)) {
      bVar15 = false;
    }
    if (bVar15) {
      return;
    }
    iVar5 = *(int *)(**(int **)((int)param_2 + 0x40) + 0x94);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x50);
    }
    if ((iVar5 != 0) && (iVar5 = fn_82436070(param_2), iVar5 != 0)) {
      iVar5 = **(int **)((int)param_2 + 0x40);
      if (*(int *)(iVar5 + 0x94) == 0) {
        bVar15 = false;
      }
      else {
        bVar15 = *(int *)(*(int *)(iVar5 + 0x94) + 0x1c) != 0;
      }
      if (bVar15) {
        if ((*(int **)((int)param_2 + 0x40))[0x3e] != 0) {
          fn_8242CFE0(iVar5,0,1,0);
          lVar14 = 1;
          iVar5 = **(int **)((int)param_2 + 0x40);
          if (1 < *(int *)(*(int *)(iVar5 + 0x174) + 0xbc)) {
            do {
              fn_8242CFE0(iVar5,lVar14,0,0);
              lVar14 = lVar14 + 1;
              iVar5 = **(int **)((int)param_2 + 0x40);
            } while ((int)lVar14 < *(int *)(*(int *)(iVar5 + 0x174) + 0xbc));
          }
        }
        if (*(int *)(*(int *)(iVar5 + 0x174) + 0x11c) == 0) {
          *(undefined4 *)(*(int *)(iVar5 + 0x174) + 0x11c) = 1;
          iVar5 = *(int *)(iVar5 + 0x94);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0x3c) = 1;
            *(undefined4 *)(iVar5 + 0x48) = 0;
          }
        }
        iVar5 = **(int **)((int)param_2 + 0x40);
        fn_8242E3E0(iVar5);
        if (iVar5 == 0) {
          uVar10 = 0xffffffff821b921c;
        }
        else {
          uVar10 = 0xffffffff821b91fc;
        }
        fn_8243D2D8((ulonglong)*(uint *)(**(int **)((int)param_2 + 0x40) + 0x174) + 8,uVar10,0,0);
        uVar10 = 0x15;
        break;
      }
    }
    if (*(int *)(*(int *)((int)param_2 + 0x40) + 0x1a0) != 0) {
LAB_824352dc:
      uVar10 = 0x13;
      break;
    }
    if (*(int *)(*(int *)((int)param_2 + 0x40) + 0x198) == 0) {
      fn_824376F8(param_2);
    }
    piVar1 = *(int **)((int)param_2 + 0x40);
    if (piVar1[0x66] == 0) {
      return;
    }
    iVar5 = *(int *)(*piVar1 + 0xa0);
    if (((iVar5 == 0) || (*(int *)(iVar5 + 0x40) != 1)) &&
       (iVar5 = *(int *)(*(int *)(*piVar1 + 0x174) + 0x5c),
       (*(int *)(iVar5 + 0x1c8) - *(int *)(iVar5 + 0x1c4) & 0xfffffffcU) != 4)) {
      if ((piVar1[0x3e] != 0) ||
         (bVar15 = false,
         *(int *)(*(int *)((int)param_2 + 0x40) + 0x14c) + 1 ==
         *(int *)(*(int *)((int)param_2 + 0x40) + 0x158))) {
        bVar15 = true;
      }
      if (bVar15) {
        if (piVar1[0x3e] == 0) goto LAB_824353d4;
        uVar12 = 0;
        uVar6 = (piVar1[0x4a] - piVar1[0x49]) / 0x5c;
        if (uVar6 != 0) {
          iVar5 = 0;
          do {
            if (*(int *)(iVar5 + piVar1[0x49] + 0x4c) == 2) goto LAB_824353dc;
            uVar12 = uVar12 + 1;
            iVar5 = iVar5 + 0x5c;
          } while (uVar12 < uVar6);
        }
LAB_824353c8:
        bVar15 = true;
        goto LAB_824353cc;
      }
    }
    goto LAB_82435694;
  case 0x11:
    puVar11 = *(undefined4 **)((int)param_2 + 0x40);
    bVar15 = true;
    iVar13 = 0;
    uVar4 = ZEXT48((void *)*puVar11);
    iVar5 = fn_8242C410((void *)*puVar11);
    if (0 < iVar5) {
      iVar5 = 0;
      do {
        piVar1 = *(int **)(**(int **)((int)uVar4 + 8) + iVar5);
        uVar6 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),0);
        piVar1 = *(int **)(uVar6 + 0x168);
        if ((piVar1 != (int *)0x0) && (uVar9 = fn_8288B760((int)piVar1), uVar9 != '\0')) {
          iVar7 = (**(code **)(*piVar1 + 8))(piVar1);
          fn_8233E7C0((void *)(iVar7 + 0x48c),0,0);
          fn_8233E7C0((void *)(iVar7 + 0x48c),0,1);
          iVar7 = (**(code **)(*piVar1 + 8))(piVar1);
          uVar4 = fn_8289AB78(iVar7 + 0x48c);
          iVar7 = (**(code **)(*piVar1 + 8))(piVar1);
          fn_828AAF70((void *)(iVar7 + 0x588),'\0');
          iVar7 = (**(code **)(*piVar1 + 8))(piVar1);
          uVar2 = fn_8289AB78(iVar7 + 0x588);
          iVar7 = (**(code **)(*piVar1 + 8))(piVar1);
          fn_828AAF70((void *)(iVar7 + 0x5dc),'\0');
          iVar7 = (**(code **)(*piVar1 + 8))(piVar1);
          uVar3 = fn_8289AB78(iVar7 + 0x5dc);
          bVar15 = (bool)((uVar3 & 0xff) != 0 & (uVar2 & 0xff) != 0 & (uVar4 & 0xff) != 0 & bVar15);
        }
        puVar11 = *(undefined4 **)((int)param_2 + 0x40);
        iVar13 = iVar13 + 1;
        iVar5 = iVar5 + 4;
        uVar4 = ZEXT48((void *)*puVar11);
        iVar7 = fn_8242C410((void *)*puVar11);
      } while (iVar13 < iVar7);
    }
    if (*(char *)(puVar11 + 2) != '\0') {
      return;
    }
    if (!bVar15) {
      return;
    }
    goto switchD_82434e98_caseD_0;
  case 0x12:
    if ((*(float *)(*(int *)((int)param_2 + 0x40) + 0x1b4) < *(float *)((int)param_2 + 0x38)) &&
       (*(int *)(*(int *)((int)param_2 + 0x40) + 0x1b8) == 0)) {
      iVar5 = *(int *)(**(int **)((int)param_2 + 0x40) + 0xd4);
      (*(int **)((int)param_2 + 0x40))[0x6e] = 1;
      if (((*(int *)(*(int *)((int)param_2 + 0x40) + 0xf8) != 0) ||
          (*(int *)(*(int *)((int)param_2 + 0x40) + 0x148) + 1 ==
           *(int *)(*(int *)((int)param_2 + 0x40) + 0x154))) &&
         (iVar5 = *(int *)(*(int *)(iVar5 + 0x48) + 0x28), iVar5 != 0)) {
        fn_82672C20(iVar5,0xffffffff821ac348,0,0);
      }
    }
    if (*(float *)((int)param_2 + 0x38) <= *(float *)(*(int *)((int)param_2 + 0x40) + 0x1b0)) {
      return;
    }
    goto LAB_82435694;
  case 0x14:
    if (*(float *)((int)param_2 + 0x38) <= *(float *)(*(int *)((int)param_2 + 0x40) + 0x194)) {
      return;
    }
    uVar10 = 10;
    break;
  case 0x15:
    if ((*(int *)((int)param_2 + 0x18) == 0x15) ||
       (bVar15 = true, *(int *)((int)param_2 + 0x18) == 0)) {
      bVar15 = false;
    }
    if (bVar15) {
      return;
    }
    iVar5 = **(int **)((int)param_2 + 0x40);
    if (*(int *)(*(int *)(iVar5 + 0x174) + 0x11c) != 0) {
      return;
    }
    fn_8242E3E0(iVar5);
    if (iVar5 != 0) {
      fn_8265BF48(0xffffffff821b9230,0);
      if (*(int *)(*(int *)((int)param_2 + 0x40) + 0x200) != 0) {
        return;
      }
      uVar4 = 0x130;
      fn_8265C9E0(0x130);
      if ((uVar4 & 0xffffffff) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = fn_822794D0();
      }
      puVar11 = *(undefined4 **)(*(int *)((int)param_2 + 0x40) + 0x200);
      *(undefined4 *)(*(int *)((int)param_2 + 0x40) + 0x200) = uVar8;
      if (puVar11 != (undefined4 *)0x0) {
        (**(code **)*puVar11)(puVar11,1);
      }
      *(undefined4 *)(*(int *)(*(int *)(**(int **)((int)param_2 + 0x40) + 0x174) + 100) + 8) =
           0x3f800000;
      fn_824329A8((ulonglong)*(uint *)(**(int **)((int)param_2 + 0x40) + 0x174) + 0x60,8);
      fn_8243D2D8((ulonglong)*(uint *)(**(int **)((int)param_2 + 0x40) + 0x174) + 8,
                  0xffffffff821b9268,0,0);
      return;
    }
    if (*(int *)(*(int *)((int)param_2 + 0x40) + 0x1a0) != 0) goto LAB_824352dc;
    if (*(int *)(*(int *)((int)param_2 + 0x40) + 0x198) == 0) {
      fn_824376F8(param_2);
    }
    piVar1 = *(int **)((int)param_2 + 0x40);
    if (piVar1[0x66] == 0) {
      return;
    }
    iVar5 = *(int *)(*piVar1 + 0xa0);
    if (((iVar5 == 0) || (*(int *)(iVar5 + 0x40) != 1)) &&
       (iVar5 = *(int *)(*(int *)(*piVar1 + 0x174) + 0x5c),
       (*(int *)(iVar5 + 0x1c8) - *(int *)(iVar5 + 0x1c4) & 0xfffffffcU) != 4)) {
      if ((piVar1[0x3e] != 0) ||
         (bVar15 = false,
         *(int *)(*(int *)((int)param_2 + 0x40) + 0x14c) + 1 ==
         *(int *)(*(int *)((int)param_2 + 0x40) + 0x158))) {
        bVar15 = true;
      }
      if (bVar15) {
        if (piVar1[0x3e] != 0) {
          uVar12 = 0;
          uVar6 = (piVar1[0x4a] - piVar1[0x49]) / 0x5c;
          if (uVar6 != 0) {
            iVar5 = 0;
            do {
              if (*(int *)(piVar1[0x49] + iVar5 + 0x4c) == 2) goto LAB_824353dc;
              uVar12 = uVar12 + 1;
              iVar5 = iVar5 + 0x5c;
            } while (uVar12 < uVar6);
          }
          goto LAB_824353c8;
        }
        goto LAB_824353d4;
      }
    }
LAB_82435694:
    uVar10 = 0x11;
  }
LAB_82434ea0:
  fn_82437EC8(param_2,uVar10);
  return;
LAB_824353dc:
  bVar15 = false;
LAB_824353cc:
  if (bVar15) {
LAB_824353d4:
    uVar10 = 0x12;
    goto LAB_82434ea0;
  }
  goto LAB_82435694;
switchD_82434e98_caseD_0:
  uVar10 = 1;
  goto LAB_82434ea0;
}
