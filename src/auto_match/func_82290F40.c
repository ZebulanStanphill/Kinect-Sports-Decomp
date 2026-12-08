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
extern int fn_8225C590();
extern void fn_8225DB68();
extern int fn_8225F160();
extern int fn_82279768();
extern int fn_82279C58();
extern int fn_822847A8();
extern void fn_822912A8();
extern int fn_82291398();
extern int fn_822C5B18();
extern void fn_82359C18();
extern int fn_8248F4B8();
extern int fn_82528BF8();
extern int fn_82673BC0();
extern int fn_82BA02A8();
extern unsigned int lbl_821985F4;
extern unsigned int lbl_821A7FF4;
extern unsigned int lbl_821A8C90;
extern unsigned int lbl_821A9D60;
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Removing unreachable block (ram,0x82290f68) */

undefined4 * fn_82290F40(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined8 uVar1;
  undefined4 uVar5;
  int aiStack_280 [4];
  undefined *puStack_270;
  code *pcStack_26c;
  undefined **ppuStack_260;
  undefined1 auStack_258 [4];
  void *pvStack_254;
  undefined1 auStack_250 [32];
  undefined2 uStack_230;
  undefined1 auStack_22e [510];
  
  pcStack_26c = fn_8248F4B8;
  ppuStack_260 = &puStack_270;
  puStack_270 = &lbl_821A7FF4;
  fn_82279768(param_1,param_2,0,1,1,&puStack_270,0,1);
  *param_1 = &lbl_821A9D60;
  param_1[0x4c] = &lbl_821A8C90;
  fn_822C5B18(param_1 + 0x52,param_3);
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x4d] = param_1;
  param_1[0x4e] = fn_82291398;
  param_1[0x4f] = fn_82BA02A8;
  param_1[0x50] = fn_82BA02A8;
  param_1[0x29] = param_1 + 0x4c;
  iVar2 = fn_8225F160();
  aiStack_280[0] = *(int *)(iVar2 + 0x38);
  pcStack_26c = (code *)aiStack_280;
  ppuStack_260 = &puStack_270;
  puStack_270 = &lbl_821985F4;
  pvVar3 = (void *)fn_8225C590();
  fn_8225DB68(pvVar3,&puStack_270);
  fn_822912A8((int)param_1,aiStack_280[0]);
  uStack_230 = 0;
  memset(auStack_22e,0,0x1fe);
  fn_82528BF8(DAT_8327672c,"back",&uStack_230,0x100,0,1);
  puVar4 = (undefined4 *)fn_82279C58(auStack_258,param_1);
  fn_82673BC0((void *)*puVar4,-0x7dd6edf8,(uint)param_1);
  if (pvStack_254 != (void *)0x0) {
    fn_822315A0(pvStack_254);
  }
  ppuStack_260 = (undefined **)0x0;
  uVar1 = fn_822C5B18(auStack_250,param_1 + 0x52);
  uVar5 = fn_822847A8(&uStack_230,uVar1,0,&puStack_270,1,1);
  param_1[0x5a] = uVar5;
  fn_82359C18((void *)param_3);
  return param_1;
}
