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

extern int fn_82E4FE08();
extern int fn_82E7E7E0();
extern int fn_82E7E900();
extern int fn_82E7ECB8();
extern int fn_82E7ED68();
extern int fn_82E7F868();
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82E80190(ushort *param_1)

{
  undefined4 uVar1;
  int iVar3;
  ulonglong uVar2;
  undefined4 uStack_40;
  void *apvStack_3c [3];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_40 = 0;
  uStack_30 = 0;
  apvStack_3c[0] = (void *)0x0;
  uStack_28 = 0;
  if ((*param_1 & 0x1000) == 0) {
    if (*param_1 == 0) {
      iVar3 = -0x3ff2c917;
    }
    else {
      iVar3 = fn_82E7E900(&uStack_30,param_1);
      if (-1 < iVar3) {
        iVar3 = fn_82E7E7E0(param_1);
        if (-1 < iVar3) {
          param_1[4] = 0;
          param_1[5] = 1;
          *param_1 = (*((unsigned short *)(&(uStack_30)) + 0)) & 0xfff | 0x1000;
          iVar3 = fn_82E7ECB8(param_1,&uStack_40);
          uVar1 = uStack_40;
          if (-1 < iVar3) {
            uVar2 = fn_82E4FE08(uStack_40);
            *(int *)(param_1 + 6) = (int)uVar2;
            if ((uVar2 & 0xffffffff) == 0) {
              iVar3 = -0x7ff8fff2;
            }
            else {
              memset(uVar2,0,uVar1);
              iVar3 = fn_82E7ED68(&uStack_30,0,apvStack_3c);
              if ((-1 < iVar3) && (iVar3 = fn_82E7F868(param_1,0,apvStack_3c[0]), -1 < iVar3)) {
                uStack_30 = 0;
                uStack_28 = 0;
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar3 = -0x3ff2c915;
  }
  fn_82E7E7E0(&uStack_30);
  return iVar3;
}
