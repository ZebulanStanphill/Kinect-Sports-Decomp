/* Original reuses r5 (param_3) after the call to fn_829E0C20 (cross-call
   register knowledge from LTCG); not reproducible from C. Everything else
   matches. */
typedef unsigned short ushort;
typedef unsigned int uint;
extern int fn_829E0980();
extern int fn_829E0C20();
extern int fn_82A1DDC0();

int fn_829E1040(int param_1, int param_2, int param_3, ushort *param_4)

{
  int iVar2;
  int uVar1;
  int lVar3;

  iVar2 = fn_829E0C20(param_3, *param_4);
  if (iVar2 == 0) {
    return 0x80004005;
  }
  uVar1 = fn_829E0980(iVar2, 0x14, 0, 9, param_3);
  if (uVar1 >= 0) {
    lVar3 = param_2 * 0xc + param_1;
    *param_4 = (ushort)(*(uint *)(iVar2 + 4) >> 0x11);
    fn_82A1DDC0(iVar2 + 0xc, lVar3 + 0x14, 4);
    fn_82A1DDC0(iVar2 + 0x10, (param_2 + 2) * 0xc + param_1, 4);
    fn_82A1DDC0(iVar2 + 8, lVar3 + 0x10, 1);
    uVar1 = 0;
  }
  return uVar1;
}
