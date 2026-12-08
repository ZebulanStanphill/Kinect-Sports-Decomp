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

extern unsigned int DAT_831c3b00;
extern unsigned int DAT_831c3b04;
extern unsigned int DAT_831c3b44;
extern unsigned int DAT_831c3b48;
extern unsigned int DAT_831c3b4c;
extern unsigned int DAT_831c3b84;
extern void fn_824DC918();
extern void fn_824DC998();
extern int fn_824DCE20();
extern int fn_824DD638();
extern int fn_824DDEC8();
extern int fn_824DE0C0();
extern int fn_824DEAC8();
extern int fn_824E00B8();
extern int fn_82F50DA8();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_824DCBE8(double param_1,double param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_70 [56];
  
  iVar1 = (**(code **)(*param_4 + 4))(param_4);
  if (iVar1 == 0) {
    *param_3 = 0;
    param_3[1] = 0;
  }
  else {
    iVar1 = (**(code **)(*param_4 + 4))(param_4);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = fn_824E00B8(param_4);
    }
    param_3[0x15] = uVar2;
    iVar1 = fn_82F50DA8(auStack_70,param_4,10,1);
    dVar5 = (double)*(float *)(iVar1 + 4);
    iVar1 = fn_82F50DA8(auStack_70,param_4,0xf,1);
    dVar4 = (double)*(float *)(iVar1 + 4);
    fn_824DC998(param_3 + 5,(float)param_2);
    fn_824DC918(param_3 + 5,(float)dVar4);
    fn_824DC998(param_3 + 0xd,(float)param_2);
    fn_824DC918(param_3 + 0xd,(float)dVar5);
    iVar3 = 0;
    iVar1 = 0;
    if (DAT_831c3b00 != 0) {
      iVar1 = fn_824DDEC8(param_3,param_4,(float)param_1);
    }
    if (DAT_831c3b44 != 0) {
      if (DAT_831c3b04 == 0) {
        iVar3 = (**(code **)(*param_4 + 4))(param_4);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = fn_824DCE20(param_1,param_3,param_4);
        }
      }
      else {
        iVar3 = fn_824DD638(param_1,param_3,param_4);
      }
    }
    if ((iVar1 == 0) && (iVar3 == 0)) {
      param_3[2] = 0;
      param_3[3] = param_3[3] + 1;
    }
    else {
      param_3[3] = 0;
      param_3[2] = param_3[2] + 1;
    }
    if (param_3[1] == 0) {
      if (DAT_831c3b48 <= (uint)param_3[2]) {
        param_3[1] = 1;
      }
    }
    else if (DAT_831c3b4c <= (uint)param_3[3]) {
      param_3[1] = 0;
    }
    if (DAT_831c3b84 == 0) {
      uVar2 = fn_824DEAC8(param_3,param_4);
    }
    else {
      uVar2 = fn_824DE0C0(param_1,param_4);
    }
    *param_3 = uVar2;
  }
  return;
}
