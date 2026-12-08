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

extern int fn_8268B330();
extern void fn_8268B610();
extern int fn_8276B1A8();
extern int fn_8276B218();
extern unsigned int lbl_82196824;

/* WARNING: Inlined function: __savegprlr_21 */

undefined8 fn_8276B860(undefined8 param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  ushort uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  ushort auStack_2a0 [4];
  undefined4 uStack_298;
  undefined1 *puStack_294;
  undefined4 uStack_290;
  undefined4 uStack_288;
  undefined1 *puStack_284;
  undefined4 uStack_280;
  undefined4 uStack_278;
  undefined1 *puStack_274;
  undefined4 uStack_270;
  undefined1 auStack_260 [512];
  
  fn_8268B330();
  uVar3 = 0;
  auStack_2a0[0] = 0;
  iVar6 = 0;
  bVar1 = true;
  uVar5 = 0;
  pvVar2 = (void *)param_1;
  if (param_2[1] != 0) {
    do {
      if (uVar5 == 0) {
        auStack_2a0[0] = *(ushort *)*param_2;
LAB_8276b974:
        bVar1 = false;
        uVar3 = auStack_2a0[0];
      }
      else {
        puVar4 = (ushort *)*param_2 + uVar5 * 2;
        if (puVar4[-1] + 1 < (uint)*puVar4) {
          if (uVar3 == puVar4[-1]) {
            uStack_278 = 2;
            uStack_270 = 0x200;
            puStack_274 = auStack_260;
            fn_8276B1A8((int)&uStack_278,-0x7dfeb0f4,(int)auStack_2a0);
          }
          else {
            uStack_298 = 2;
            uStack_290 = 0x200;
            puStack_294 = auStack_260;
            fn_8276B218(&uStack_298,"0x{0:x}-0x{1:x}",auStack_2a0,puVar4 + -1);
          }
          bVar1 = true;
          if (iVar6 != 0) {
            fn_8268B610(pvVar2,&lbl_82196824,-1);
          }
          fn_8268B610(pvVar2,auStack_260,-1);
          iVar6 = iVar6 + 1;
          if (iVar6 < 5) {
            auStack_2a0[0] = *(ushort *)(uVar5 * 4 + *param_2);
            goto LAB_8276b974;
          }
          break;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_2[1]);
  }
  if (!bVar1) {
    puStack_284 = auStack_260;
    uStack_288 = 2;
    uStack_280 = 0x200;
    fn_8276B218(&uStack_288,"0x{0:x}-0x{1:x}",auStack_2a0,(void *)(param_2[1] * 4 + *param_2 + -2));
    if (iVar6 != 0) {
      fn_8268B610(pvVar2,&lbl_82196824,-1);
    }
    fn_8268B610(pvVar2,auStack_260,-1);
  }
  if (uVar5 < (uint)param_2[1]) {
    fn_8268B610(pvVar2," (truncated)",-1);
  }
  return param_1;
}
