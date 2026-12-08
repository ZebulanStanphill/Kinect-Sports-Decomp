typedef unsigned int uint;
typedef unsigned int undefined4;
typedef struct {
 char pad0[4];
 int f4;
 char pad1[616];
 int f270;
 int f274;
 int f278;
 int f27c;
 int f280;
 int f284;
 int f288;
 int f28c;
 char pad9[64];
 int f2d0;
 int f2d4;
 int f2d8;
 int f2dc;
 char pad13[60];
 int f31c;
 int f320;
 char pad15[12];
 int f330;
 int f334;
 int f338;
 int f33c;
 int f340;
 char pad20[516];
 int f548;
 int f54c;
 int f550;
 int f554;
 int f558;
 int f55c;
 int f560;
 int f564;
 int f568;
 int f56c;
 int f570;
 int f574;
 int f578;
 int f57c;
 int f580;
 int f584;
 char pad36[1156];
 int fa0c;
} Obj_82E85088;
extern void fn_82F02778(Obj_82E85088 *,int);
extern void fn_82F11418(Obj_82E85088 *);
void fn_82E85088(Obj_82E85088 *param)

{
  Obj_82E85088 *o=param;
  int uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar6;
  int uVar5;
  int iVar7;
  int iVar8;
  
  param->f548 = param->f278 - param->f270;
  param->f554 = param->f288 - param->f280;
  uVar1 = o->f548;
  iVar2 = o->f554;
  iVar7 = param->f27c - param->f274;
  param->f550 = iVar7;
  iVar7 = o->f550;
  iVar4 = o->f28c - o->f284;
  o->f55c = iVar4;
  iVar4 = o->f55c;
  o->f330 = uVar1;
  o->f334 = iVar2;
  o->f338 = iVar7;
  o->f33c = iVar4;
  if (o->fa0c != 0) {
    iVar3 = o->f31c + 1 >> 1;
    iVar8 = o->f320 + 1 >> 1;
    o->f334 = iVar3;
    o->f33c = iVar8;
    o->f330 = iVar3 << 1;
    o->f338 = iVar8 << 1;
  }
  o->f560 = iVar7 * uVar1;
  o->f54c = o->f330 + 0x20;
  o->f558 = o->f334 + 0x10;
  if ((uVar1 != o->f31c) || (uVar6 = 1, iVar7 != o->f320)) {
    uVar6 = 0;
  }
  o->f340 = uVar6;
  uVar5 = (unsigned int)uVar1 + 0x40;
  iVar8 = iVar2 + 0x20;
  iVar3 = (int)uVar1 >> 4;
  o->f564 = (int)uVar5;
  o->f568 = iVar8;
  o->f2d0 = iVar3;
  o->f2d4 = iVar7 >> 4;
  o->f2d8 = (iVar7 >> 4) * iVar3;
  o->f2dc = iVar3 + -1;
  o->f56c = iVar7 + 0x40;
  o->f570 = iVar4 + 0x20;
  o->f580 = iVar8 * 8;
  o->f57c = (int)((uVar5 & 0xffffffff) << 4);
  o->f578 = (iVar8 + 1) * 0x10;
  o->f584 = iVar8 * 0x10;
  o->f574 = (uVar5 + 1) << 5;
  fn_82F02778(o,0);
  if (o->f4 == 8) {
    fn_82F11418(o);
  }
  return;
}

