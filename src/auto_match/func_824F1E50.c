typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned int undefined8;
typedef unsigned int ulonglong;
typedef unsigned __int64 qword;
typedef int longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern int fn_82A1EFC0();
extern unsigned int lbl_821C1E18;
typedef struct Entry_824F1E50 { unsigned short kind; char pad[10]; } Entry_824F1E50;
extern Entry_824F1E50 lbl_831C3224[];
extern float lbl_821CC160;
extern unsigned fn_8263C910();


undefined4 *fn_824F1E50(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  struct {
    unsigned s60,s5c;
    unsigned char s58[4],s54[4],s50[4],s4c[4],s48[4],s44[4],s40[4];
    unsigned pad[3];
    unsigned char s30[16];
  } local;
  
  param_1[1] = param_2;
  *param_1 = &lbl_821C1E18;
  if (param_2 != (undefined4 *)0x0) {
    param_1[2] = *param_2;
  }
  else {
    param_1[2] = 0;
  }
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[4] = 0;
  fn_82520158("fxDeformableTerrainSplatVertexShader",&local.s5c,0);
  fn_82520158("fxDeformableTerrainSplatPixelShader",&local.s60,0);
  fn_82520158("fxDeformableTerrainNormalsVertexShader",local.s58,0);
  fn_82520158("fxDeformableTerrainNormalsPixelShader",local.s54,0);
  fn_82520158("fxDeformableTerrainTessellationVertexShader",local.s50,0);
  fn_82520158("fxDeformableTerrainTessellationPixelShader",local.s4c,0);
  fn_82520158("fxDeformableTerrainRenderVertexShader",local.s48,0);
  fn_82520158("fxDeformableTerrainRenderPixelShader",local.s44,0);
  fn_82520158("fxDeformableTerrainRepairPixelShader",local.s40,0);
  fn_82520158("fxDeformableTerrainSmallImpact1",param_1 + 0x14,0);
  fn_82520158("fxDeformableTerrainSmallImpact2",param_1 + 0x15,0);
  fn_82520158("fxDeformableTerrainSmallImpact3",param_1 + 0x16,0);
  fn_82520158("fxDeformableTerrainMediumImpact1",param_1 + 0x17,0);
  fn_82520158("fxDeformableTerrainMediumImpact2",param_1 + 0x18,0);
  fn_82520158("fxDeformableTerrainMediumImpact3",param_1 + 0x19,0);
  fn_82520158("fxDeformableTerrainLargeImpact1",param_1 + 0x1a,0);
  fn_82520158("fxDeformableTerrainLargeImpact2",param_1 + 0x1b,0);
  fn_82520158("fxDeformableTerrainLargeImpact3",param_1 + 0x1c,0);
  uVar1 = fn_8251F720(&local.s5c,0);
  uVar3 = fn_82631830();
  param_1[5] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(&local.s60,0);
  uVar3 = fn_82631488();
  param_1[6] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(local.s58,0);
  uVar3 = fn_82631830();
  param_1[7] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(local.s54,0);
  uVar3 = fn_82631488();
  param_1[8] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(local.s50,0);
  uVar3 = fn_82631830();
  param_1[9] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(local.s4c,0);
  uVar3 = fn_82631488();
  param_1[10] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(local.s48,0);
  uVar3 = fn_82631830();
  param_1[0xb] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(local.s44,0);
  uVar3 = fn_82631488();
  param_1[0xc] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_8251F720(local.s40,0);
  uVar3 = fn_82631488();
  param_1[0xd] = uVar3;
  fn_8251FA58(uVar1);
  uVar1 = fn_82631BF8(lbl_831C3224-7);
  uVar2 = fn_82631BF8(lbl_831C3224);
  local.s60 = 0x3c;
  local.s5c = 0x10;
  fn_826438C0(param_1[9],0,uVar1,&local.s60,0);
  fn_826438C0(param_1[0xb],0,uVar1,&local.s60,0);
  fn_826438C0(param_1[5],0,uVar2,&local.s5c,0);
  fn_826438C0(param_1[7],0,uVar2,&local.s5c,0);
  fn_8262FEC8(uVar1);
  fn_8262FEC8(uVar2);
  fn_82520158("fxDeformableTerrainDefaultSplatTexture",local.s40,0);
  uVar3 = fn_8251F720(local.s40,0);
  param_1[0xf] = uVar3;
  fn_82520158("fxDeformableTerrainDefaultSurfaceTexture",local.s40,0);
  uVar3 = fn_8251F720(local.s40,0);
  param_1[0x10] = uVar3;
  fn_82520158("fxDeformableTerrainDefaultOverlayTexture",local.s40,0);
  uVar3 = fn_8251F720(local.s40,0);
  param_1[0x11] = uVar3;
  fn_82520158("fxDeformableTerrainDetailNormalMap",local.s40,0);
  uVar3 = fn_8251F720(local.s40,0);
  param_1[0x12] = uVar3;
  fn_82520158("fxDeformableTerrainLightMap",local.s40,0);
  uVar3 = fn_8251F720(local.s40,0);
  param_1[0x13] = uVar3;
                    /* WARNING: Subroutine does not return */
  fn_82A1EFC0(local.s30,0,0x10);
  *(unsigned *)local.s30=0x620;
  param_1[0xe]=fn_8263C910(0x300,0x300,0x18280186,0,local.s30);
  *(float *)(param_1+0x1e)=lbl_821CC160;
  return param_1;
}

