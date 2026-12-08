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

extern unsigned int DAT_831cd624;
extern unsigned int DAT_831cd628;
extern int fn_82230110();
extern void fn_822315A0();
extern void fn_8228E658();
extern int fn_822CEE40();
extern int fn_822CF260();
extern int fn_822DF348();
extern unsigned int fn_822E0BE8();
extern unsigned int * fn_82365BD8();
extern int fn_823727D8();
extern void fn_823754D8();
extern int fn_82560100();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 fn_822E0550(void *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  int *piVar11;
  undefined8 uVar3;
  double dVar12;
  double dVar13;
  float fStack_90;
  int iStack_8c;
  float afStack_88 [2];
  undefined4 auStack_80 [2];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [48];
  
  uVar7 = *(uint *)((int)param_1 + 0x14);
  iVar4 = fn_822CEE40(uVar7);
  iVar8 = *(int *)(uVar7 + 0x274);
  auStack_80[0] = 0;
  iStack_8c = 0;
  dVar12 = 0.0;
  bVar2 = false;
  fStack_90 = 0.0;
  afStack_88[0] = 0.0;
  iVar5 = fn_822CF260(uVar7,0);
  dVar13 = 9.999999747378752e-06;
  if (iVar5 == 0) {
    pvVar6 = fn_82365BD8(auStack_78,param_2);
    uVar7 = fn_822E0BE8(param_1,pvVar6,8,(int)&fStack_90,(int)afStack_88,(int)&iStack_8c,0,
                        (int)auStack_80);
    if (uVar7 == 0) goto LAB_822e0858;
    uVar7 = 0xc;
LAB_822e06dc:
    if (((DAT_831cd624 == 0) || (dVar13 <= (double)fStack_90)) || (iStack_8c != 0)) {
      *(float *)(*(int *)((int)param_1 + 0x14) + 0x278) = (float)dVar12;
      if ((DAT_831cd628 == 0) || (!bVar2)) {
        uVar3 = fn_82230110(auStack_70,0xffffffff82196582);
        pvVar6 = fn_82365BD8(auStack_78,param_2);
        fn_822DF348((double)afStack_88[0],(double)fStack_90,param_1,pvVar6,uVar3,uVar7);
      }
      else {
        piVar11 = fn_82365BD8(auStack_78,param_2);
        fn_8228E658((void *)((int)param_1 + 0xb4),piVar11);
        *(uint *)((int)param_1 + 0xa0) = uVar7;
        *(undefined4 *)((int)param_1 + 0xa4) = 0;
        *(undefined4 *)((int)param_1 + 0xac) = 0;
        *(undefined4 *)(*piVar11 + 0xac) = 0;
        piVar1 = (int *)*piVar11;
        if (piVar1[0x833] != 0) {
          fn_82560100(0x3ff0000000000000,*(undefined4 *)(*piVar1 + 0x4c),piVar1 + 0x833,
                      *piVar1 + 0x50,0xffffffff821ca45c,0,0,0,0);
        }
        if (uVar7 == 0xb) {
          fn_823727D8(*(undefined4 *)((int)param_1 + 0x10),
                      *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x2c));
        }
        if ((void *)piVar11[1] != (void *)0x0) {
          fn_822315A0((void *)piVar11[1]);
        }
      }
      goto LAB_822e0858;
    }
  }
  else {
    if (iVar8 != 0) {
      pvVar6 = fn_82365BD8(auStack_78,param_2);
      uVar7 = fn_822E0BE8(param_1,pvVar6,7,(int)&fStack_90,(int)afStack_88,(int)&iStack_8c,0,
                          (int)auStack_80);
      if (uVar7 == 0) goto LAB_822e0858;
      if (((iVar4 == 0) || (*(int *)(iVar4 + 0x254) != 7)) && (*(int *)(*param_2 + 0x2148) != 0x12))
      {
        uVar7 = 10;
      }
      else {
        uVar7 = 0xb;
      }
      bVar2 = true;
LAB_822e06d4:
      if (0x17 < uVar7) goto LAB_822e0858;
      goto LAB_822e06dc;
    }
    pvVar6 = fn_82365BD8(auStack_78,param_2);
    uVar7 = fn_822E0BE8(param_1,pvVar6,6,(int)&fStack_90,(int)afStack_88,(int)&iStack_8c,0,
                        (int)auStack_80);
    if ((uVar7 == 0) || (iVar8 = fn_822CF260(*(uint *)((int)param_1 + 0x14),1), iVar8 == 0))
    goto LAB_822e0858;
    if ((DAT_831cd624 == 0) || (dVar13 <= (double)fStack_90)) {
      uVar7 = 9;
      bVar2 = false;
      goto LAB_822e06d4;
    }
  }
  pvVar9 = fn_82365BD8(auStack_78,param_2);
  pvVar6 = *(void **)((int)param_1 + 0x10);
  pvVar10 = fn_82365BD8(afStack_88,pvVar9);
  fn_823754D8(pvVar6,pvVar10,1);
  if (*(void **)((int)pvVar9 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)pvVar9 + 4));
  }
  *(undefined4 *)((int)param_1 + 0xbc) = 1;
LAB_822e0858:
  if ((void *)param_2[1] != (void *)0x0) {
    fn_822315A0((void *)param_2[1]);
  }
  return auStack_80[0];
}
