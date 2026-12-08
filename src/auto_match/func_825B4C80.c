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

extern unsigned int fn_8251F468();
extern int fn_8251F720();
extern int fn_82522DF8();
extern int fn_82526A20();
extern int fn_82526C70();
extern void fn_82569C38();
extern int fn_8265BF48();
extern int fn_82837BA0();
extern int fn_82839198();
extern int fn_82851580();
extern int fn_82851760();
extern void fn_82851858();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_825B4C80(int *param_1,int *param_2,void *param_3)

{
  void *pvVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  uint uVar8;
  ulonglong uVar7;
  int iVar9;
  int iVar10;
  uint uStack_80;
  void *pvStack_7c;
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [32];
  
  fn_82851580(0,*param_1);
  iVar4 = *param_1;
  uVar8 = 0;
  if (*(int *)(iVar4 + 300) != 0) {
    iVar9 = 0;
    do {
      puVar6 = (undefined4 *)(*(int *)(iVar4 + 0x128) + iVar9);
      pvVar1 = (void *)puVar6[1];
      if (pvVar1 == (void *)0x0) {
        uStack_80 = fn_8265BF48(*puVar6);
        if (param_3 == (void *)0x0) {
          uVar3 = fn_8251F720(&uStack_80,0);
          *(undefined4 *)(*(int *)(*param_1 + 0x128) + iVar9 + 4) = uVar3;
        }
        else {
          fn_8251F468(&uStack_80,(void *)(*(int *)(*param_1 + 0x128) + iVar9 + 4),3,param_3,
                      (void *)0x0,(void *)0x0,0,0);
        }
        pcVar2 = *(char **)(*(int *)(*param_1 + 0x128) + iVar9 + 8);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          uStack_80 = fn_8265BF48(pcVar2,0);
          if (param_3 == (void *)0x0) {
            uVar3 = fn_8251F720(&uStack_80,0);
            *(undefined4 *)(*(int *)(*param_1 + 0x128) + iVar9 + 0xc) = uVar3;
          }
          else {
            fn_8251F468(&uStack_80,(void *)(*(int *)(*param_1 + 0x128) + iVar9 + 0xc),3,param_3,
                        (void *)0x0,(void *)0x0,0,0);
          }
        }
      }
      else {
        fn_82839198((void *)0x0,pvVar1);
      }
      iVar4 = *param_1;
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + 0x20;
    } while (uVar8 < *(uint *)(iVar4 + 300));
  }
  if (*(int *)(iVar4 + 0x1c) == 0) {
    *param_2 = 0;
  }
  else {
    iVar4 = fn_82522DF8(*(int *)(iVar4 + 0x1c) << 5);
    *param_2 = iVar4;
    iVar4 = *param_1;
    uVar7 = 0;
    if (*(int *)(iVar4 + 0x1c) != 0) {
      iVar10 = 0;
      iVar9 = 0;
      do {
        iVar4 = *(int *)(*(int *)(iVar4 + 0x98) + iVar9);
        if (iVar4 == 0) {
          uStack_80 = 0;
          fn_82526C70(auStack_70,0x20,0xffffffff821c8460,uVar7);
          iVar4 = fn_82851760((void *)*param_1,auStack_70,0,&pvStack_7c);
          if (iVar4 != 0) {
            fn_82851858(pvStack_7c,&uStack_80);
          }
          uVar5 = (ulonglong)uStack_80;
          if (uVar5 == 0) {
            *(undefined4 *)(iVar10 + *param_2 + 0x10) = 1;
          }
          else {
            iVar4 = fn_82526A20(uVar5,0xffffffff821c8450);
            if (iVar4 != 0) {
              auStack_78[0] = fn_8265BF48(uVar5,0);
              fn_82569C38(auStack_78,(void *)(iVar10 + *param_2),(int)param_3);
            }
          }
        }
        else {
          fn_82837BA0(0,iVar4);
        }
        iVar4 = *param_1;
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + 4;
        iVar10 = iVar10 + 0x20;
      } while ((uVar7 & 0xffffffff) < (ulonglong)*(uint *)(iVar4 + 0x1c));
    }
  }
  return;
}
