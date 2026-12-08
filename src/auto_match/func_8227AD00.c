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

extern unsigned int DAT_8327672c;
extern void fn_822315A0();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_822794D0();
extern int fn_82279C58();
extern int fn_8227BDC8();
extern void fn_8227CAB8();
extern int fn_822847A8();
extern int fn_82528BF8();
extern void fn_8266F768();
extern int fn_82671A40();
extern int fn_82672C20();
extern void fn_82673A28();
extern int fn_82A1EFC0();
extern unsigned int lbl_821A86E8;
extern unsigned int lbl_821A86F4;

/* WARNING: Inlined function: __savegprlr_23 */

undefined4 *
fn_8227AD00(undefined4 *param_1,undefined8 param_2,void *param_3,void *param_4,void *param_5,
           undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined4 in_stack_00000054;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000064;
  int in_stack_0000006c;
  undefined1 auStack_330 [4];
  void *pvStack_32c;
  undefined1 auStack_328 [4];
  void *pvStack_324;
  undefined1 auStack_320 [4];
  void *pvStack_31c;
  undefined1 auStack_318 [4];
  void *pvStack_314;
  undefined *puStack_310;
  undefined4 *puStack_30c;
  undefined **ppuStack_300;
  undefined4 auStack_2fc [3];
  undefined1 auStack_2f0 [8];
  undefined1 *puStack_2e8;
  undefined1 auStack_2e0 [8];
  undefined1 *puStack_2d8;
  undefined1 auStack_2d0 [8];
  undefined1 *puStack_2c8;
  undefined1 auStack_2c0 [8];
  undefined1 *puStack_2b8;
  undefined1 auStack_2b0 [8];
  undefined1 *puStack_2a8;
  undefined1 auStack_2a0 [8];
  undefined1 *puStack_298;
  undefined1 auStack_290 [8];
  undefined1 *puStack_288;
  undefined1 auStack_280 [8];
  undefined1 *puStack_278;
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [64];
  undefined1 auStack_1d0 [64];
  undefined1 auStack_190 [64];
  undefined1 auStack_150 [64];
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  
  fn_822794D0(param_1,param_2,0,1,0);
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28c] = 0;
  *param_1 = &lbl_821A86E8;
  param_1[0x293] = 0;
  param_1[0x28f] = 0;
  param_1[0x291] = in_stack_0000006c;
  param_1[0x290] = 0;
  param_1[0x292] = 0;
  param_1[0x294] = in_stack_00000064;
  param_1[0x295] = 0;
  param_1[0x296] = 0;
  param_1[0x297] = 0;
  param_1[0x298] = 0;
  param_1[0x299] = param_6;
  param_1[0x29a] = param_8;
  param_1[0x29b] = param_7;
  param_1[0x29c] = in_stack_00000054;
  param_1[0x29d] = in_stack_0000005c;
  param_1[0x29e] = 0;
  param_1[0x29f] = 0xffffffff;
  param_1[0x2a0] = 0xffffffff;
  param_1[0x45a] = 0;
  param_1[0x460] = 0;
  puVar1 = (undefined4 *)fn_82279C58(auStack_318,param_1);
  fn_82671A40((void *)*puVar1,(int)param_1);
  if (pvStack_314 != (void *)0x0) {
    fn_822315A0(pvStack_314);
  }
  puVar1 = (undefined4 *)fn_82279C58(auStack_320,param_1);
  fn_82673A28((void *)*puVar1,fn_8227BDC8,param_1);
  if (pvStack_31c != (void *)0x0) {
    fn_822315A0(pvStack_31c);
  }
  piVar2 = (int *)fn_82279C58(auStack_328,param_1);
  fn_8266F768(*piVar2,0x3c);
  if (pvStack_324 != (void *)0x0) {
    fn_822315A0(pvStack_324);
  }
  fn_82A1EFC0(param_1 + 0x2a2,0,0x6e0);
  fn_8227CAB8(param_3,param_4,param_1 + 0x6c,"leaderboard_foul");
  fn_8227CAB8(param_3,param_4,param_1 + 0x7c,"leaderboard_unfinished");
  fn_8227CAB8(param_3,param_4,param_1 + 0x8c,param_5);
  fn_8227CAB8(param_3,param_4,param_1 + 0x9c,"resultslabel_winner");
  fn_8227CAB8(param_3,param_4,param_1 + 0xac,"resultslabel_player");
  fn_8227CAB8(param_3,param_4,param_1 + 0xbc,"resultslabel_personalbest");
  fn_8227CAB8(param_3,param_4,param_1 + 0xcc,"resultslabel_score");
  fn_8227CAB8(param_3,param_4,param_1 + 0xdc,"resultslabel_objectiveTitle");
  *(undefined2 *)(param_1 + 0xec) = 0;
  *(undefined2 *)(param_1 + 0x16c) = 0;
  *(undefined2 *)(param_1 + 0x17c) = 0;
  *(undefined2 *)(param_1 + 0x1fc) = 0;
  *(undefined2 *)(param_1 + 0x20c) = 0;
  fn_82528BF8(DAT_8327672c,"skip",param_1 + 0x4c,0x20,0,1);
  fn_82528BF8(DAT_8327672c,"score_details",param_1 + 0x5c,0x20,0,1);
  fn_8227CAB8(param_3,param_4,auStack_90,"postfix_1st");
  fn_8227CAB8(param_3,param_4,auStack_250,"postfix_2nd");
  fn_8227CAB8(param_3,param_4,auStack_1d0,"postfix_3rd");
  fn_8227CAB8(param_3,param_4,auStack_d0,"postfix_4th");
  fn_8227CAB8(param_3,param_4,auStack_150,"postfix_5th");
  fn_8227CAB8(param_3,param_4,auStack_210,"postfix_6th");
  fn_8227CAB8(param_3,param_4,auStack_190,"postfix_7th");
  fn_8227CAB8(param_3,param_4,auStack_110,"postfix_8th");
  puVar1 = auStack_2fc;
  lVar5 = 8;
  do {
    puVar1[3] = 0;
    puVar1 = puVar1 + 4;
    *puVar1 = 0;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  fn_82273CD8(auStack_2f0,5);
  puStack_2e8 = auStack_90;
  fn_82273CD8(auStack_2e0,5);
  puStack_2d8 = auStack_250;
  fn_82273CD8(auStack_2d0,5);
  puStack_2c8 = auStack_1d0;
  fn_82273CD8(auStack_2c0,5);
  puStack_2b8 = auStack_d0;
  fn_82273CD8(auStack_2b0,5);
  puStack_2a8 = auStack_150;
  fn_82273CD8(auStack_2a0,5);
  puStack_298 = auStack_210;
  fn_82273CD8(auStack_290,5);
  puStack_288 = auStack_190;
  fn_82273CD8(auStack_280,5);
  puStack_278 = auStack_110;
  puVar1 = (undefined4 *)fn_82279C58(auStack_330,param_1);
  fn_82672C20(*puVar1,0xffffffff821a83d0,auStack_2f0,8);
  if (pvStack_32c != (void *)0x0) {
    fn_822315A0(pvStack_32c);
  }
  if (in_stack_0000006c != 0) {
    ppuStack_300 = &puStack_310;
    uStack_260 = 0;
    puStack_310 = &lbl_821A86F4;
    puStack_30c = param_1;
    uVar3 = fn_822847A8(0,&puStack_310,0,auStack_270,1,1);
    param_1[0x45a] = uVar3;
  }
  puVar4 = auStack_270;
  lVar5 = 7;
  do {
    puVar4 = puVar4 + -0x10;
    fn_82273C88(puVar4);
    lVar5 = lVar5 + -1;
  } while (-1 < lVar5);
  return param_1;
}
