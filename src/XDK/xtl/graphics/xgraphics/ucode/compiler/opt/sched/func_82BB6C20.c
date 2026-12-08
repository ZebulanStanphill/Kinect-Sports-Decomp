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

extern unsigned int fn_82B7BD28();
extern int fn_82BA03B8();
extern unsigned int fn_82BC0088();
extern unsigned int lbl_820E0214;

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_82BB6C20(int *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar9;
  longlong lVar7;
  longlong lVar8;
  
  pvVar1 = (void *)param_1[5];
  uVar9 = 0;
  if (*(int *)((int)pvVar1 + 4) != 0) {
    iVar5 = 0;
    do {
      if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
        piVar3 = (int *)(*(int *)((int)pvVar1 + 8) + iVar5);
      }
      else {
        piVar3 = (int *)fn_82BC0088(pvVar1,uVar9);
      }
      pvVar1 = (void *)param_1[5];
      if (*(int *)(*piVar3 + 0x28) == param_2) {
        if (uVar9 < *(uint *)((int)pvVar1 + 4)) {
          puVar4 = (undefined4 *)(*(int *)((int)pvVar1 + 8) + uVar9 * 4);
        }
        else {
          puVar4 = (undefined4 *)fn_82BC0088(pvVar1,uVar9);
        }
        return (undefined4 *)*puVar4;
      }
      uVar9 = uVar9 + 1;
      iVar5 = iVar5 + 4;
    } while (uVar9 < *(uint *)((int)pvVar1 + 4));
  }
  pvVar1 = *(void **)(*param_1 + 0x5b0);
  puVar4 = (undefined4 *)fn_82B7BD28(pvVar1,0x48);
  puVar6 = puVar4 + 1;
  *puVar4 = pvVar1;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1[5] + 4);
    puVar4[5] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar6 = &lbl_820E0214;
    puVar4[8] = 0xffffffff;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = param_2;
    puVar4[0xc] = uVar2;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[4] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
  }
  *(undefined1 *)(puVar6 + 0xe) = 0;
  pvVar1 = *(void **)(*param_1 + 0x5b0);
  puVar4 = (undefined4 *)fn_82B7BD28(pvVar1,0x14);
  lVar7 = (longlong)(int)puVar4 + 4;
  *puVar4 = pvVar1;
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    fn_82BA03B8(lVar7,*(undefined4 *)(*param_1 + 0x5b0));
  }
  puVar6[0xd] = (int)lVar7;
  pvVar1 = *(void **)(*param_1 + 0x5b0);
  puVar4 = (undefined4 *)fn_82B7BD28(pvVar1,0x14);
  lVar8 = (longlong)(int)puVar4 + 4;
  *puVar4 = pvVar1;
  lVar7 = 0;
  if (lVar8 != 0) {
    fn_82BA03B8(lVar8,*(undefined4 *)(*param_1 + 0x5b0));
    lVar7 = lVar8;
  }
  puVar6[0xc] = (int)lVar7;
  puVar4 = (undefined4 *)fn_82BC0088((void *)param_1[5],*(uint *)(param_1[5] + 4));
  *puVar4 = puVar6;
  return puVar6;
}
