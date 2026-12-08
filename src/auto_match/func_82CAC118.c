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

extern unsigned int DAT_821064f8;
extern unsigned int DAT_82106604;
extern void fn_82923B38();
extern int fn_82C562F0();
extern void fn_82C563B0();
extern void fn_82CAC088();
extern unsigned int lbl_821065DC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

ulonglong fn_82CAC118(int param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  ulonglong uVar9;
  
  uVar9 = (ulonglong)*(uint *)(param_1 + 0x6070) + 8;
  uVar2 = fn_82C562F0(uVar9,0x34,0xffffffff82196582);
  if ((uVar2 & 0xffffffff) != 0) {
    memset(uVar2,0,0x34);
    puVar3 = (undefined4 *)uVar2;
    *puVar3 = param_3;
    pvVar4 = (void *)fn_82C562F0(uVar9,0xc,0xffffffff82196582);
    puVar3[0xb] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      fn_82C563B0(uVar9,uVar2);
      return 0;
    }
    fn_82923B38(pvVar4);
    puVar3[4] = param_2;
    puVar3[5] = 1 << (param_2 & 0x3f);
    if ((int)param_2 < 4) {
      puVar3[3] = 0x4d;
      puVar7 = &DAT_821064f8;
      puVar3[1] = 0x4d;
    }
    else if (param_2 == 4) {
      puVar3[3] = 0xc;
      puVar7 = &DAT_82106604;
      puVar3[1] = 0xc;
    }
    else {
      puVar3[3] = 0x22;
      puVar7 = &lbl_821065DC;
      puVar3[1] = 0x22;
    }
    puVar3[2] = puVar7;
    uVar5 = fn_82C562F0(uVar9,((ulonglong)(uint)puVar3[1] + 2 & 0x3fffffff) << 2,0xffffffff82196582)
    ;
    puVar3[0xc] = uVar5;
    iVar6 = fn_82C562F0(uVar9,puVar3[1] << 2,0xffffffff82196582);
    puVar3[10] = iVar6;
    puVar3[9] = 0;
    if ((puVar3[0xc] != 0) && (iVar6 != 0)) {
      memset(puVar3[0xc],0,((ulonglong)(uint)puVar3[1] + 2 & 0x3fffffff) << 2);
      iVar6 = 0;
      if ((int)puVar3[1] < 1) {
        return uVar2;
      }
      iVar8 = 0;
      do {
        pbVar1 = (byte *)(puVar3[2] + iVar6);
        iVar6 = iVar6 + 1;
        *(int *)(puVar3[10] + iVar8) = (1 << (*pbVar1 & 0x3f)) + -1;
        iVar8 = iVar8 + 4;
      } while (iVar6 < (int)puVar3[1]);
      return uVar2;
    }
    fn_82CAC088(param_1,puVar3);
  }
  return 0;
}
