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

extern unsigned int DAT_832116ac;
extern unsigned int DAT_832116b0[];
extern void fn_82811700();
extern void fn_8285AF28();
extern void fn_8285AFA0();
extern unsigned int lbl_832116A8;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_828632B8(int param_1,undefined8 param_2,void *param_3,void *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar1 = DAT_832116b0;
  iVar2 = 0;
  uVar3 = (uint)lbl_832116A8;
  piVar4 = DAT_832116b0;
  if (lbl_832116A8 != 0) {
    do {
      if (param_1 == *piVar4) {
        fn_8285AF28(piVar4 + 0x2b,(void *)param_2,piVar4 + 0x2b);
        fn_8285AFA0(piVar4 + 0x31,piVar4 + 0x33,param_3,param_4,piVar4 + 0x31,piVar4 + 0x33);
        return;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0x35;
    } while (iVar2 < (int)(uint)lbl_832116A8);
  }
  if (uVar3 < DAT_832116ac) {
    DAT_832116b0[uVar3 * 0x35] = param_1;
    lbl_832116A8 = lbl_832116A8 + 1;
    memcpy(piVar1 + uVar3 * 0x35 + 0x2b,param_2,0x18);
    fn_82811700(param_3,piVar1 + uVar3 * 0x35 + 0x31);
    fn_82811700(param_4,piVar1 + uVar3 * 0x35 + 0x33);
  }
  return;
}
