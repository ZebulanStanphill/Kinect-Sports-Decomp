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

extern int __0AudioVariant_c_Soundscape_R1__QAA_I_Z();
extern int fn_82230300();
extern void fn_822315A0();
extern void fn_8228ED20();
extern int fn_822A8BC0();
extern int fn_822A8D30();
extern int fn_8251FA58();
extern int fn_82536CC8();
extern void fn_8265CA20();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_821AC454;
extern unsigned int lbl_8327F874;

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Removing unreachable block (ram,0x822a9220) */
/* WARNING: Removing unreachable block (ram,0x822a9224) */
/* WARNING: Removing unreachable block (ram,0x822a9240) */
/* WARNING: Removing unreachable block (ram,0x822a9250) */
/* WARNING: Removing unreachable block (ram,0x822a9258) */
/* WARNING: Removing unreachable block (ram,0x822a926c) */
/* WARNING: Removing unreachable block (ram,0x822a9270) */

void fn_822A91E0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  
  piVar6 = param_1 + 0x23;
  *param_1 = &lbl_821AC454;
  puVar7 = (undefined4 *)param_1[0x23];
  if (puVar7 != (undefined4 *)param_1[0x24]) {
    puVar1 = (undefined4 *)param_1[0x24];
    if (puVar7 != puVar1) {
      puVar8 = puVar7 + 1;
      do {
        if ((void *)*puVar8 != (void *)0x0) {
          fn_822315A0((void *)*puVar8);
        }
        puVar4 = puVar8 + 3;
        puVar8 = puVar8 + 4;
      } while (puVar4 != puVar1);
    }
    param_1[0x24] = puVar7;
  }
  if ((void *)param_1[0xb] != (void *)0x0) {
    fn_8228ED20((void *)param_1[0xb]);
  }
  if (param_1[10] != 0) {
    fn_8251FA58(param_1[10]);
    param_1[10] = 0;
  }
  if (param_1[6] != 0) {
    __0AudioVariant_c_Soundscape_R1__QAA_I_Z(auStack_c0,*(undefined4 *)(param_1[1] + 0x84c));
    puVar7 = param_1 + 2;
    if (0xf < (uint)param_1[7]) {
      puVar7 = (undefined4 *)*puVar7;
    }
    uVar9 = (ulonglong)lbl_8327F874;
    if (uVar9 == 0) {
      uVar9 = fn_82536CC8();
      lbl_8327F874 = (uint)uVar9;
    }
    iVar2 = fn_82864988(auStack_90,puVar7);
    pvVar3 = (void *)fn_822A8D30(uVar9,auStack_c0);
    if (pvVar3 != (void *)0x0) {
      fn_822A8BC0(pvVar3,iVar2);
    }
    fn_82864898(auStack_90);
    fn_82864898(auStack_c0);
  }
  iVar2 = param_1[0x27];
  if (iVar2 != 0) {
    for (iVar5 = iVar2; iVar5 != param_1[0x28]; iVar5 = iVar5 + 8) {
    }
    fn_8265CA20(iVar2);
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x27] = 0;
  iVar2 = *piVar6;
  if (iVar2 != 0) {
    iVar5 = param_1[0x24];
    for (; iVar2 != iVar5; iVar2 = iVar2 + 0x10) {
      if (*(void **)(iVar2 + 4) != (void *)0x0) {
        fn_822315A0(*(void **)(iVar2 + 4));
      }
    }
    fn_8265CA20(*piVar6);
  }
  *piVar6 = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  fn_82230300(param_1 + 0x1c,1,0);
  fn_82230300(param_1 + 0x11,1,0);
  puVar7 = (undefined4 *)param_1[0xb];
  if (puVar7 != (undefined4 *)0x0) {
    (**(code **)*puVar7)(puVar7,1);
  }
  fn_82230300(param_1 + 2,1,0);
  return;
}
