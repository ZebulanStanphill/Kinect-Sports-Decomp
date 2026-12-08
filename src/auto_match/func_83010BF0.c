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

extern int fn_82FA5190();
extern void fn_8300F848();
extern unsigned char fn_83010770();
extern int fn_83019E38();
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_19 */

int fn_83010BF0(int param_1,void *param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  dword dVar7;
  uchar uVar10;
  int iVar8;
  int iVar9;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  
  iVar9 = param_1;
  for (puVar1 = *(undefined4 **)(param_1 + 0x70); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar8 = puVar1[2];
    iVar2 = *(int *)(iVar8 + 8);
    if (param_2 == (void *)0x0) {
LAB_83010c50:
      uVar5 = *(uint *)(iVar2 + 0x14) >> 8;
      if (((((uVar5 & 0xff000) != 0x3000) || (param_4 != '\0')) &&
          ((param_3 == 0 || (param_3 == *(int *)(iVar8 + 0x34))))) && (uVar5 != 0x50100)) {
        *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
      }
    }
    else {
      uVar10 = fn_83010770(param_1,param_2,*(void **)(iVar2 + 0x10));
      iVar9 = (int)(char)uVar10;
      if (uVar10 != '\0') goto LAB_83010c50;
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x50);
  puVar1 = (undefined4 *)0x0;
  do {
    while( true ) {
      puVar6 = puVar3;
      if (puVar6 == (undefined4 *)0x0) {
        return iVar9;
      }
      puVar3 = (undefined4 *)puVar6[2];
      iVar8 = puVar3[2];
      if (param_2 == (void *)0x0) break;
      uVar10 = fn_83010770(param_1,param_2,*(void **)(iVar8 + 0x10));
      iVar9 = (int)(char)uVar10;
      if (uVar10 != '\0') break;
LAB_83010dfc:
      puVar3 = (undefined4 *)*puVar6;
      puVar1 = puVar6;
    }
    uVar5 = *(uint *)(iVar8 + 0x14) >> 8;
    if ((((uVar5 & 0xff000) == 0x3000) && (param_4 == '\0')) ||
       (((param_3 != 0 && (param_3 != puVar3[0xd])) || (uVar5 == 0x50100)))) goto LAB_83010dfc;
    uVar4 = *(undefined4 *)(iVar8 + 0x10);
    uStack_80 = CONCAT44(puVar3,(*((unsigned int *)(&(uStack_80)) + 1)));
    puVar3[5] = *(undefined4 *)(param_1 + 0x90);
    puVar3[0xc] = 0;
    iVar8 = fn_83019E38(param_1 + 0x70,uVar4,&uStack_80);
    iVar9 = 1;
    if (iVar8 != 1) {
      fn_8300F848(param_1,puVar3);
      (**(code **)(*(int *)puVar3[2] + 8))();
      dVar7 = lbl_831BC768;
      (**(code **)*puVar3)(puVar3,0);
      iVar9 = fn_82FA5190(dVar7,puVar3);
    }
    puStack_78 = (undefined4 *)*puVar6;
    if (puVar6 == *(undefined4 **)(param_1 + 0x50)) {
      *(undefined4 **)(param_1 + 0x50) = puStack_78;
    }
    else {
      *puVar1 = puStack_78;
    }
    if (puVar6 == *(undefined4 **)(param_1 + 0x54)) {
      *(undefined4 **)(param_1 + 0x54) = puVar1;
    }
    uStack_80 = CONCAT44(puStack_78,puVar1);
    *puVar6 = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 **)(param_1 + 0x58) = puVar6;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    puVar3 = puStack_78;
    puStack_74 = puVar1;
  } while( true );
}
