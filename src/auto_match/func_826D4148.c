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

extern int fn_8267B890();
extern void fn_8267C498();
extern void fn_8267C4C8();
extern int fn_826824B0();
extern unsigned int fn_8269AE88();
extern int fn_826A1050();
extern void fn_826A7318();
extern int fn_826B1560();
extern void fn_826C79E0();
extern void fn_826CD2D0();
extern int fn_826D3F58();
extern int fn_82755328();
extern unsigned int lbl_8200C1D8;
extern unsigned int lbl_8200C22C;
extern unsigned int lbl_8200C238;
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

undefined4 *
fn_826D4148(undefined4 *param_1,int *param_2,ulonglong param_3,int param_4,int *param_5,
           undefined4 *param_6,char param_7)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar5;
  uint uVar9;
  byte bVar10;
  char cVar11;
  undefined4 *puVar12;
  undefined4 auStack_60 [4];
  
  auStack_60[0] = *param_6;
  fn_826A1050(param_1,param_3,param_5,auStack_60);
  *param_1 = &lbl_8200C238;
  param_1[3] = &lbl_8200C22C;
  param_1[0x1a] = &lbl_8200C1D8;
  if (param_2 != (int *)0x0) {
    fn_8267C4C8(param_2);
  }
  uVar8 = 0;
  param_1[0x27] = param_2;
  param_1[0x28] = param_4;
  puVar12 = param_1 + 0x34;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  fn_826D3F58(puVar12);
  param_1[0x6b] = 0;
  param_1[0x6a] = 0xffffffff;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x1cd) = 0;
  *(undefined1 *)((int)param_1 + 0x1ce) = 0;
  param_1[0x74] = 0;
  param_1[0x6f] = 0;
  param_1[0x6d] = 0;
  uVar4 = (**(code **)(*param_2 + 8))(param_2);
  if ((uVar4 & 0xff00) == 0x8400) {
    fn_826C79E0(param_1,(void *)param_2[0xb]);
    *(byte *)(param_1 + 0x73) = *(byte *)(param_1 + 0x73) | 0x40;
  }
  fn_826A7318((int)puVar12,param_1);
  bVar10 = *(byte *)(param_1 + 0x73);
  *(byte *)(param_1 + 0x73) = bVar10 & 0xdc | 1;
  if (param_7 == '\0') {
    bVar10 = bVar10 & 0xcc | 1;
  }
  else {
    bVar10 = bVar10 & 0xdc | 0x11;
  }
  *(byte *)(param_1 + 0x73) = bVar10;
  if ((param_5 != (int *)0x0) && (param_7 == '\0')) {
    uVar4 = (**(code **)(*param_5 + 0x48))(param_5);
    cVar11 = '\x01';
    if ((uVar4 & 0xffffffff) != (param_3 & 0xffffffff)) goto LAB_826d42dc;
  }
  cVar11 = '\0';
LAB_826d42dc:
  if (((param_7 != '\0') || (param_5 == (int *)0x0)) || (cVar11 != '\0')) {
    iVar6 = *(int *)(param_1[0x28] + 0x74);
    if (iVar6 != param_1[0x28] + 0x70) {
      do {
        if ((*(int *)(iVar6 + 0xc) == param_1[0x1f]) && (*(char *)(iVar6 + 0x18) == cVar11)) {
          *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
          param_1[0x6b] = iVar6;
          break;
        }
        iVar6 = *(int *)(iVar6 + 4);
      } while (iVar6 != param_1[0x28] + 0x70);
    }
    if (param_1[0x6b] == 0) {
      pvVar1 = *(void **)(param_4 + 0x14);
      iVar6 = fn_8267B890(pvVar1,0x20);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        uVar7 = param_1[0x1f];
        *(char *)(iVar6 + 0x18) = cVar11;
        *(undefined4 *)(iVar6 + 8) = 1;
        *(undefined4 *)(iVar6 + 0xc) = uVar7;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
      }
      param_1[0x6b] = iVar6;
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(*(int *)(param_1[0x1f] + 0x1c) + 0x88);
      if (cVar11 == '\0') {
        uVar7 = (**(code **)(*(int *)param_1[0x1f] + 0x14))();
      }
      else {
        uVar7 = 0;
      }
      *(undefined4 *)(param_1[0x6b] + 0x10) = uVar7;
      iVar6 = fn_8267B890(pvVar1,0x2c);
      if (iVar6 != 0) {
        uVar8 = fn_82755328(iVar6,param_1[0x1f],*(undefined4 *)(param_4 + 0x118));
      }
      iVar6 = param_1[0x6b];
      pvVar1 = *(void **)(iVar6 + 0x1c);
      if (pvVar1 != (void *)0x0) {
        fn_8267C498(pvVar1);
      }
      *(undefined4 *)(iVar6 + 0x1c) = uVar8;
      piVar2 = (int *)param_1[0x6b];
      iVar6 = param_1[0x28];
      iVar3 = *(int *)(iVar6 + 0x74);
      *piVar2 = iVar6 + 0x70;
      piVar2[1] = iVar3;
      **(int **)(iVar6 + 0x74) = (int)piVar2;
      *(int **)(iVar6 + 0x74) = piVar2;
    }
  }
  uVar5 = (**(code **)(*(int *)param_1[0x27] + 0x28))();
  fn_826CD2D0(param_1 + 0x30,(int)uVar5);
  memset(param_1[0x30],0,uVar5);
  uVar9 = fn_8269AE88(param_1);
  iVar6 = fn_826B1560(uVar9,puVar12,6);
  if (iVar6 != 0) {
    *(uint *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1U & 0x8fffffff;
  }
  if (param_1[0x1b] != 0) {
    fn_826824B0();
  }
  param_1[0x1b] = iVar6;
  return param_1;
}
