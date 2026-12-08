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

extern long fn_82E3A938();
extern int fn_82E3ACD8();
extern int fn_82E3AF20();
extern long fn_82E3B1A8();
extern int fn_82E3C048();
extern int fn_82E3D760();
extern int fn_82E3D8B0();
extern int fn_82E3E5A8();
extern int fn_82E3F410();
extern void fn_82E50BE8();
extern int fn_82E6F550();
extern unsigned int lbl_8202E618;
extern unsigned int lbl_8202E628;
extern unsigned int lbl_8214C020;
extern unsigned int lbl_8214C030;

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82E40080(longlong param_1,byte *param_2,longlong param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  dword *pdVar11;
  int *piVar12;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  void *pvVar4;
  
  if (param_2 == (byte *)0x0) {
    return -0x7ff8ffa9;
  }
  piStack_60 = (int *)0x0;
  piStack_5c = (int *)0x0;
  piStack_58 = (int *)0x0;
  piVar12 = (int *)0x0;
  piStack_54 = (int *)0x0;
  piVar7 = (int *)0x0;
  pvVar4 = (void *)param_1;
  iVar3 = fn_82E3D760(pvVar4,(int)*(undefined8 *)param_2,(void *)*(undefined8 *)(param_2 + 8),
                      &piStack_5c);
  if (iVar3 < 0) goto LAB_82e403fc;
  uVar8 = ZEXT48(piStack_5c);
  if (uVar8 == 0) {
    puVar5 = (undefined8 *)fn_82E3ACD8(auStack_50,pvVar4);
    iVar3 = fn_82E3A938(pvVar4,(int)*puVar5,(void *)puVar5[1]);
    if ((iVar3 < 0) || (iVar3 = (**(code **)(*piStack_5c + 0x54))(piStack_5c,param_3), iVar3 < 0))
    goto LAB_82e403fc;
    if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 8))();
      piStack_60 = (int *)0x0;
    }
    iVar3 = fn_82E3C048((int)pvVar4,&piStack_60);
    if (iVar3 < 0) goto LAB_82e403fc;
    uVar8 = ZEXT48(piStack_5c);
    if (uVar8 != 0) goto LAB_82e40184;
  }
  else {
LAB_82e40184:
    iVar3 = *(int *)uVar8;
    iVar6 = fn_82E3AF20(pvVar4,param_2);
    iVar3 = (**(code **)(iVar3 + 0x58))(uVar8,*(undefined2 *)(param_2 + 0x10),iVar6);
    if (iVar3 < 0) goto LAB_82e403fc;
    pbVar10 = &lbl_8214C020;
    pbVar9 = param_2;
    do {
      bVar1 = *pbVar10;
      bVar2 = *pbVar9;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar10 = pbVar10 + 1;
      pbVar9 = pbVar9 + 1;
    } while (pbVar10 != &lbl_8214C030);
    if (((((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) &&
         (iVar3 = (**(code **)(*piStack_5c + 0x58))(piStack_5c,*(undefined2 *)(param_2 + 0x10),0xff)
         , iVar3 < 0)) ||
        (iVar3 = fn_82E3B1A8(pvVar4,piStack_5c,(void *)(uint)*(ushort *)(param_2 + 0x10),
                             (uint)param_3,piStack_60,(void *)0x0,&piStack_54), piVar12 = piStack_54
        , iVar3 < 0)) ||
       ((iVar3 = fn_82E3E5A8(param_1 + 0x1ac,param_2,&piStack_54), piVar12 = piStack_54, iVar3 < 0
        || (iVar3 = fn_82E3D8B0(param_1,piStack_5c), piVar12 = piStack_54, iVar3 < 0))))
    goto LAB_82e403fc;
  }
  pdVar11 = &lbl_8202E618;
  pbVar9 = param_2;
  do {
    bVar1 = *(byte *)pdVar11;
    bVar2 = *pbVar9;
    if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
    pdVar11 = (dword *)((int)pdVar11 + 1);
    pbVar9 = pbVar9 + 1;
  } while (pdVar11 != (dword *)&lbl_8202E628);
  if (((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) &&
     (iVar6 = fn_82E3F410(param_1,*(undefined2 *)(param_2 + 0x10)), iVar6 != 0)) {
    iVar3 = fn_82E3A938(pvVar4,-0x1a4eee31,(void *)0xc90349cb);
    if ((iVar3 < 0) ||
       (iVar3 = (**(code **)(*piStack_58 + 0x4c))(piStack_58,param_3 * 10000 & 0xffffffff),
       iVar3 < 0)) goto LAB_82e403fc;
    if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 8))();
      piStack_60 = (int *)0x0;
    }
    iVar3 = fn_82E3C048((int)pvVar4,&piStack_60);
    if (iVar3 < 0) goto LAB_82e403fc;
    uVar8 = 0x70;
    fn_82E50BE8(0x70,0);
    if ((uVar8 & 0xffffffff) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)fn_82E6F550();
    }
    if (piVar7 == (int *)0x0) {
      iVar3 = -0x7ff8fff2;
      goto LAB_82e403fc;
    }
    iVar3 = (**(code **)(*piVar7 + 0x14))(piVar7);
    if (iVar3 < 0) goto LAB_82e403fc;
    if (piVar12 == (int *)0x0) {
      piStack_54 = piVar7;
      iVar3 = fn_82E3E5A8(param_1 + 0x1ac,param_2,&piStack_54);
    }
    else {
      iVar3 = (**(code **)(*piVar12 + 0x1c))(piVar12,piVar7);
    }
    if (iVar3 < 0) goto LAB_82e403fc;
  }
  piVar7 = (int *)0x0;
  piVar12 = (int *)0x0;
LAB_82e403fc:
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 8))();
    piStack_60 = (int *)0x0;
  }
  if (piStack_5c != (int *)0x0) {
    (**(code **)(*piStack_5c + 8))();
    piStack_5c = (int *)0x0;
  }
  if (piStack_58 != (int *)0x0) {
    (**(code **)(*piStack_58 + 8))();
    piStack_58 = (int *)0x0;
  }
  if (piVar12 != (int *)0x0) {
    (**(code **)*piVar12)(piVar12,1);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)(piVar7,1);
  }
  return iVar3;
}
