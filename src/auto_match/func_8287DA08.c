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

extern int fn_825089A0();
extern int fn_8287D6D8();
extern unsigned char fn_828821A0();
extern unsigned char fn_82882218();
extern unsigned int lbl_83211894;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8287DA08(int param_1,uint param_2,int param_3,char param_4)

{
  uchar uVar4;
  int iVar2;
  int *piVar3;
  undefined8 uVar1;
  uint uStack0000001c;
  int aiStack_30 [2];
  
  uStack0000001c = param_2;
  uVar4 = fn_828821A0(param_2);
  if ((uVar4 == '\0') && (uVar4 = fn_82882218(param_2), uVar4 == '\0')) {
    iVar2 = fn_8287D6D8(aiStack_30,(void *)(param_1 + 0xf0));
    *(int *)(aiStack_30[0] + 0x78) = *(int *)(aiStack_30[0] + 0x78) + 1;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    if (param_4 != '\0') {
      *(int *)(aiStack_30[0] + 0x5c) = *(int *)(aiStack_30[0] + 0x5c) + 1;
      lbl_83211894 = lbl_83211894 + 1;
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    *(int *)(aiStack_30[0] + 0xe0) = *(int *)(aiStack_30[0] + 0xe0) + param_3 + 0x2c;
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + param_3 + 0x2c;
    piVar3 = (int *)fn_825089A0(iVar2);
    uVar1 = (**(code **)(*piVar3 + 0xc))();
    *(undefined8 *)(aiStack_30[0] + 200) = uVar1;
    *(undefined8 *)(param_1 + 0xb0) = uVar1;
  }
  return;
}
