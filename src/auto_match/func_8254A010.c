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

extern void fn_825B1180();
extern unsigned __int64 fn_82850780();
extern int fn_82850870();
extern int fn_82850988();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8254A010(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  uint auStack_40 [2];
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c4);
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    fn_825B1180((void *)puVar1[3]);
    auStack_40[0] = 0;
    pvVar2 = (void *)*puVar1;
    iVar3 = puVar1[1];
    uVar4 = fn_82850870(pvVar2);
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        fn_82850988(pvVar2,uVar5,(int)auStack_40);
        fn_82850780((int)pvVar2,iVar3,(ulonglong)auStack_40[0],0);
        uVar5 = uVar5 + 1;
      } while ((ulonglong)uVar5 < (uVar4 & 0xffffffff));
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,1);
  }
  return;
}
