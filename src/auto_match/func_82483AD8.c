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

extern int fn_822746B8();
extern void fn_82292BC0();
extern void fn_82292C30();
extern void fn_82292D50();
extern int fn_8247F240();
extern void fn_8254B438();
extern int fn_8255B1E0();
extern unsigned int lbl_832766F1;
extern unsigned int lbl_832766F2;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82483AD8(int param_1)

{
  if (lbl_832766F2 == '\0') {
    fn_82292BC0(0,0,0);
    fn_82292C30(0);
    fn_82292D50(1);
    fn_8254B438(*(void **)(*(int *)(param_1 + 0x978) + 0x8c8));
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 100) = 1;
    if (*(int *)(param_1 + 8) == 6) {
      fn_8247F240(param_1 + 0x10,0);
    }
    if (*(int *)(param_1 + 0xfc) != 0) {
      fn_822746B8(*(int *)(param_1 + 0xfc),0);
      *(undefined4 *)(param_1 + 0xfc) = 0;
    }
    *(undefined4 *)(param_1 + 0x980) = 1;
    lbl_832766F1 = 1;
    if (((*(int *)(param_1 + 8) == 5) || (*(int *)(param_1 + 8) == 6)) &&
       (*(int *)(param_1 + 0x97c) != 0)) {
      fn_8255B1E0(0,*(undefined4 *)(*(int *)(param_1 + 0x978) + 0x844),param_1 + 0x97c,1,0,0,0,1);
    }
  }
  return;
}
