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

extern int fn_82BE5340();
extern unsigned int fn_82BE5350();
extern unsigned int fn_82BE5378();
extern unsigned __int64 fn_82BEF188();
extern int fn_82BEF228();
extern unsigned __int64 fn_82BEF2D0();
extern int fn_82BEF3A8();
extern int fn_82BEF458();
extern int fn_82BEFD98();
extern int fn_82BEFF08();
extern int fn_82BF08E0();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82BF0AB8(void *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  void *pvVar3;
  int *piVar4;
  
  if (*(char *)((int)param_1 + 0x40) == '\0') {
    uVar1 = *(uint *)((int)param_1 + 0x10);
    *(undefined4 *)((int)param_1 + 4) = 0;
    if ((int)uVar1 < 0x12) {
      if (uVar1 == 0x11) {
        fn_82BEF228(param_1);
      }
      else if (uVar1 != 0) {
        if (uVar1 == 1) {
          fn_82BEF188((int)param_1);
        }
        else if ((2 < uVar1) && (uVar1 == 0x10)) {
          fn_82BEFD98(param_1);
        }
      }
    }
    else if (uVar1 == 0x12) {
      fn_82BEFF08(param_1);
    }
    else if (uVar1 == 0x13) {
      fn_82BEF2D0((int)param_1);
    }
    else if (uVar1 == 0x14) {
      fn_82BEF3A8(param_1);
    }
    if ((*(int *)((int)param_1 + 0x10) == 2) || (0x11 < *(int *)((int)param_1 + 0x10))) {
      fn_82BF08E0(param_1,0);
      fn_82BEF458(param_1);
    }
    pvVar3 = (void *)((int)param_1 + 0x1c);
    fn_82BE5340(pvVar3);
    while (*(int *)((int)param_1 + 0x24) != 0) {
      piVar4 = (int *)fn_82BE5378((int)pvVar3);
      piVar4[3] = 0;
      (**(code **)(*piVar4 + 0xc))();
      if ((piVar4[3] == 0) && (*(int *)((int)param_1 + 4) != 0)) {
        piVar4[3] = *(int *)((int)param_1 + 4);
      }
      fn_82BE5350((int)pvVar3);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0x198;
  }
  return uVar2;
}
