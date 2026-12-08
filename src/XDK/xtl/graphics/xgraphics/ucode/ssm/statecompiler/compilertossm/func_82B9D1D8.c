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

extern unsigned int PTR____C__04OCGCLJGP_x001__AA__820dd670;
extern unsigned int PTR____C__0BK_KLMLLMOF_CompileGetVertexFetchMask__AA__8316e4f4;
extern unsigned int PTR____C__0BL_PEJEOIKO_CompileWithMaxSizeVfetches__AA__8316e60c;
extern int fn_82AB15D0();
extern unsigned int fn_82AB71F0();
extern unsigned int fn_82B69A00();
extern unsigned int lbl_820DD8B0;
extern unsigned int lbl_8316E628;

/* WARNING: Inlined function: __savegprlr_20 */

undefined8
fn_82B9D1D8(void *param_1,undefined8 param_2,int param_3,int *param_4,void *param_5,code *param_6,
           ulonglong param_7)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  
  if (param_1 == (void *)0x0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d2ff0,0xffffffff820ddb08,0xc26);
  }
  uVar4 = (uint)param_2;
  if (uVar4 == 0xffffffff) {
    uVar3 = 0x17;
    uVar4 = 1;
  }
  else {
    uVar3 = fn_82AB71F0(param_1,0x2b,uVar4);
    uVar4 = fn_82AB71F0(param_1,0x2c,uVar4);
  }
  if (param_5 < (void *)0x2) {
    uVar6 = 1;
  }
  else {
    uVar5 = fn_82B69A00(param_5,8);
    uVar6 = (ulonglong)(int)uVar5;
  }
  if ((uVar6 & 0xffffffff) == 0) {
    ppuVar7 = (undefined **)&lbl_820DD8B0;
  }
  else {
    ppuVar7 = &PTR____C__04OCGCLJGP_x001__AA__820dd670;
  }
  puVar1 = ppuVar7[uVar3 * 6];
  *param_4 = (int)puVar1;
  if (puVar1 == (undefined *)0x0) {
    puVar1 = (&lbl_8316E628)[uVar3 - 0x11];
    if (puVar1 == (undefined *)0x0) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820ddc08,0xffffffff820ddb08,0xc44);
    }
    iVar2 = *(int *)(puVar1 + uVar4 * 4);
    if ((iVar2 < 0) || (0x17 < iVar2)) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820ddbe0,0xffffffff820ddb08,0xc46);
    }
    puVar1 = ppuVar7[iVar2 * 6];
    *param_4 = (int)puVar1;
    if (puVar1 == (undefined *)0x0) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820ddbd4,0xffffffff820ddb08,0xc48);
    }
  }
  *param_4 = param_3 * 4 + *param_4;
  if ((param_6 != (code *)0x0) && ((param_7 & 0xffffffff) != 0)) {
    (*param_6)(param_7,0xffffffff820ddbbc,
               PTR____C__0BK_KLMLLMOF_CompileGetVertexFetchMask__AA__8316e4f4,0x1d,param_2,uVar4,
               uVar3);
    (*param_6)(param_7,0xffffffff820ddaf8,
               PTR____C__0BL_PEJEOIKO_CompileWithMaxSizeVfetches__AA__8316e60c,99,uVar6);
  }
  return 1;
}
