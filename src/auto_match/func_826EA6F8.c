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

extern int fn_8267B890();
extern int fn_8267B8F0();
extern int fn_826EA070();
extern int fn_826EA0C0();
extern int fn_826EA5C8();
extern int fn_826EA6A0();
extern int jpeg_std_error();
extern unsigned int lbl_8200D84C;
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_826EA6F8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  *param_1 = &lbl_8200D84C;
  iVar1 = fn_8267B8F0(lbl_831E7E64,0x540,0x20);
  param_1[0xc1] = iVar1;
  *(undefined1 *)((int)param_1 + 0x309) = 0;
  puVar3 = param_1 + 0x6e;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uVar2 = jpeg_std_error(puVar3);
  param_1[0x6e] = fn_826EA5C8;
  param_1[2] = uVar2;
  iVar1 = fn_826EA070(param_1 + 2,puVar3);
  if (iVar1 != 0) {
    iVar1 = fn_8267B890(lbl_831E7E64,0x824);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = fn_826EA6A0(iVar1,auStack_60);
    }
    param_1[8] = uVar2;
    fn_826EA0C0(param_1 + 2,puVar3,'\0');
  }
  return param_1;
}
