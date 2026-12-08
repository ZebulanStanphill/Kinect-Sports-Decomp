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

extern long fn_82E6F498();
extern int fn_82E70AB8();
extern long fn_82E71048();
extern int fn_82E71308();
extern int trapDoubleWordImmediate();

/* WARNING: Inlined function: __savegprlr_23 */

int fn_82E71990(int *param_1,ulonglong param_2,int param_3,undefined8 param_4,longlong *param_5,
               undefined8 *param_6)

{
  int *piVar1;
  int iVar2;
  uint uStack_70;
  uint uStack_6c;
  int *piStack_68;
  uint uStack_64;
  longlong alStack_60 [2];
  
  if (param_5 == (longlong *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_5 = 0;
    if ((param_1[0x16] == 0) || (param_1[0xb] == 0)) {
      iVar2 = -0x3ff2c945;
    }
    else {
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = 0xffffffffffffffff;
      }
      uStack_6c = 0;
      piStack_68 = (int *)0x0;
      uStack_64 = 0;
      iVar2 = (**(code **)(*param_1 + 8))(param_1,&uStack_6c);
      if (-1 < iVar2) {
        if (uStack_6c == 0) {
          iVar2 = -0x3ff2c945;
        }
        else {
          alStack_60[0] = 0;
          param_2 = param_2 / uStack_6c;
          trapDoubleWordImmediate(6,(ulonglong)uStack_6c,0);
          iVar2 = fn_82E71308(param_1,param_2,(int)param_4,alStack_60,&piStack_68,&uStack_64);
          piVar1 = piStack_68;
          if (-1 < iVar2) {
            uStack_70 = 0;
            iVar2 = fn_82E6F498(param_1,(int)alStack_60[0],&uStack_70);
            if (-1 < iVar2) {
              if ((param_3 == 0) || ((int)param_4 != 3)) {
                alStack_60[0] = 0;
                iVar2 = (**(code **)(*piVar1 + 0x20))
                                  (piVar1,*(undefined2 *)(param_1 + 2),param_4,alStack_60);
                if ((-1 < iVar2) &&
                   (*param_5 = (ulonglong)uStack_70 + alStack_60[0], param_6 != (undefined8 *)0x0))
                {
                  iVar2 = fn_82E70AB8(param_1,param_2,uStack_70,
                                      (ulonglong)uStack_6c * 10000 & 0xffffffff,param_6);
                }
              }
              else {
                iVar2 = fn_82E71048(param_1,param_2 + 1,3,uStack_64,uStack_70,param_5);
              }
            }
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
          }
        }
      }
    }
  }
  return iVar2;
}
