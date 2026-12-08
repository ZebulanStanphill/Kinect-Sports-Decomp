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
extern int LZCOUNT();
extern void fn_822315A0();
extern void fn_82273FC8();
extern void fn_82274130();
extern int fn_82274250();
extern int fn_82279768();
extern int fn_82279C58();
extern int fn_822847A8();
extern int fn_822C5B18();
extern void fn_82359C18();
extern int fn_8248F4B8();
extern int fn_82528BF8();
extern int fn_82673BC0();
extern int fn_82BA02A8();
extern unsigned int lbl_82193CD8;
extern unsigned int lbl_821A7FEC;
extern unsigned int lbl_821A7FF4;
extern unsigned int lbl_821A8C90;
extern unsigned int lbl_83265988;
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Removing unreachable block (ram,0x82273d60) */

undefined4 * fn_82273D38(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  dword *pdVar6;
  uint uVar7;
  undefined *puStack_280;
  code *pcStack_27c;
  undefined **ppuStack_270;
  undefined1 auStack_268 [4];
  void *pvStack_264;
  undefined1 auStack_260 [32];
  undefined2 uStack_240;
  undefined1 auStack_23e [510];
  
  pcStack_27c = fn_8248F4B8;
  ppuStack_270 = &puStack_280;
  puStack_280 = &lbl_821A7FF4;
  fn_82279768(param_1,param_2,0,1,1,&puStack_280,0,1);
  *param_1 = &lbl_821A7FEC;
  param_1[0x4c] = &lbl_821A8C90;
  fn_822C5B18(param_1 + 0x52,param_3);
  param_1[0x58] = 0;
  param_1[0x4d] = param_1;
  param_1[0x4e] = fn_82274250;
  param_1[0x4f] = fn_82BA02A8;
  param_1[0x50] = fn_82BA02A8;
  param_1[0x29] = param_1 + 0x4c;
  iVar2 = lbl_83265988;
  if (lbl_83265988 != 0) {
    uVar7 = 0;
    pdVar6 = &lbl_82193CD8;
    do {
      uVar1 = *pdVar6;
      if ((uVar1 == 0) ||
         (uVar4 = 1,
         ((uint)*(byte *)(*(int *)(*(int *)(iVar2 + 0xf0) + 8) + (uVar1 >> 3)) & 1 << (uVar1 & 7))
         == 0)) {
        uVar4 = 0;
      }
      fn_82274130(param_1,uVar7,((uint)LZCOUNT(uVar4) >> 5 ^ 1) + 2);
      uVar7 = uVar7 + 1;
      pdVar6 = pdVar6 + 1;
    } while (uVar7 < 6);
  }
  fn_82273FC8(param_1);
  uStack_240 = 0;
  memset(auStack_23e,0,0x1fe);
  fn_82528BF8(DAT_8327672c,"back",&uStack_240,0x100,0,1);
  ppuStack_270 = (undefined **)0x0;
  uVar3 = fn_822C5B18(auStack_260,param_1 + 0x52);
  uVar4 = fn_822847A8(&uStack_240,uVar3,0,&puStack_280,1,1);
  param_1[0x58] = uVar4;
  puVar5 = (undefined4 *)fn_82279C58(auStack_268,param_1);
  fn_82673BC0((void *)*puVar5,-0x7dd6edf8,(uint)param_1);
  if (pvStack_264 != (void *)0x0) {
    fn_822315A0(pvStack_264);
  }
  fn_82359C18((void *)param_3);
  return param_1;
}
