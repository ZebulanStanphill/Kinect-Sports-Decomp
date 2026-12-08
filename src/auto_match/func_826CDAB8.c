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

extern void fn_8267BE38();
extern int fn_82683D70();
extern void fn_82684A58();
extern int fn_8268C510();
extern void fn_826C8C70();
extern void fn_826C8EB8();
extern void fn_826CD260();
extern unsigned int fn_826E7408();
extern int fn_826E7800();
extern void fn_826E7BA8();
extern int fn_826E8858();
extern void fn_826F4EC0();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_826CDAB8(int param_1,void *param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint *puVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  void *pvVar12;
  void *pvVar13;
  char in_RESERVE;
  byte in_cr0;
  uint uStack_90;
  code *apcStack_8c [3];
  undefined1 auStack_80 [24];
  
  pvVar13 = *(void **)((int)param_2 + 0x314);
  if (pvVar13 == (void *)0x0) {
    pvVar13 = (void *)((int)param_2 + 0x28);
  }
  uVar5 = fn_826E7408((int)pvVar13);
  *(int *)((int)param_2 + 0x2ec) = param_1;
  *(undefined4 *)((int)param_2 + 0x2e8) = 1;
  *(undefined1 *)((int)pvVar13 + 0x15) = 0;
  if (*(int *)((int)pvVar13 + 0x30) - *(int *)((int)pvVar13 + 0x2c) < 2) {
    fn_826E7800(pvVar13,2);
  }
  puVar11 = (undefined1 *)(*(int *)((int)pvVar13 + 0x3c) + *(int *)((int)pvVar13 + 0x2c));
  uVar1 = puVar11[1];
  uVar2 = *puVar11;
  *(int *)((int)pvVar13 + 0x2c) = *(int *)((int)pvVar13 + 0x2c) + 2;
  uVar4 = CONCAT11(uVar1,uVar2);
  *(uint *)(param_1 + 0x18) = (uint)uVar4;
  if (uVar4 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  pvVar12 = (void *)(param_1 + 0x20);
  fn_826CD260(pvVar12,*(uint *)(param_1 + 0x18));
  fn_826C8C70(pvVar13,0xffffffff8200c050,*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar6 = (*(int *)((int)pvVar13 + 0x34) - *(int *)((int)pvVar13 + 0x30)) +
          *(int *)((int)pvVar13 + 0x2c);
  while (uVar6 < uVar5) {
    uVar6 = fn_826E8858(pvVar13,auStack_80);
    apcStack_8c[0] = (code *)0x0;
    fn_8268C510(&uStack_90,
                ((ulonglong)*(uint *)(*(int *)((int)param_2 + 0x20) + 0x24) & 0xfffffffc) + 8);
    fn_826C8EB8(param_2,&uStack_90,auStack_80,1);
    lVar8 = ((ulonglong)uStack_90 & 0xfffffffc) + 4;
    do {
      puVar9 = (uint *)lVar8;
      uVar10 = (ulonglong)*puVar9;
      if (in_RESERVE != '\0') {
        uVar7 = storeWordConditionalIndexed(uVar10 - 1,0,lVar8);
        *puVar9 = uVar7;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    in_cr0 = (uVar10 == 1) << 1;
    if (uVar10 == 1) {
      fn_8267BE38((uint)((ulonglong)uStack_90 & 0xfffffffc));
    }
    if (uVar6 == 1) {
      if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x24)) {
        fn_826CD260(pvVar12,*(int *)(param_1 + 0x24) + 1);
        fn_82684A58(pvVar13,0xffffffff8200c000,*param_3 & 0xffff,*(undefined4 *)(param_1 + 0x18),
                    (ulonglong)*(uint *)(param_1 + 0x1c) + 1);
      }
      fn_826F4EC0(param_2);
      fn_826C8C70(pvVar13,0xffffffff8200bfbc,(short)*param_3);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    }
    else {
      uVar7 = fn_82683D70(uVar6,apcStack_8c);
      bVar3 = (uVar7 & 0xff) == 0;
      in_cr0 = bVar3 << 1;
      if (bVar3) {
        fn_826C8C70(pvVar13,0xffffffff8200bfe0,uVar6);
      }
      else {
        (*apcStack_8c[0])(param_2,auStack_80);
      }
    }
    fn_826E7BA8(pvVar13);
    uVar6 = (*(int *)((int)pvVar13 + 0x34) - *(int *)((int)pvVar13 + 0x30)) +
            *(int *)((int)pvVar13 + 0x2c);
  }
  if ((*(int *)((*(int *)((int)param_2 + 0x2e8) + 0x3f) * 0xc + (int)param_2) == 0) &&
     ((*(int *)((int)param_2 + 0x2e8) != 0 || (*(int *)((int)param_2 + 0x30c) == 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x24)) {
      fn_826CD260(pvVar12,*(int *)(param_1 + 0x24) + 1);
      fn_82684A58(pvVar13,0xffffffff8200c000,*param_3 & 0xffff,*(undefined4 *)(param_1 + 0x18),
                  (ulonglong)*(uint *)(param_1 + 0x1c) + 1);
    }
    fn_826F4EC0(param_2);
  }
  *(undefined4 *)((int)param_2 + 0x2e8) = 0;
  *(undefined4 *)((int)param_2 + 0x2ec) = 0;
  fn_826C8C70(pvVar13,0xffffffff8200bf98,(short)*param_3);
  return;
}
