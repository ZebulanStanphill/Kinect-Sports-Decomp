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

extern int __Raise_exception_stdext__QBAXXZ();
extern void fn_822315A0();
extern int fn_822B54F8();
extern void fn_822B70F0();
extern void fn_822CFB50();
extern void fn_825113E0();
extern void fn_82511668();
extern int fn_8251F720();
extern int fn_8251FA58();
extern void fn_8265C9E0();
extern int fn_82A1DD38();
extern unsigned int lbl_821AD4D4;
extern unsigned int lbl_821AD4FC;
extern unsigned int lbl_821AE598;
extern unsigned int lbl_821C2424;
extern float lbl_831E4D44;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_822CD238(undefined4 *param_1,int param_2)

{
  unsigned int stack0x00000000 = 0;

  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  double dVar9;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  float fVar10;
  undefined8 uStack_430;
  undefined4 *puStack_428;
  undefined4 *puStack_420;
  
  uVar4 = ZEXT48(&stack0x00000000);
  fn_822B54F8();
  *param_1 = &lbl_821AD4D4;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 4;
  param_1[0x75] = 0x3e4ccccd;
  param_1[0x73] = 4;
  param_1[0x74] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x72] = 0;
  param_1[0xd6] = &lbl_821C2424;
  param_1[0xdc] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x7c] = *(undefined4 *)(param_2 + 0x4c);
  uVar1 = *(undefined4 *)(param_2 + 0x50);
  param_1[0x9e] = lbl_831E4D44;
  param_1[0x7d] = uVar1;
  param_1[0x9f] = 0;
  param_1[0x97] = 0;
  param_1[0x7e] = 0;
  param_1[0x98] = 0;
  param_1[0x7f] = 0;
  param_1[0x99] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x7a] = 0xffffffff;
  param_1[0x7b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0x94] = 0x18;
  param_1[0x95] = 0x18;
  param_1[0x96] = 0x18;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0xa8] = 0;
  iVar2 = **(int **)(param_2 + 0x48);
  puVar7 = (undefined4 *)((uint)(param_1 + 0xb0) & 0xfffffff0);
  *puVar7 = in_register_000104d0;
  puVar7[1] = in_register_000104d4;
  puVar7[2] = in_register_000104d8;
  puVar7[3] = in_vr77;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xa9] = (uint)(iVar2 == 0);
  param_1[0xb4] = 0;
  param_1[0xb8] = 0x18;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = *(undefined4 *)(param_2 + 0x54);
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  param_1[0xd1] = 0x3f000000;
  param_1[0xbd] = uVar1;
  param_1[0xd2] = 0x3f800000;
  param_1[0xbf] = 0xbf800000;
  param_1[0xc0] = 0;
  param_1[0x76] = 0;
  param_1[0xc4] = 0;
  param_1[0x77] = 0x3f800000;
  param_1[0xd0] = 0;
  param_1[0x79] = 0;
  param_1[0x71] = 0;
  param_1[0x8f] = 0;
  param_1[0xbe] = 0;
  param_1[0xa0] = *(undefined4 *)(param_2 + 0x5c);
  param_1[0xa1] = *(undefined4 *)(param_2 + 0x60);
  param_1[0xa2] = *(undefined4 *)(param_2 + 100);
  param_1[0xa3] = *(undefined4 *)(param_2 + 0x68);
  param_1[0xa4] = *(undefined4 *)(param_2 + 0x70);
  lVar5 = fn_8251F720(param_2 + 0x6c,0);
  lVar8 = lVar5;
  fn_82A1DD38(uVar4 - 0x410,lVar5,0x3d0);
  lVar6 = 0x3dc;
  fn_8265C9E0(0x3dc);
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    puVar7 = (undefined4 *)lVar6;
    puVar7[1] = 1;
    *puVar7 = &lbl_821AE598;
    puVar7[2] = 1;
    if (lVar6 + 0xc != 0) {
      lVar8 = uVar4 - 0x410;
      memcpy(lVar6 + 0xc,lVar8,0x3d0);
    }
  }
  pvVar3 = (void *)param_1[0x6d];
  param_1[0x6d] = (int)lVar6;
  param_1[0x6c] = (int)lVar6 + 0xc;
  if (pvVar3 != (void *)0x0) {
    fn_822315A0(pvVar3);
  }
  fn_8251FA58((int)lVar5);
  fn_822CFB50(param_1);
  dVar9 = 1.0;
  lVar5 = 0;
  do {
    fVar10 = (float)dVar9;
    dVar9 = (double)fVar10;
    fn_822B70F0(param_1,fVar10,(int)lVar8);
    lVar5 = lVar5 + 1;
  } while ((int)lVar5 < 2);
  lVar8 = 0x20;
  uStack_430 = 0x822cff1000000000;
  puStack_428 = param_1;
  fn_8265C9E0(0x20);
  if (lVar8 != 0) {
    *(undefined4 *)lVar8 = &lbl_821AD4FC;
    memcpy(lVar8 + 8,uVar4 - 0x430,0x18);
    puStack_420 = (undefined4 *)lVar8;
    fn_82511668(param_1 + 0xd6,&uStack_430);
    fn_825113E0((void *)(param_1[0x46] + 0x14),0x15,(int)(param_1 + 0xd6));
    return param_1;
  }
  puVar7 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(uVar4 - 0x440);
  return puVar7;
}
