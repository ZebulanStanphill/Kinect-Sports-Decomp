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

extern void fn_82264E68();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82526C70();
extern void fn_8266F668();
extern int fn_82672C20();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8227A218(int param_1,ulonglong param_2,ulonglong param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  ulonglong *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  double dStack_c8;
  ulonglong auStack_c0 [2];
  undefined1 auStack_b0 [128];
  
  uVar7 = 1;
  *(undefined4 *)(param_1 + 0xfc) = 1;
  if (*(int *)(param_1 + 0xdc) != 0) {
    iVar5 = (int)param_3;
    if ((iVar5 < 0x14) || (99 < iVar5)) {
      uVar7 = 0;
    }
    piVar1 = *(int **)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x100) = uVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,param_2,param_3);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x10);
    for (puVar2 = (undefined4 *)*puVar6; puVar2 != puVar6; puVar2 = (undefined4 *)*puVar2) {
      iVar3 = puVar2[2];
      if ((ulonglong)*(uint *)(iVar3 + 0x10) == (param_2 & 0xffffffff)) {
        if (((0x28 < *(uint *)(iVar3 + 0x278)) && (*(uint *)(iVar3 + 0x278) < 100)) &&
           ((param_3 & 0xffffffff) == 0)) {
          puVar4 = auStack_c0;
          fn_8266F668(puVar4,*(int *)(param_1 + 8));
          fn_82264E68(puVar4,(void *)(iVar3 + 0x18),(void *)(iVar3 + 100));
        }
        *(int *)(iVar3 + 0x278) = iVar5;
        uStack_d0 = 0;
        uStack_cc = 0;
        fn_82273CD8(&uStack_d0,3);
        auStack_c0[0] = param_3 & 0xffffffff;
        dStack_c8 = (double)auStack_c0[0];
        fn_82526C70(auStack_b0,0x80,0xffffffff821a8218,iVar3 + 0x18);
        fn_82672C20(*(undefined4 *)(iVar3 + 8),auStack_b0,&uStack_d0,1);
        fn_82273C88(&uStack_d0);
        break;
      }
      puVar6 = *(undefined4 **)(param_1 + 0x10);
    }
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}
