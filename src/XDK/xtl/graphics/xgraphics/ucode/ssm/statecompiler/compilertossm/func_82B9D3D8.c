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
extern unsigned int PTR____C__0BO_PFFHLLHM_CompileGetVertexDwordsFetched__AA__8316e610;
extern int fn_82AB15D0();
extern unsigned int fn_82AB71F0();
extern unsigned int fn_82B69A00();
extern unsigned int lbl_820DD8B0;
extern unsigned int lbl_8316E628;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_82B9D3D8(void *param_1,undefined8 param_2,uint *param_3,void *param_4,code *param_5,
           ulonglong param_6)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined **ppuVar6;
  
  if (param_1 == (void *)0x0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d2ff0,0xffffffff820ddb08,0xc74);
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
  if (param_4 == (void *)0x0) {
    uVar5 = 1;
  }
  else {
    uVar5 = fn_82B69A00(param_4,8);
  }
  if (uVar5 == 0) {
    ppuVar6 = (undefined **)&lbl_820DD8B0;
  }
  else {
    ppuVar6 = &PTR____C__04OCGCLJGP_x001__AA__820dd670;
  }
  *param_3 = (uint)*(ushort *)((int)(ppuVar6 + uVar3 * 6) + 6);
  if (ppuVar6[uVar3 * 6] == (undefined *)0x0) {
    puVar1 = (&lbl_8316E628)[uVar3 - 0x11];
    if (puVar1 == (undefined *)0x0) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820ddc08,0xffffffff820ddb08,0xc93);
    }
    iVar2 = *(int *)(puVar1 + uVar4 * 4);
    if ((iVar2 < 0) || (0x17 < iVar2)) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820ddbe0,0xffffffff820ddb08,0xc95);
    }
    uVar4 = (uint)*(ushort *)((int)ppuVar6 + iVar2 * 0x18 + 6);
    *param_3 = uVar4;
    if (uVar4 == 0) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820ddc18,0xffffffff820ddb08,0xc97);
    }
  }
  if ((param_5 != (code *)0x0) && ((param_6 & 0xffffffff) != 0)) {
    (*param_5)(param_6,0xffffffff820ddb70,
               PTR____C__0BO_PFFHLLHM_CompileGetVertexDwordsFetched__AA__8316e610,100,param_2,
               *param_3);
  }
  return 1;
}
