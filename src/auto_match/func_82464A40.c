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

extern unsigned int DAT_831c1d9c;
extern unsigned int DAT_8327f8b8;
extern unsigned int DAT_8327f94c;
extern unsigned int DAT_8327f950;
extern void fn_826310E0();
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82637D70();
extern void fn_82637DE0();
extern void fn_82637E50();
extern void fn_82637EC0();
extern unsigned int lbl_8320A898;
extern unsigned int lbl_8329EAD0;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82464A40(int param_1)

{
  void *pvVar1;
  uint uVar2;
  
  if (((-0.001 <= *(float *)(param_1 + 0x18)) && (*(float *)(param_1 + 0x18) <= 0.001)) &&
     (*(float *)(param_1 + 0x1c) == 0.0)) {
    return;
  }
  fn_82631920(lbl_8320A898,DAT_8327f8b8);
  pvVar1 = lbl_8320A898;
  *(undefined4 *)((int)lbl_8320A898 + 0x2ed8) = DAT_831c1d9c;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x80000;
  fn_82637EC0(lbl_8320A898,1);
  uVar2 = 0;
  fn_82637D70(lbl_8320A898,0);
  fn_82637DE0(lbl_8320A898,uVar2);
  fn_82637E50(lbl_8320A898,10);
  fn_826310E0(lbl_8320A898,0,&lbl_8329EAD0,4,0x8000000000000000);
  if (*(int *)(param_1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    fn_82631578(lbl_8320A898,DAT_8327f950);
  }
                    /* WARNING: Subroutine does not return */
  fn_82631578(lbl_8320A898,DAT_8327f94c);
}
