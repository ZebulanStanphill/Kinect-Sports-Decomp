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

extern unsigned int DAT_0000000b;
extern long fn_82C10AD0();
extern unsigned __int64 fn_82C10B28();
extern int fn_82C1EAB8();
extern int fn_82C1EFD0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82C217D0(void *param_1,longlong param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint *puStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  
  piVar1 = *(int **)((int)param_1 + 0x1c);
  uVar6 = param_2 - 0x18;
  uStack_44 = 0;
  uStack_4c = 0;
  puStack_50 = (uint *)0x0;
  uStack_48 = (undefined4)uVar6;
  auStack_40[0] = 0;
  iVar3 = (**(code **)(*piVar1 + 0xc))(*piVar1,uVar6);
  if (iVar3 < 0) goto LAB_82c21a20;
  iVar3 = piVar1[1];
  if (*(short *)(iVar3 + 0x40) < 1) {
    if (*(int *)(iVar3 + 0x78) == 0) {
      iVar3 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,0x10,(void *)(iVar3 + 0x78));
      if (iVar3 < 0) goto LAB_82c21a20;
      puVar4 = *(undefined4 **)(piVar1[1] + 0x78);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    puVar4 = (undefined4 *)(*(int *)(piVar1[1] + 0x78) + 0xc);
    if (*(int *)(*(int *)(piVar1[1] + 0x78) + 0xc) == 0) {
      iVar3 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,8,puVar4);
      if (iVar3 < 0) goto LAB_82c21a20;
      puVar2 = (undefined4 *)*puVar4;
      *puVar2 = 0;
      puVar2[1] = 0;
      puStack_50 = (uint *)*puVar4;
      if ((uVar6 & 0xffffffff) < 4) {
        iVar3 = -0x7faffff4;
        goto LAB_82c21a20;
      }
      iVar3 = fn_82C1EAB8(param_1,auStack_40,&uStack_44,&uStack_4c,&uStack_48);
      if (iVar3 < 0) goto LAB_82c21a20;
      if (7 < (uVar6 & 0xffffffff)) {
        iVar3 = fn_82C1EAB8(param_1,puStack_50,&uStack_44,&uStack_4c,&uStack_48);
        if (iVar3 < 0) goto LAB_82c21a20;
        uVar5 = 8;
        if (*puStack_50 != 0) {
          iVar3 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,*puStack_50,puStack_50 + 1);
          if (iVar3 < 0) goto LAB_82c21a20;
          memset(puStack_50[1],0,*puStack_50);
          uVar5 = (ulonglong)*puStack_50 + 8;
          if ((uVar6 & 0xffffffff) < (uVar5 & 0xffffffff)) {
            iVar3 = -0x7faffff4;
            goto LAB_82c21a20;
          }
          iVar3 = fn_82C1EFD0(param_1,(void *)puStack_50[1],*puStack_50,&uStack_44,&uStack_4c,
                              &uStack_48);
          if (iVar3 < 0) goto LAB_82c21a20;
        }
        *(short *)(piVar1[1] + 0x40) = *(short *)(piVar1[1] + 0x40) + 1;
        uVar5 = (uVar6 - uStack_4c) - uVar5;
        if (uVar5 == 0) {
          return iVar3;
        }
        iVar3 = (**(code **)(*piVar1 + 0x14))(*piVar1,uVar5);
        if (-1 < iVar3) {
          *(ulonglong *)(piVar1 + 2) = (uVar5 & 0xffffffff) + *(longlong *)(piVar1 + 2);
          return iVar3;
        }
        goto LAB_82c21a20;
      }
    }
  }
  iVar3 = -0x7faffff4;
LAB_82c21a20:
  if (puStack_50 != (uint *)0x0) {
    fn_82C10B28((ulonglong)(uint)piVar1[0x38],0xb,puStack_50 + 1);
    fn_82C10B28((ulonglong)(uint)piVar1[0x38],0xb,&puStack_50);
  }
  return iVar3;
}
