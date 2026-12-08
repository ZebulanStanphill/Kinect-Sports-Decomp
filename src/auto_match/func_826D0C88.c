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

extern void fn_8267C498();
extern int fn_8269A110();
extern int fn_8269D548();
extern void fn_826C6C90();
extern void fn_826C6E68();
extern void fn_826C90C8();
extern int fn_826D0AE8();

void fn_826D0C88(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  if ((param_1[0x23] & 0xcU) != 0) {
    return;
  }
  if (param_1[5] < -1) {
    return;
  }
  param_1[1] = param_1[1] + 1;
  *(int *)(param_1[0x28] + 0xb8c) = *(int *)(param_1[0x28] + 0xb8c) + 1;
  if ((((param_2 != '\0') && (fn_826D0AE8(), param_1[0x2e] != 1)) &&
      (piVar2 = (int *)(**(code **)(*(int *)param_1[0x27] + 0x38))(), piVar2 != (int *)0x0)) &&
     (cVar3 = (**(code **)(*piVar2 + 4))(piVar2,param_1[0x28],param_1[0x2f],param_1), cVar3 == '\0')
     ) {
    (**(code **)(*(int *)param_1[0x27] + 0x3c))((int *)param_1[0x27],0);
  }
  if (*(int *)(param_1[0x28] + 0x9d4) != 0) {
    fn_8269D548(param_1);
  }
  if (param_2 == '\0') goto LAB_826d0e64;
  if (param_1[0x2e] == 0) {
    iVar1 = param_1[0x2f];
    fn_826C6C90(param_1);
    if (param_1[0x2f] == iVar1) {
      uStack_3c = 0;
      uStack_40 = 2;
      puVar4 = &uStack_40;
      uStack_38 = 0;
      uStack_36 = 0;
      uStack_35 = 0xff;
      uStack_34 = 0;
      uStack_33 = 0;
      goto LAB_826d0e3c;
    }
    fn_826C6E68(param_1,param_1[0x2f]);
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_46 = 0;
    uStack_44 = 0;
    uStack_43 = 0;
    uStack_50 = 2;
    uStack_45 = 0xff;
    (**(code **)(*param_1 + 0x6c))(param_1,&uStack_50);
    fn_826C90C8(param_1,param_1[0x2f]);
  }
  else {
    uStack_2c = 0;
    uStack_30 = 2;
    puVar4 = &uStack_30;
    uStack_28 = 0;
    uStack_26 = 0;
    uStack_25 = 0xff;
    uStack_24 = 0;
    uStack_23 = 0;
LAB_826d0e3c:
    (**(code **)(*param_1 + 0x6c))(param_1,puVar4);
  }
  if (param_1[0x2f] == 0) {
    fn_8269A110(param_1 + 0x2a);
  }
LAB_826d0e64:
  fn_8267C498(param_1);
  return;
}
