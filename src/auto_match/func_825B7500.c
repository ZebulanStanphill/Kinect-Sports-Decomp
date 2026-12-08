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

extern void fn_822315A0();
extern void fn_82517978();
extern int fn_82526C70();
extern int fn_8256D3A8();
extern int fn_8256D798();
extern void fn_82599418();
extern int fn_825B7B58();
extern int fn_827D59F0();
extern int fn_827D9FB0();
extern int fn_827DC748();
extern int fn_82811400();
extern int fn_82A1F470();
extern unsigned long fn_82A1F4F8();
extern unsigned int lbl_83156AA0;
extern unsigned int lbl_83265A24;
extern unsigned int lbl_8326B7C8;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_825B7500(undefined8 param_1,int *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar7;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [4];
  void *pvStack_2f4;
  undefined1 auStack_2f0 [64];
  undefined1 auStack_2b0 [32];
  undefined1 auStack_290 [64];
  undefined1 auStack_250 [272];
  undefined1 auStack_140 [272];
  
  uStack_310 = 0;
  fn_82526C70(auStack_140,0x104,0xffffffff821c84fc,0xffffffff831c0ee8,0xffffffff821c84f8,param_1);
  fn_82526C70(auStack_250,0x104,0xffffffff821b0c70,auStack_140,0xffffffff821c8504);
  uVar7 = fn_82A1F4F8(auStack_250);
  if (uVar7 == 0xffffffff) {
    uVar7 = fn_82A1F470();
  }
  else {
    uVar7 = -(uint)((uVar7 & 0x10) != 0) & 0x10b;
  }
  if (uVar7 == 0) {
    iVar9 = *(int *)lbl_83156AA0;
    uVar4 = fn_82811400(auStack_2b0,4);
    lVar5 = (**(code **)(iVar9 + 0xc))(lbl_83156AA0,0x68,uVar4);
    if (lVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uStack_300 = 0;
      uStack_2fc = 0;
      uStack_308 = 0xffffffff;
      uStack_304 = 0;
      uStack_310 = 0;
      fn_8256D3A8(auStack_2f0,auStack_250);
      uVar4 = fn_827D9FB0(lVar5,auStack_2f0,&uStack_310,&uStack_304,&uStack_308,&uStack_2fc,
                          &uStack_300);
      fn_8256D798(auStack_2f0,1,0);
    }
    uVar4 = fn_827DC748(lbl_8326B7C8,uVar4);
    uStack_310 = 0;
    uStack_304 = 4;
    uStack_308 = 2;
    uVar1 = *(undefined4 *)((int)lbl_83265A24 + 0x2c4);
    uVar6 = fn_8256D3A8(auStack_290,auStack_140);
    puVar8 = (undefined4 *)
             fn_825B7B58(auStack_2f8,uVar6,uVar4,&uStack_310,&uStack_304,&uStack_308,uVar1);
    pvVar2 = (void *)*puVar8;
    pvVar3 = (void *)puVar8[1];
    *puVar8 = 0;
    puVar8[1] = 0;
    if (pvStack_2f4 != (void *)0x0) {
      fn_822315A0(pvStack_2f4);
    }
    fn_8256D798(auStack_290,1,0);
    uStack_310 = 0;
    uStack_30c = 0;
    fn_82517978(&uStack_310,pvVar2,pvVar3,'\0');
    iVar9 = fn_827D59F0(lbl_83265A24,(int)&uStack_310,1,0,0,(void *)0x0);
    *param_2 = iVar9;
    fn_82599418();
    if (pvVar3 != (void *)0x0) {
      fn_822315A0(pvVar3);
    }
  }
  return;
}
