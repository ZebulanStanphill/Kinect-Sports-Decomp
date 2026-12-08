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

extern int fn_82522ED8();
extern void fn_82526260();
extern void fn_8252DB70();
extern void fn_8265C990();
extern void fn_8265CA20();
extern unsigned __int64 fn_82A1C0F0();
extern int fn_82A1F238();
extern int fn_82A82440();
extern unsigned int lbl_821C2FA8;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_825236F8(longlong param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  
  puVar2 = (undefined4 *)param_1;
  *puVar2 = &lbl_821C2FA8;
  if (puVar2[0x71] == 0x3e5) {
    fn_82A1C0F0(param_1 + 0x1c4);
  }
  lVar7 = param_1 + 0xb6c;
  lVar5 = 4;
  do {
    puVar3 = (undefined4 *)*(int *)lVar7;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
      *(int *)lVar7 = 0;
    }
    lVar5 = lVar5 + -1;
    lVar7 = lVar7 + 4;
  } while (lVar5 != 0);
  if (puVar2[0x6b] != 0) {
    fn_82A82440((void *)(puVar2[0x6b] + 0xc));
  }
  if (puVar2[0x288] == 0) {
LAB_825237c4:
    if (puVar2[0x286] != 0) {
      fn_8265C990(puVar2[0x286],0x21006000);
      puVar2[0x286] = 0;
    }
LAB_825237e0:
    if ((puVar2[0x288] == 0) && (puVar2[0x287] != 0)) {
      fn_82A1F238();
      goto LAB_825237fc;
    }
  }
  else {
    if (((void *)puVar2[0x286] == (void *)0x0) || ((void *)puVar2[0x287] == (void *)0x0)) {
      if (puVar2[0x288] == 0) goto LAB_825237c4;
      goto LAB_825237e0;
    }
    puVar3 = puVar2 + 0x78;
    if (puVar2[0x26d] != 1) {
      puVar3 = puVar2 + 0x172;
    }
    fn_82526260(puVar3,(void *)puVar2[0x286],(void *)puVar2[0x287]);
    puVar2[0x286] = 0;
LAB_825237fc:
    puVar2[0x287] = 0;
  }
  if (((puVar2[0x2c4] == 0) || ((void *)puVar2[0x2c1] == (void *)0x0)) ||
     ((void *)puVar2[0x2c2] == (void *)0x0)) {
    if (puVar2[0x2c1] != 0) {
      fn_8265C990(puVar2[0x2c1],0x21006000);
      puVar2[0x2c1] = 0;
    }
    if (puVar2[0x2c2] == 0) goto LAB_82523874;
    fn_82A1F238();
  }
  else {
    puVar3 = puVar2 + 0x172;
    if (puVar2[0x26d] != 1) {
      puVar3 = puVar2 + 0x78;
    }
    fn_82526260(puVar3,(void *)puVar2[0x2c1],(void *)puVar2[0x2c2]);
    puVar2[0x2c1] = 0;
  }
  puVar2[0x2c2] = 0;
LAB_82523874:
  lVar7 = param_1 + 0xa24;
  lVar5 = 4;
  do {
    piVar8 = (int *)lVar7;
    if (*piVar8 != 0) {
      fn_82522ED8();
      *piVar8 = 0;
    }
    lVar6 = lVar7 + 0x20;
    lVar4 = 4;
    do {
      if (*(int *)lVar6 != 0) {
        fn_82522ED8();
        *(int *)lVar6 = 0;
      }
      lVar4 = lVar4 + -1;
      lVar6 = lVar6 + 0x10;
    } while (lVar4 != 0);
    if (piVar8[4] != 0) {
      fn_82A1F238();
      piVar8[4] = 0;
    }
    lVar6 = lVar7 + 0x60;
    lVar4 = 4;
    do {
      if (*(int *)lVar6 != 0) {
        fn_82A1F238();
        *(int *)lVar6 = 0;
      }
      lVar4 = lVar4 + -1;
      lVar6 = lVar6 + 0x10;
    } while (lVar4 != 0);
    if (piVar8[0x3c] != 0) {
      fn_82A1F238();
      piVar8[0x3c] = 0;
    }
    lVar6 = lVar7 + 0x100;
    lVar4 = 4;
    do {
      if (*(int *)lVar6 != 0) {
        fn_82A1F238();
        *(int *)lVar6 = 0;
      }
      lVar4 = lVar4 + -1;
      lVar6 = lVar6 + 0x10;
    } while (lVar4 != 0);
    lVar5 = lVar5 + -1;
    lVar7 = lVar7 + 4;
  } while (lVar5 != 0);
  memset(param_1 + 0xac4,0,0x40);
  if (puVar2[0x2df] != 0) {
    iVar1 = *(int *)(puVar2[0x2df] + 0x2c);
    if (iVar1 != 0) {
      fn_8265CA20(iVar1);
      *(undefined4 *)(puVar2[0x2df] + 0x2c) = 0;
    }
    if (puVar2[0x2df] != 0) {
      fn_8265CA20(puVar2[0x2df]);
      puVar2[0x2df] = 0;
    }
  }
  fn_8252DB70(puVar2);
  return;
}
