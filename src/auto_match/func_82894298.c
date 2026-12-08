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

extern int fn_82230360();
extern unsigned int fn_823AA970();
extern unsigned int fn_8240D928();
extern int fn_825089A0();
extern void fn_8265CA20();
extern void fn_8288BC38();
extern int fn_8288DF40();
extern void fn_82890F90();
extern int fn_82893DB8();
extern int fn_82897620();
extern unsigned char fn_82897BA8();
extern int fn_8289A470();
extern unsigned int fn_8289D8D0();
extern int fn_8289F2E0();
extern int fn_8289F350();
extern unsigned int fn_828A12E8();
extern int fn_82F622E0();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_82894298(int *param_1,char param_2,longlong param_3,int param_4,int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar4;
  int iVar9;
  uchar uVar12;
  undefined4 *puVar10;
  void *pvVar11;
  ulonglong uVar13;
  char cVar14;
  double dVar15;
  undefined1 auStack_90 [16];
  uint auStack_80 [4];
  undefined4 uStack_70;
  uint uStack_6c;
  
  iVar5 = fn_8289F2E0(param_1[4],param_4);
  cVar1 = *(char *)(iVar5 + 0x26);
  uVar13 = param_3 - (ulonglong)*(byte *)(param_1 + 0x17);
  if (param_2 == '\0') {
    if (0xff < (uVar13 & 0xffffffff)) {
      uVar13 = uVar13 + 0x100;
    }
    if (uVar13 < 0x80) {
      param_1[0x14] = 3;
    }
  }
  else {
    if (0xff < (uVar13 & 0xffffffff)) {
      uVar13 = uVar13 + 0x100;
    }
    if ((uVar13 == 0) || (bVar3 = true, 0x7f < (uVar13 & 0xffffffff))) {
      bVar3 = false;
    }
    if ((bVar3) || (cVar1 != '\0')) {
      if ((param_1[0xd] == 0) || (iVar8 = *(int *)(param_1[0xd] + 0x38), iVar8 == 0)) {
        cVar14 = '\0';
      }
      else {
        cVar14 = *(char *)(iVar8 + 0x26);
      }
      if ((cVar14 == '\0') || (cVar1 != '\0')) {
        param_1[0x14] = 1;
        *(char *)(param_1 + 0x17) = (char)param_3;
        piVar6 = (int *)fn_825089A0();
        dVar15 = (double)(**(code **)(*piVar6 + 8))();
        param_1[0x16] = (int)(float)dVar15;
        if (cVar1 == '\0') {
          uVar2 = *(undefined4 *)(param_1[0xd] + 0x38);
          uVar7 = fn_8289D8D0(param_1[4]);
          fn_82893DB8(param_1,uVar7);
          fn_8288BC38(param_1,param_5);
          (**(code **)(*param_1 + 0x24))(param_1,uVar2);
          iVar8 = (**(code **)(*param_1 + 8))(param_1);
          uVar13 = 0;
          uVar7 = *(uint *)(*(int *)(iVar8 + 0x10) + 8);
          if (uVar7 != 0) {
            iVar8 = 0;
            do {
              if ((ulonglong)(uint)(param_5[1] - *param_5 >> 2) <= (uVar13 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
                fn_82F622E0(0xffffffff821ae698);
              }
              uVar2 = *(undefined4 *)(iVar8 + *param_5);
              uVar4 = (**(code **)(*param_1 + 8))(param_1);
              iVar9 = fn_82897620(uVar4,uVar13);
              uVar12 = fn_82897BA8(*(int *)(iVar9 + 0x18));
              if (uVar12 == '\0') {
                fn_8289A470(iVar9,iVar5,uVar2);
              }
              uVar13 = uVar13 + 1;
              iVar8 = iVar8 + 4;
            } while ((uVar13 & 0xffffffff) < (ulonglong)uVar7);
          }
          uStack_70 = 0;
          auStack_80[0] = auStack_80[0] & 0xffffff;
          uStack_6c = 0xf;
          fn_82230360(auStack_80,0xffffffff820238cc,0x19);
          uVar7 = fn_823AA970(iVar5);
          iVar5 = fn_8289F350(param_1[4],uVar7);
          if (iVar5 != 0) {
            uVar7 = fn_8240D928(iVar5);
            puVar10 = (undefined4 *)fn_8288DF40(auStack_90,param_1 + 0xf,uVar7);
            *(uint *)*puVar10 = 1 << (puVar10[1] & 0x3f) | *(uint *)*puVar10;
          }
          if (0xf < uStack_6c) {
            fn_8265CA20(auStack_80[0]);
          }
          uStack_6c = 0xf;
          uStack_70 = 0;
          auStack_80[0] = auStack_80[0] & 0xffffff;
        }
        pvVar11 = (void *)fn_828A12E8(param_1[4]);
        fn_82890F90(pvVar11,(uint)param_1);
      }
    }
  }
  return;
}
