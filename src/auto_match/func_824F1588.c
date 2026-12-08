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

extern void fn_82522D98();
extern int fn_82522ED8();
extern int fn_82A1DD38();
extern int fn_82A1E988();
extern int fn_82CE0C20();
extern int fn_82CE11A0();
extern unsigned int lbl_821C1A4C;

/* WARNING: Inlined function: __savegprlr_24 */

undefined4 * fn_824F1588(undefined4 *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  uint *puVar6;
  uint uVar7;
  void *in_stack_ffffff48;
  uint uStack_60;
  void *pvStack_5c;
  undefined4 auStack_58 [4];
  
  param_1[1] = param_2;
  *param_1 = &lbl_821C1A4C;
  if (param_2 == (undefined4 *)0x0) {
    param_1[2] = 0;
  }
  else {
    param_1[2] = *param_2;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar6 = param_1 + 4;
  fn_82CE0C20(0,0,10,(int)&uStack_60,(int)&pvStack_5c);
  if ((pvStack_5c != (void *)0x0) && (uVar1 = (ulonglong)uStack_60, uVar1 != 0)) {
    fn_82522D98(uVar1);
    fn_82A1E988(pvStack_5c,(void *)uVar1,uStack_60,puVar6,(void *)0x0);
    uVar2 = (ulonglong)*puVar6;
    if (uVar2 != 0) {
      fn_82522D98(uVar2);
      param_1[5] = (int)uVar2;
      uVar2 = (ulonglong)*puVar6 * 1000;
      fn_82522D98(uVar2);
      param_1[6] = (int)uVar2;
      uVar7 = 0;
      if (*puVar6 != 0) {
        lVar5 = 0;
        uVar2 = uVar1;
        do {
          *(undefined1 *)(uVar7 + param_1[5]) = 0;
          auStack_58[0] = 0x63e80044;
          uStack_60 = 0;
          fn_82CE11A0(0,0,1,(void *)uVar2,1,auStack_58,&uStack_60,(void *)0x0,in_stack_ffffff48);
          uVar3 = (ulonglong)uStack_60;
          if (uVar3 != 0) {
            fn_82522D98(uVar3);
            iVar4 = fn_82CE11A0(0,0,1,(void *)uVar2,1,auStack_58,&uStack_60,(void *)uVar3,
                                in_stack_ffffff48);
            if (iVar4 == 0) {
              iVar4 = *(int *)(*(int *)((int)(void *)uVar3 + 4) + 0x24);
              if (iVar4 == 0) {
                *(undefined1 *)(uVar7 + param_1[5]) = 1;
              }
              else {
                fn_82A1DD38((ulonglong)(uint)param_1[6] + lVar5,iVar4,1000);
              }
            }
            fn_82522ED8(uVar3);
          }
          uVar7 = uVar7 + 1;
          uVar2 = uVar2 + 0xc4;
          lVar5 = lVar5 + 1000;
        } while (uVar7 < *puVar6);
      }
    }
    fn_82522ED8(uVar1);
  }
  return param_1;
}
