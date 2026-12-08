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

extern void fn_82820EF8();
extern int fn_82824308();
extern unsigned char fn_82824338();
extern unsigned char fn_82824378();
extern int fn_828243B8();
extern unsigned char fn_828243E8();
extern unsigned char fn_82827750();
extern void fn_82829830();
extern int fn_82833628();

/* WARNING: Inlined function: __savegprlr_27 */

bool fn_82832980(undefined8 param_1,void *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uchar uVar6;
  int *piVar4;
  uint uVar5;
  int iVar7;
  void *pvVar8;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar6 = fn_82824338(param_2);
  if (uVar6 == '\0') {
    iVar1 = *param_4;
    iVar2 = *(int *)(iVar1 + 8);
    pvVar8 = (void *)(**(int **)(iVar2 + 0x388) + param_4[1] * 0x20);
    uStack_40 = param_3;
    fn_82829830(iVar1,&uStack_40);
    uVar6 = fn_828243E8((int)param_2);
    if (uVar6 != '\0') {
      return *(int *)((int)param_2 + 0x14) == 0;
    }
    uVar6 = fn_82824378(pvVar8);
    if ((((param_2 == pvVar8) && (uVar6 != '\0')) &&
        (uStack_4c = *(uint *)((int)pvVar8 + 0x1c), uStack_4c != 0)) &&
       (*(int *)((int)pvVar8 + 0x18) == 0)) {
      if (uStack_4c <= 1) {
        return false;
      }
      iStack_50 = (*(uint *)((int)pvVar8 + 0x10) / uStack_4c) * param_4[3];
      uStack_48 = uStack_4c;
      piVar4 = (int *)fn_82833628(*(void **)(iVar1 + 0x50),&iStack_50);
      iVar1 = *piVar4;
      iVar7 = iVar1 * 4 + *(int *)(iVar2 + 0x2e4);
    }
    else {
      uVar5 = fn_82824308(param_2);
      if (((uVar5 & 0xff) == 0) && (uVar5 = fn_828243B8(param_2), (uVar5 & 0xff) == 0)) {
        return true;
      }
      uStack_4c = *(uint *)((int)param_2 + 0x10);
      if (uStack_4c <= 1) {
        return false;
      }
      uStack_48 = *(uint *)((int)pvVar8 + 0x10);
      iStack_50 = param_4[3];
      piVar4 = (int *)fn_82833628(*(void **)(iVar1 + 0x50),&iStack_50);
      iVar1 = *piVar4;
      iVar7 = iVar1 * 4 + *(int *)(iVar2 + 0x2e4);
    }
    iVar3 = *(int *)(iVar2 + 0x2d8);
    *piVar4 = iVar1 + 1;
    *(undefined4 *)(iVar7 + iVar3) = uStack_3c;
    uVar6 = fn_82827750(iVar2);
    if (uVar6 != '\0') {
      fn_82820EF8((void *)(iVar7 + iVar3),4);
    }
    *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
  }
  return false;
}
