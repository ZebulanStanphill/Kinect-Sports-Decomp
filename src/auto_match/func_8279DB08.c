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

extern void fn_8267C498();
extern unsigned int fn_8278FDC8();
extern int fn_8279B4E0();
extern int fn_8279B5B8();
extern void fn_8279B858();
extern int fn_8279B930();
extern void fn_8279CDC0();
extern unsigned int fn_827A2BA0();
extern void fn_827A8420();
extern int fn_827A84D0();
extern unsigned int fn_827A8598();
extern void fn_827A9870();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8279DB08(uint *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  uint *puVar8;
  undefined1 auStack_f0 [184];
  
  param_1[1] = param_2;
  param_1[2] = *(uint *)(param_2 + 0xc);
  uVar4 = fn_8279B5B8(auStack_f0,*param_1,param_2);
  fn_8279B930(param_1 + 4,uVar4);
  fn_8279B858(auStack_f0);
  uVar4 = fn_8279B4E0(auStack_f0);
  uVar4 = fn_8279B930(param_1 + 0x8b,uVar4);
  uVar4 = fn_8279B930(param_1 + 0x60,uVar4);
  fn_8279B930(param_1 + 0x35,uVar4);
  fn_8279B858(auStack_f0);
  param_1[0x2c] = (uint)((float)*(ushort *)(*param_1 + 0x13a) * 0.05);
  iVar1 = *(int *)(*param_1 + 0x114);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x14);
    if (iVar1 == 0) {
LAB_8279dbe0:
      bVar3 = false;
    }
    else {
      uVar5 = fn_8278FDC8((void *)(iVar1 + 0x14));
      bVar3 = true;
      if (uVar5 == 0) goto LAB_8279dbe0;
    }
    if (bVar3) {
      uVar5 = *(uint *)(*(int *)(*param_1 + 0x114) + 0x14);
      if (uVar5 != 0) {
        *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
      }
      if ((void *)param_1[0xb] != (void *)0x0) {
        fn_8267C498((void *)param_1[0xb]);
      }
      param_1[0xb] = uVar5;
      param_1[0xc] = *(uint *)(uVar5 + 0x30);
      uVar5 = fn_8278FDC8((void *)(uVar5 + 0x14));
      param_1[0xd] = uVar5;
    }
  }
  fn_8279CDC0(param_1);
  uVar5 = param_1[0xd] + *(int *)(param_2 + 4);
  if ((*(ushort *)(param_1[2] + 0x16) >> 7 & 1) != 0) {
    bVar3 = true;
    if ((*(ushort *)(param_1[2] + 0x16) & 0x8000) != 0) goto LAB_8279dc70;
  }
  bVar3 = false;
LAB_8279dc70:
  if (bVar3) {
    uVar5 = uVar5 + 1;
  }
  uVar6 = fn_827A8598(uVar5,uVar5 << 1,1);
  if (uVar6 < 0x400) {
    puVar8 = param_1 + 0x14c;
    if (puVar8 == (uint *)0x0) {
      puVar8 = (uint *)0x0;
    }
    else {
      *puVar8 = 0;
    }
    param_1[3] = (uint)puVar8;
    *puVar8 = *puVar8 & 0xf0000000 | uVar6 & 0xfffffff;
  }
  else {
    puVar8 = (uint *)param_1[0x24c];
    if (puVar8 == (uint *)0x0) {
      pvVar7 = (void *)(*param_1 + 0xe4);
      fn_827A8420(pvVar7,uVar6 + 100,1);
      param_1[0x24c] = (uint)pvVar7;
      param_1[3] = (uint)pvVar7;
    }
    else {
      if ((*puVar8 & 0xfffffff) <= uVar6) {
        fn_827A9870((ulonglong)*param_1 + 0xe4,(uint)puVar8);
        pvVar7 = (void *)(*param_1 + 0xe4);
        fn_827A8420(pvVar7,uVar6 + 100,1);
        param_1[0x24c] = (uint)pvVar7;
      }
      param_1[3] = param_1[0x24c];
    }
  }
  puVar8 = (uint *)param_1[3];
  *puVar8 = *puVar8 & 0xfffffff | 0x40000000;
  puVar8[6] = 0;
  puVar8[8] = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *(undefined2 *)((int)puVar8 + 0x26) = 0;
  *(undefined2 *)(puVar8 + 10) = 0;
  puVar8[4] = 0;
  puVar8[3] = 0;
  puVar8[5] = 0;
  *(uint *)param_1[3] = *(uint *)param_1[3] & 0xbfffffff;
  piVar2 = (int *)param_1[3];
  if (*piVar2 < 0) {
    *(char *)(piVar2 + 7) = (char)uVar5;
  }
  else {
    piVar2[1] = uVar5;
  }
  uVar5 = *(uint *)(param_2 + 0x1c);
  if (*(void **)(*param_1 + 0x114) != (void *)0x0) {
    uVar5 = fn_827A2BA0(*(void **)(*param_1 + 0x114),uVar5);
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 < 0) {
    piVar2[2] = uVar5 & 0xffffff | piVar2[2] & 0xff000000U;
  }
  else {
    piVar2[2] = uVar5;
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 < 0) {
    uVar5 = (uint)*(byte *)(piVar2 + 7);
  }
  else {
    uVar5 = piVar2[1];
  }
  iVar1 = 0x1e;
  if (-1 < *piVar2) {
    iVar1 = 0x2a;
  }
  uVar6 = fn_827A84D0();
  param_1[0x28] = uVar5;
  param_1[0x29] = 0;
  param_1[0x26] = uVar6;
  param_1[0x25] = (int)piVar2 + iVar1;
  param_1[0x27] = 0;
  param_1[0x250] = 0;
  param_1[0x251] = 0;
  param_1[0xb9] = 1;
  param_1[0xba] = 1;
  param_1[0xbc] = 0;
  *(undefined1 *)(param_1 + 0x14a) = 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  param_1[0x252] = 0;
  param_1[0xb6] = (uint)(*(float *)(*param_1 + 0x44) - *(float *)(*param_1 + 0x3c));
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  return;
}
