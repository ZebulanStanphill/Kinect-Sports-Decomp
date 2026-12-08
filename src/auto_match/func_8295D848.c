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

extern long fn_828F6FA8();
extern int fn_828FC450();
extern int fn_828FCDE0();
extern int fn_829548C8();
extern int fn_8295A330();
extern int fn_8295D0A8();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_8295D848(int *param_1,ulonglong param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_50 [40];
  
  if (param_1[0x57] == 0) {
    iVar1 = fn_8295D0A8(param_1,0x30);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*param_1 + 0x138))
                      (param_1,param_2 & 0xffffffff000007ff | 0xf0000000,0xf0000,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = fn_8295A330(param_1,*param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = fn_8295A330(param_1,param_3[1]);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = fn_8295A330(param_1,param_3[2]);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = fn_8295A330(param_1,param_3[3]);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*param_1 + 0x134))(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = fn_829548C8(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    fn_828F6FA8(auStack_50,0x20,0xffffffff82038338,param_2);
    iVar1 = fn_828FCDE0(param_1 + 0x6e,auStack_50,(uint)param_2,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = fn_828FC450(param_1 + 0x6e,auStack_50);
    *(undefined4 *)(iVar1 + 0xc) = 1;
    *(int *)(iVar1 + 0x10) = *param_3;
    *(int *)(iVar1 + 0x14) = param_3[1];
    *(int *)(iVar1 + 0x18) = param_3[2];
    *(int *)(iVar1 + 0x1c) = param_3[3];
    param_1[0x7e] = param_1[0x7e] + 1;
  }
  return 0;
}
