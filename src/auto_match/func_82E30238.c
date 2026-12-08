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

extern int fn_82E2DF38();
extern int fn_82E2E188();
extern unsigned char fn_82E2F3F8();
extern int fn_82E2F460();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_82E30238(int param_1,int *param_2)

{
  int *piVar1;
  ushort uVar3;
  uchar uVar5;
  ushort uVar4;
  int iVar2;
  undefined8 uVar6;
  void *pvVar7;
  uint uVar8;
  int *apiStack_60 [4];
  
  uVar8 = 0;
  apiStack_60[0] = (int *)0x0;
  uVar6 = 0;
  fn_82E50CB8(param_1 + 0x54);
  uVar3 = (**(code **)(*param_2 + 0x88))(param_2);
  if (*(int *)(param_1 + 0xfc) != 0) {
    pvVar7 = (void *)(param_1 + 0x94);
    do {
      uVar5 = fn_82E2F3F8(pvVar7,uVar8,apiStack_60);
      piVar1 = apiStack_60[0];
      if (uVar5 == '\0') goto LAB_82e3031c;
      if (apiStack_60[0] == (int *)0x0) {
        uVar6 = 0xffffffffc00d36bb;
        goto LAB_82e30324;
      }
      uVar4 = (**(code **)(*apiStack_60[0] + 0x88))(apiStack_60[0]);
      iVar2 = *piVar1;
      if (uVar4 == uVar3) {
        (**(code **)(iVar2 + 8))(piVar1);
        if (*(uint *)(param_1 + 0xfc) <= uVar8) goto LAB_82e3031c;
        iVar2 = fn_82E2E188(pvVar7,uVar8);
        goto LAB_82e30314;
      }
      uVar4 = (**(code **)(iVar2 + 0x88))();
      if (uVar3 < uVar4) {
        iVar2 = fn_82E2F460(pvVar7,uVar8);
        goto LAB_82e30314;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xfc));
  }
  iVar2 = fn_82E2DF38((void *)(param_1 + 0x94),(int)param_2,apiStack_60);
LAB_82e30314:
  if (iVar2 == 0) {
LAB_82e3031c:
    uVar6 = 0xffffffff8007000e;
  }
LAB_82e30324:
  fn_82E50F10(param_1 + 0x54);
  return uVar6;
}
