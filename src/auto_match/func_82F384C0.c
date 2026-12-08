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

extern int fn_82F37718();
extern long fn_82F377E8();
extern long fn_82F382F0();
extern unsigned int lbl_820ED0A8;

/* WARNING: Inlined function: __savegprlr_28 */

longlong fn_82F384C0(void *param_1,uint *param_2)

{
  int iVar1;
  longlong lVar2;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  int aiStack_34 [3];
  
  lVar2 = 0;
  piStack_38 = (int *)0x0;
  if (param_2 != (uint *)0x0) {
    *param_2 = 0xffffffff;
  }
  aiStack_34[0] = 0;
  uStack_3c = 0;
  iVar1 = fn_82F382F0(param_1,&lbl_820ED0A8,0,&uStack_3c);
  if (iVar1 < 0) {
    piStack_40 = (int *)0x0;
    iVar1 = (**(code **)**(undefined4 **)((int)param_1 + 4))
                      (*(undefined4 **)((int)param_1 + 4),0xffffffff82154c48);
    if ((-1 < iVar1) &&
       ((**(code **)(*piStack_40 + 0x10))(piStack_40,&piStack_38), piStack_40 != (int *)0x0)) {
      (**(code **)(*piStack_40 + 8))();
      piStack_40 = (int *)0x0;
    }
    if (piStack_38 == (int *)0x0) {
      return -0x3ff2c94a;
    }
    lVar2 = (**(code **)(*piStack_38 + 0x1c))(piStack_38,0xffffffff820ed0a8,aiStack_34);
    if (lVar2 < 0) goto LAB_82f38610;
    iVar1 = fn_82F37718((void *)((int)param_1 + 8),aiStack_34[0],&uStack_3c);
    if (iVar1 == 0) {
      lVar2 = -0x7ff8fff2;
      goto LAB_82f38610;
    }
  }
  else {
    fn_82F377E8((void *)((int)param_1 + 8),uStack_3c,&piStack_40);
    if (*piStack_40 == 0) {
      lVar2 = -0x7fff0001;
      goto LAB_82f38610;
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uStack_3c;
  }
LAB_82f38610:
  if (piStack_38 != (int *)0x0) {
    (**(code **)(*piStack_38 + 8))();
  }
  return lVar2;
}
