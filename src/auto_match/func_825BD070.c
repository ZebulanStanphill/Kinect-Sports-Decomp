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

extern int fn_82230300();
extern int fn_8256D3A8();
extern int fn_8256D798();
extern void fn_82599418();
extern int fn_827D78D0();
extern unsigned int fn_827D96A0();
extern unsigned int fn_827D9EA8();
extern int fn_827D9FB0();
extern int fn_827DB6D0();
extern int fn_827DBA00();
extern int fn_827DBD80();
extern int fn_827DC748();
extern int fn_82811400();
extern int fn_82A1E810();
extern int fn_82A1EFC0();
extern unsigned int lbl_83156AA0;
extern unsigned int lbl_83265A24;
extern unsigned int lbl_8326B7C8;

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_825BD070(int param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 auStack_c0 [4];
  undefined1 auStack_b0 [32];
  undefined4 **appuStack_90 [5];
  uint uStack_7c;
  undefined1 auStack_70 [56];
  
  bVar1 = false;
  auStack_c0[0] = 0;
  if (*(char *)(param_1 + 0x214) == '\0') {
    fn_827D78D0(appuStack_90,lbl_83265A24,(void *)(param_1 + 0x1f8),0xffffffffffffffff,0);
    iVar6 = *(int *)lbl_83156AA0;
    uVar3 = fn_82811400(auStack_b0,4);
    lVar2 = (**(code **)(iVar6 + 0xc))(lbl_83156AA0,0x68,uVar3);
    if (lVar2 == 0) {
      uVar3 = 0;
    }
    else {
      bVar1 = true;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0xffffffff;
      uStack_c4 = 1;
      auStack_c0[0] = 0;
      if (uStack_7c < 0x10) {
        appuStack_90[0] = appuStack_90;
      }
      fn_8256D3A8(auStack_70,appuStack_90[0]);
      uVar3 = fn_827D9FB0(lVar2,auStack_70,auStack_c0,&uStack_c4,&uStack_c8,&uStack_cc,&uStack_d0);
    }
    if (bVar1) {
      fn_8256D798(auStack_70,1,0);
    }
    uVar4 = fn_827DC748(lbl_8326B7C8,uVar3);
    *(undefined4 *)(param_1 + 0x58) = uVar4;
    iVar6 = param_1 + 0x90;
    fn_82A1EFC0(iVar6,0,0x148);
    uVar5 = fn_827D96A0((void *)(param_1 + 0x1f8));
    *(uint *)(param_1 + 0x9c) = uVar5;
    lVar2 = fn_827DB6D0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x58),
                        *(undefined4 *)(param_1 + 0x10),0,iVar6,param_1 + 0x40);
    if (lVar2 == 0) {
      uVar5 = fn_827D9EA8(*(int *)(param_1 + 0x58));
      lVar2 = fn_827DBA00(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x58),uVar5,0,0,
                          0,0,0);
      if (lVar2 == 0) {
        lVar2 = fn_827DBD80(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x58),
                            *(undefined4 *)(param_1 + 0x10),0,iVar6,param_1 + 0x50);
      }
    }
    fn_82599418();
    iVar6 = (int)lVar2;
    if (iVar6 == 0) {
      lVar2 = 0x3e5;
    }
    else if ((iVar6 != 0x3e5) && (iVar6 != 0x3e4)) {
      fn_82A1E810(*(undefined4 *)(param_1 + 0x1d8));
    }
    fn_82230300(appuStack_90,1,0);
  }
  else {
    lVar2 = 0x3e5;
  }
  return lVar2;
}
