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
extern int fn_82C1E938();
extern int fn_82C1EAB8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

int fn_82C21A58(void *param_1,longlong param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  ushort uStack_70;
  undefined2 uStack_6e;
  ushort *puStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [3];
  
  piVar1 = *(int **)((int)param_1 + 0x1c);
  uVar9 = 0;
  uStack_60 = 0;
  uVar4 = param_2 - 0x18;
  uStack_68 = 0;
  puStack_6c = (ushort *)0x0;
  uStack_64 = (undefined4)uVar4;
  uStack_70 = 0;
  auStack_5c[0] = 0;
  uStack_6e = 0;
  iVar3 = (**(code **)(*piVar1 + 0xc))(*piVar1,uVar4);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (1 < (uVar4 & 0xffffffff)) {
    iVar3 = fn_82C1E938(param_1,&uStack_70,&uStack_60,&uStack_68,&uStack_64);
    uVar2 = uStack_70;
    if (iVar3 < 0) {
      return iVar3;
    }
    lVar5 = 2;
    if (((*(short *)(piVar1[1] + 0x2e) < 1) &&
        (uVar6 = (ulonglong)uStack_70, uVar6 * 6 + 2 <= (uVar4 & 0xffffffff))) && (uVar6 < 0x80)) {
      iVar3 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,8,&puStack_6c);
      if (iVar3 < 0) {
        return iVar3;
      }
      puStack_6c[0] = 0;
      puStack_6c[1] = 0;
      puStack_6c[2] = 0;
      puStack_6c[3] = 0;
      *(ushort **)(piVar1[1] + 0x68) = puStack_6c;
      *puStack_6c = uVar2;
      iVar3 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,(uint)(uVar6 << 3),puStack_6c + 2);
      if (iVar3 < 0) {
        return iVar3;
      }
      memset(*(undefined4 *)(puStack_6c + 2),0,uVar6 << 3);
      if (uVar6 != 0) {
        uVar7 = 8;
        puVar8 = (undefined4 *)(*(int *)(puStack_6c + 2) + -4);
        do {
          if ((uVar4 & 0xffffffff) < (uVar7 & 0xffffffff)) {
            return -0x7faffff4;
          }
          iVar3 = fn_82C1E938(param_1,&uStack_6e,&uStack_60,&uStack_68,&uStack_64);
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = fn_82C1EAB8(param_1,auStack_5c,&uStack_60,&uStack_68,&uStack_64);
          if (iVar3 < 0) {
            return iVar3;
          }
          lVar5 = lVar5 + 6;
          uVar7 = uVar7 + 6;
          uVar9 = uVar9 + 1 & 0xffff;
          *(undefined2 *)(puVar8 + 1) = uStack_6e;
          puVar8 = puVar8 + 2;
          *puVar8 = auStack_5c[0];
        } while (uVar9 < uVar6);
      }
      piVar1[0x11] = 1;
      *(short *)(piVar1[1] + 0x2e) = *(short *)(piVar1[1] + 0x2e) + 1;
      uVar9 = (uVar4 - uStack_68) - lVar5;
      if (uVar9 == 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*piVar1 + 0x14))(*piVar1,uVar9);
      if (-1 < iVar3) {
        *(ulonglong *)(piVar1 + 2) = (uVar9 & 0xffffffff) + *(longlong *)(piVar1 + 2);
        return iVar3;
      }
      return iVar3;
    }
  }
  return -0x7faffff4;
}
