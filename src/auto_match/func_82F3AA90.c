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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E57620();
extern long fn_82E57738();
extern int fn_82E57820();
extern void fn_82E59EC8();
extern int fn_82F39B70();
extern int fn_82F39CB8();
extern int fn_82F3A250();

/* WARNING: Inlined function: __savegprlr_22 */

longlong fn_82F3AA90(void *param_1,ulonglong param_2,void *param_3,int *param_4)

{
  uint uVar1;
  void *pvVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  ushort uVar8;
  longlong lVar9;
  uint auStack_70 [2];
  undefined8 uStack_68;
  
  if ((((param_2 & 0xffffffff) == 0) || (param_3 == (void *)0x0)) || (param_4 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_4 = 0;
  uVar1 = *(uint *)((int)param_3 + 0x18);
  pvVar2 = (void *)param_2;
  if (uVar1 < 0x1a) {
    *param_4 = 0x1a;
    lVar9 = -0x3ff2c94f;
    goto LAB_82f3ac84;
  }
  lVar9 = fn_82E57620(param_2,param_3);
  if (lVar9 < 0) {
LAB_82f3ac60:
    if ((int)lVar9 != -0x3ff2c94f) goto LAB_82f3ac70;
  }
  else {
    lVar9 = param_2 + 0x10;
    fn_82E59EC8((void *)lVar9,param_3);
    if (lVar9 < 0) goto LAB_82f3ac60;
    auStack_70[0] = auStack_70[0] & 0xffff;
    iVar4 = fn_82E57738(auStack_70,param_3);
    lVar9 = (longlong)iVar4;
    if (lVar9 < 0) goto LAB_82f3ac60;
    uVar3 = (*((unsigned short *)(&(auStack_70[0])) + 0));
    uVar8 = 0;
    auStack_70[0] = 0;
    if (uVar3 != 0) {
      do {
        iVar4 = *(int *)((int)param_1 + 0x40);
        uStack_68 = 0;
        iVar5 = fn_82F39B70(param_1,&uStack_68,param_3,auStack_70);
        lVar9 = (longlong)iVar5;
        if (lVar9 < 0) {
          if (iVar5 != -0x3ff2c94f) goto LAB_82f3ac70;
          iVar4 = (uVar1 - iVar4) + auStack_70[0];
          goto LAB_82f3abec;
        }
        iVar4 = fn_82F39CB8((void *)((int)pvVar2 + 0x14),(int)uStack_68,(void *)0x0);
        if (iVar4 == 0) {
          if ((*((unsigned int *)(&(uStack_68)) + 1)) != (void *)0x0) {
            fn_82E4FE40((*((unsigned int *)(&(uStack_68)) + 1)));
          }
          goto LAB_82f3ac04;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar3);
    }
    lVar9 = param_2 + 0xd4;
    puVar6 = (uint *)lVar9;
    fn_82E59EC8(puVar6,param_3);
    if (lVar9 < 0) goto LAB_82f3ac60;
    if (*(uint *)((int)param_1 + 0x40) < *puVar6) {
      iVar4 = (*puVar6 - *(uint *)((int)param_1 + 0x40)) + uVar1;
      lVar9 = -0x3ff2c94f;
LAB_82f3abec:
      *param_4 = iVar4;
      goto LAB_82f3ac84;
    }
    if (*(void **)((int)pvVar2 + 0xd8) != (void *)0x0) {
      fn_82E4FE40(*(void **)((int)pvVar2 + 0xd8));
    }
    uVar7 = *puVar6;
    *(undefined4 *)((int)pvVar2 + 0xd8) = 0;
    if (uVar7 == 0) goto LAB_82f3ac60;
    fn_82E50BE8(uVar7,0);
    *(uint *)((int)pvVar2 + 0xd8) = uVar7;
    if (uVar7 != 0) {
      iVar4 = fn_82E57820(uVar7,(int)param_3,*puVar6);
      lVar9 = (longlong)iVar4;
      goto LAB_82f3ac60;
    }
LAB_82f3ac04:
    lVar9 = -0x7ff8fff2;
LAB_82f3ac70:
    *param_4 = uVar1 - *(int *)((int)param_3 + 0x18);
  }
  if (-1 < (int)lVar9) {
    return lVar9;
  }
LAB_82f3ac84:
  fn_82F3A250((int)param_1,pvVar2);
  return lVar9;
}
