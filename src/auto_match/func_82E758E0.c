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

extern int fn_82E74E58();
extern int fn_82E74F58();
extern unsigned int fn_82E75338();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82E758E0(int *param_1,int *param_2,longlong param_3,void *param_4,uint *param_5,uint *param_6
               )

{
  int iVar3;
  undefined8 uVar1;
  uint uVar4;
  ulonglong uVar2;
  ulonglong uVar5;
  void *apvStack_50 [2];
  ulonglong uStack_48;
  
  if ((((param_2 == (int *)0x0) || (param_4 == (void *)0x0)) || (param_5 == (uint *)0x0)) ||
     (param_6 == (uint *)0x0)) {
    iVar3 = -0x7fffbffd;
  }
  else {
    apvStack_50[0] = (void *)0x0;
    uStack_48 = 0;
    iVar3 = fn_82E74F58(param_1,param_2,param_3,&uStack_48);
    if (-1 < iVar3) {
      uVar5 = *(longlong *)(param_1 + 2) * 10000 + uStack_48;
      iVar3 = (**(code **)(*param_2 + 0xb4))(param_2,apvStack_50);
      if (-1 < iVar3) {
        iVar3 = fn_82E74E58(param_1,uVar5,apvStack_50[0],param_4);
        uVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
        *(undefined8 *)(param_1 + 0x10) = uVar1;
        uVar4 = fn_82E75338(param_1,param_2);
        *param_5 = uVar4;
        if (-1 < iVar3) {
          uVar2 = (**(code **)(*param_2 + 0x1c))(param_2,0xffffffff82153458,&uStack_48);
          if ((((uVar2 & 0xffffffff) >> 0x1f) - 1 & uStack_48 >> 0x20) != 0) {
            *param_6 = *param_6 | 1;
          }
          if (*(longlong *)(param_1 + 0x12) == 0) {
            *(ulonglong *)(param_1 + 0xc) = (uVar5 + *(longlong *)(param_1 + 2) * -10000) / 10000;
          }
          *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 1;
          *(ulonglong *)(param_1 + 0x14) = ZEXT48(apvStack_50[0]) + *(longlong *)(param_1 + 0x14);
          if ((ulonglong)(uint)param_1[0x16] < ZEXT48(apvStack_50[0])) {
            param_1[0x16] = (int)apvStack_50[0];
          }
        }
      }
    }
  }
  return iVar3;
}
