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

extern unsigned int DAT_8326f5bc;
extern unsigned int DAT_8326f5c0;
extern unsigned int DAT_8326f604;
extern int fn_8259A168();
extern void fn_8259C5D8();
extern void fn_8259C738();
extern int fn_82A1BB18();
extern unsigned char fn_82A1E5B8();
extern unsigned int lbl_8326F5A8;
extern unsigned int lbl_8326F5B8;
extern unsigned int lbl_8327F87E;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 fn_8259A230(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (lbl_8327F87E == '\0') {
    fn_8259A168();
  }
  iVar1 = 0;
  uVar2 = 0;
  piVar3 = &DAT_8326f5bc;
  do {
    if (*piVar3 == param_1) {
      return (&DAT_8326f5c0)[iVar1 * 3];
    }
    uVar2 = uVar2 + 0xc;
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 3;
  } while ((uVar2 & 0xffffffff) < 0x180);
  uVar4 = 0xffffffff;
  iVar1 = fn_82A1BB18();
  if (param_1 == iVar1) {
    fn_82A1E5B8();
    uVar4 = 0xfffffffe;
  }
  iVar1 = fn_82A1BB18();
  fn_8259C5D8(&lbl_8326F5A8,0,iVar1 + 1);
  uVar5 = 0x1f;
  piVar3 = &DAT_8326f604;
  iVar1 = 6;
  uVar2 = 0x48;
  do {
    if (*piVar3 == -1) {
      (&lbl_8326F5B8)[iVar1 * 3] = uVar4;
      (&DAT_8326f5bc)[iVar1 * 3] = param_1;
      uVar5 = (&DAT_8326f5c0)[iVar1 * 3];
      break;
    }
    uVar2 = uVar2 + 0xc;
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 3;
  } while ((uVar2 & 0xffffffff) < 0x174);
  fn_82A1BB18();
  fn_8259C738(&lbl_8326F5A8);
  return uVar5;
}
