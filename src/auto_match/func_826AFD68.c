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

extern void fn_82683270();
extern void fn_826944C8();
extern unsigned char fn_82695608();
extern int fn_82697210();
extern int fn_826972E0();
extern void fn_826ABE30();
extern int fn_826AE1D8();
extern void fn_826AF618();
extern int fn_826F9000();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_826AFD68(int *param_1)

{
  void *pvVar1;
  uchar uVar5;
  void *pvVar3;
  longlong lVar2;
  int iVar4;
  uint uVar7;
  ulonglong uVar6;
  double dVar8;
  double dVar9;
  undefined4 *apuStack_60 [4];
  int iStack_50;
  undefined1 uStack_4c;
  uchar uStack_4b;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pvVar1 = (void *)*param_1;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_4b = 0;
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  uStack_34 = 0;
  uStack_38 = 0;
  pvVar3 = (void *)(*(uint *)((int)pvVar1 + 8) - 0x10);
  if (*(uint *)((int)pvVar1 + 8) <= *(uint *)((int)pvVar1 + 0xc)) {
    pvVar3 = *(void **)((int)pvVar1 + 0x14);
  }
  uVar5 = fn_82695608(pvVar3,pvVar1);
  iStack_50 = fn_826AE1D8(*param_1,*(undefined4 *)(*param_1 + 8));
  if ((iStack_50 == 0) && ((*(byte *)((int)param_1 + 0x36) & 0x80) != 0)) {
    fn_82697210(apuStack_60,*(undefined4 *)(*param_1 + 8),*param_1);
    fn_826ABE30(param_1 + 9,0xffffffff820077b8,*apuStack_60[0]);
    uVar7 = apuStack_60[0][2];
    apuStack_60[0][2] = (int)((ulonglong)uVar7 - 1);
    if ((ulonglong)uVar7 - 1 == 0) {
      fn_826944C8((int)apuStack_60[0]);
    }
  }
  pvVar1 = (void *)*param_1;
  pvVar3 = (void *)0x0;
  uVar7 = (*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc) >> 4) +
          (*(int *)((int)pvVar1 + 0x1c) + -1) * 0x20;
  if (1 < uVar7) {
    uVar7 = uVar7 - 2;
    pvVar3 = (void *)(*(int *)((uVar7 >> 3 & 0x1ffffffc) + *(int *)((int)pvVar1 + 0x18)) +
                     (uVar7 & 0x1f) * 0x10);
  }
  uStack_4b = fn_82695608(pvVar3,pvVar1);
  if (uStack_4b != '\0') {
    iVar4 = *param_1;
    lVar2 = 0;
    uVar6 = (longlong)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 0xc) >> 4) +
            ((ulonglong)*(uint *)(iVar4 + 0x1c) - 1 & 0x7ffffff) * 0x20;
    if (5 < (uVar6 & 0xffffffff)) {
      uVar6 = uVar6 - 6;
      lVar2 = (ulonglong)
              *(uint *)(((uint)((uVar6 & 0xffffffff) >> 3) & 0x1ffffffc) + *(int *)(iVar4 + 0x18)) +
              (uVar6 & 0x1f) * 0x10;
    }
    dVar8 = (double)fn_826972E0(lVar2);
    iVar4 = *param_1;
    lVar2 = 0;
    dVar9 = 20.0;
    fStack_48 = (float)dVar8 * 20.0;
    uVar6 = (longlong)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 0xc) >> 4) +
            ((ulonglong)*(uint *)(iVar4 + 0x1c) - 1 & 0x7ffffff) * 0x20;
    if (4 < (uVar6 & 0xffffffff)) {
      uVar6 = uVar6 - 5;
      lVar2 = (ulonglong)
              *(uint *)(((uint)((uVar6 & 0xffffffff) >> 3) & 0x1ffffffc) + *(int *)(iVar4 + 0x18)) +
              (uVar6 & 0x1f) * 0x10;
    }
    dVar8 = (double)fn_826972E0(lVar2);
    iVar4 = *param_1;
    lVar2 = 0;
    fStack_44 = (float)((double)(float)dVar8 * dVar9);
    uVar6 = (longlong)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 0xc) >> 4) +
            ((ulonglong)*(uint *)(iVar4 + 0x1c) - 1 & 0x7ffffff) * 0x20;
    if (3 < (uVar6 & 0xffffffff)) {
      uVar6 = uVar6 - 4;
      lVar2 = (ulonglong)*(uint *)(((uint)uVar6 >> 3 & 0x1ffffffc) + *(int *)(iVar4 + 0x18)) +
              (uVar6 & 0x1f) * 0x10;
    }
    dVar8 = (double)fn_826972E0(lVar2);
    iVar4 = *param_1;
    lVar2 = 0;
    fStack_40 = (float)((double)(float)dVar8 * dVar9);
    uVar6 = (longlong)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 0xc) >> 4) +
            ((ulonglong)*(uint *)(iVar4 + 0x1c) - 1 & 0x7ffffff) * 0x20;
    if (2 < (uVar6 & 0xffffffff)) {
      uVar6 = uVar6 - 3;
      lVar2 = (ulonglong)
              *(uint *)(((uint)((uVar6 & 0xffffffff) >> 3) & 0x1ffffffc) + *(int *)(iVar4 + 0x18)) +
              (uVar6 & 0x1f) * 0x10;
    }
    dVar8 = (double)fn_826972E0(lVar2);
    fStack_3c = (float)((double)(float)dVar8 * dVar9);
    fn_82683270((void *)(*param_1 + 8),4);
  }
  if (iStack_50 != 0) {
    fn_826F9000(&iStack_50,uVar5);
    iVar4 = (**(code **)(**(int **)(*param_1 + 0x74) + 0x40))();
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xa08) = iStack_50;
      *(undefined1 *)(iVar4 + 0xa0c) = uStack_4c;
      *(uchar *)(iVar4 + 0xa0d) = uStack_4b;
      *(float *)(iVar4 + 0xa14) = fStack_44;
      *(float *)(iVar4 + 0xa10) = fStack_48;
      *(float *)(iVar4 + 0xa18) = fStack_40;
      *(float *)(iVar4 + 0xa1c) = fStack_3c;
      *(undefined4 *)(iVar4 + 0xa20) = uStack_38;
      *(undefined4 *)(iVar4 + 0xa24) = uStack_34;
    }
  }
  fn_826AF618((void *)(*param_1 + 8));
  return;
}
