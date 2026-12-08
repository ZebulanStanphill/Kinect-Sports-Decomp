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

extern int fn_82C6FAD0();
extern int fn_82C70F58();
extern int fn_82C71518();
extern int fn_82C71868();
extern int fn_82C71E48();
extern int fn_82C72180();
extern int fn_82C72540();
extern int fn_82C73070();

/* WARNING: Inlined function: __savegprlr_18 */

undefined8
fn_82C73C88(int *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
           float *param_6,int param_7,int param_8)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  int in_stack_00000054;
  int in_stack_0000005c;
  int in_stack_00000064;
  int in_stack_0000006c;
  int in_stack_00000074;
  int in_stack_0000007c;
  int in_stack_00000084;
  
  if ((((((int)param_2 < 1) || ((int)param_3 < 1)) || ((0 < param_5 && (param_6 == (float *)0x0))))
      || (((((param_7 == 0 || (param_8 == 0)) || (in_stack_00000054 == 0)) ||
           ((in_stack_0000005c == 0 || (in_stack_00000064 == 0)))) || (in_stack_0000006c == 0)))) ||
     (((in_stack_00000074 == 0 || (in_stack_0000007c == 0)) || (in_stack_00000084 == 0)))) {
LAB_82c74218:
    return 0xfffffffffffffffd;
  }
  uVar2 = fn_82C6FAD0(param_1,param_2,param_3);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  *param_1 = (int)param_2;
  param_1[1] = (int)param_3;
  switch(param_4 + -0xb) {
  case 0:
    fn_82C70F58((double)*param_6,(double)param_6[1],(double)param_6[2],(double)param_6[3],param_1);
    param_1[2] = (int)*param_6;
    param_1[3] = (int)param_6[1];
    fVar1 = param_6[4];
    break;
  case 1:
    fn_82C71518((double)*param_6,(double)param_6[1],(double)param_6[2],param_1);
    goto LAB_82c7401c;
  default:
    goto LAB_82c74218;
  case 3:
  case 4:
  case 6:
    fn_82C71868((double)*param_6,(double)param_6[1],(double)param_6[2],(double)param_6[3],param_1);
    param_1[2] = (int)*param_6;
    param_1[3] = (int)param_6[1];
    fVar1 = param_6[4];
    break;
  case 5:
    fVar1 = *param_6;
    if (0.0 <= fVar1) {
      if (fVar1 <= 255.0) {
        iVar3 = (int)fVar1;
      }
      else {
        iVar3 = 0xff;
      }
    }
    else {
      iVar3 = 0;
    }
    param_1[9] = iVar3;
    fVar1 = param_6[1];
    if (0.0 <= fVar1) {
      if (fVar1 <= 255.0) {
        iVar3 = (int)fVar1;
      }
      else {
        iVar3 = 0xff;
      }
    }
    else {
      iVar3 = 0;
    }
    param_1[10] = iVar3;
    fVar1 = param_6[2];
    if (0.0 <= fVar1) {
      if (fVar1 <= 255.0) {
        iVar3 = (int)fVar1;
      }
      else {
        iVar3 = 0xff;
      }
    }
    else {
      iVar3 = 0;
    }
    param_1[0xb] = iVar3;
    param_1[0xc] = (int)param_6[3];
    param_1[4] = (int)param_6[4];
    goto LAB_82c7404c;
  case 7:
    param_1[2] = (int)*param_6;
    param_1[3] = (int)param_6[1];
    param_1[0xd] = (int)param_6[2];
    param_1[0xe] = (int)param_6[3];
    param_1[4] = (int)param_6[4];
    goto LAB_82c7404c;
  case 8:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x12:
    fn_82C72180((double)*param_6,(double)param_6[1],(double)param_6[2],(double)param_6[3],param_1);
    param_1[2] = (int)*param_6;
    param_1[3] = (int)param_6[1];
    fVar1 = param_6[4];
    break;
  case 9:
    fn_82C71E48((double)*param_6,(double)param_6[1],(double)param_6[2],(double)param_6[3],param_1);
    param_1[2] = (int)*param_6;
    param_1[3] = (int)param_6[1];
    fVar1 = param_6[4];
    break;
  case 0x13:
    fn_82C72540((double)*param_6,(double)param_6[1],(double)param_6[2],param_1);
    goto LAB_82c7401c;
  case 0x14:
    fn_82C73070((double)*param_6,(double)param_6[1],(double)param_6[2],param_1);
LAB_82c7401c:
    param_1[2] = (int)*param_6;
    param_1[3] = (int)param_6[1];
    fVar1 = param_6[3];
  }
  param_1[4] = (int)fVar1;
LAB_82c7404c:
                    /* WARNING: Could not recover jumptable at 0x82c74060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)((param_4 + -0xb) * 4 + -0x7d38bf9c))();
  return uVar2;
}
