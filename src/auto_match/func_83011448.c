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

extern void fn_8300F2C0();
extern void fn_8300F848();
extern int fn_83010658();
extern int fn_83019E38();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_83011448(void *param_1,int param_2,void *param_3,char param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  
  for (puVar1 = *(undefined4 **)((int)param_1 + 0x70); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar8 = puVar1[2];
    pvVar2 = *(void **)(iVar8 + 8);
    if (((((*(uint *)((int)pvVar2 + 0x14) & 0xff00000) != 0x300000) || (param_4 != '\0')) &&
        ((param_2 == 0 || (param_2 == *(int *)(iVar8 + 0x34))))) &&
       ((uVar7 = fn_83010658((int)param_1,pvVar2,param_3), (uVar7 & 0xff) == 0 &&
        ((*(uint *)((int)pvVar2 + 0x14) & 0xffffff00) != 0x5010000)))) {
      *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
    }
  }
  puVar6 = *(undefined4 **)((int)param_1 + 0x50);
  puVar1 = (undefined4 *)0x0;
  while (puVar5 = puVar6, puVar5 != (undefined4 *)0x0) {
    pvVar2 = (void *)puVar5[2];
    pvVar3 = *(void **)((int)pvVar2 + 8);
    if (((((*(uint *)((int)pvVar3 + 0x14) & 0xff00000) == 0x300000) && (param_4 == '\0')) ||
        ((param_2 != 0 && (param_2 != *(int *)((int)pvVar2 + 0x34))))) ||
       ((uVar7 = fn_83010658((int)param_1,pvVar3,param_3), (uVar7 & 0xff) != 0 ||
        ((*(uint *)((int)pvVar3 + 0x14) & 0xffffff00) == 0x5010000)))) {
      puVar6 = (undefined4 *)*puVar5;
      puVar1 = puVar5;
    }
    else {
      uVar4 = *(undefined4 *)((int)pvVar3 + 0x10);
      uStack_80 = CONCAT44(pvVar2,(*((unsigned int *)(&(uStack_80)) + 1)));
      *(undefined4 *)((int)pvVar2 + 0x14) = *(undefined4 *)((int)param_1 + 0x90);
      *(undefined4 *)((int)pvVar2 + 0x30) = 0;
      iVar8 = fn_83019E38((int)param_1 + 0x70,uVar4,&uStack_80);
      if (iVar8 != 1) {
        fn_8300F848((int)param_1,pvVar2);
        fn_8300F2C0(param_1,pvVar2);
      }
      puStack_78 = (undefined4 *)*puVar5;
      if (puVar5 == *(undefined4 **)((int)param_1 + 0x50)) {
        *(undefined4 **)((int)param_1 + 0x50) = puStack_78;
      }
      else {
        *puVar1 = puStack_78;
      }
      if (puVar5 == *(undefined4 **)((int)param_1 + 0x54)) {
        *(undefined4 **)((int)param_1 + 0x54) = puVar1;
      }
      uStack_80 = CONCAT44(puStack_78,puVar1);
      *puVar5 = *(undefined4 *)((int)param_1 + 0x58);
      *(undefined4 **)((int)param_1 + 0x58) = puVar5;
      *(int *)((int)param_1 + 100) = *(int *)((int)param_1 + 100) + -1;
      puVar6 = puStack_78;
      puStack_74 = puVar1;
    }
  }
  return;
}
