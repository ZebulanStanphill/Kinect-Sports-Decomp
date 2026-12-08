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

extern int fn_82230300();
extern void fn_82359C18();
extern void fn_824E70F8();
extern int fn_824E75B8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_824E6FB0(double param_1,void *param_2,undefined8 param_3,undefined8 param_4,int param_5,
                void *param_6)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 auStack_128 [60];
  int iStack_ec;
  undefined1 *puStack_e4;
  uint auStack_e0 [4];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_b0;
  int aiStack_ac [2];
  int iStack_a4;
  void *pvStack_9c;
  undefined1 auStack_78 [64];
  
  iVar1 = *(int *)((int)param_2 + 0x2f4);
  piVar2 = (int *)fn_824E75B8(auStack_e0,(int)param_2 + 0x2f0,param_3);
  if (((*piVar2 != iVar1) && (-1 < param_5)) && (param_5 < 2)) {
    uStack_b0 = 0;
    memset(aiStack_ac,0,100);
    fn_824E75B8(auStack_e0,(int)param_2 + 0x2f0,param_3);
    if ((ulonglong)auStack_e0[0] != (ulonglong)*(uint *)((int)param_2 + 0x2f4)) {
      memcpy(&uStack_b0,(ulonglong)auStack_e0[0] + 0x28,0x68);
    }
    if (*(void **)((int)param_6 + 0x10) == (void *)0x0) {
      uStack_c0 = 0;
    }
    else {
      puVar3 = auStack_d0;
      if (*(void **)((int)param_6 + 0x10) != param_6) {
        puVar3 = (undefined1 *)0x0;
      }
      uStack_c0 = (**(code **)**(undefined4 **)((int)param_6 + 0x10))
                            (*(undefined4 **)((int)param_6 + 0x10),puVar3);
    }
    puStack_e4 = auStack_d0;
    iStack_ec = param_5;
    memcpy(auStack_128,auStack_78,0x30);
    fn_824E70F8(param_2,aiStack_ac[0],(float)param_1,iStack_a4,pvStack_9c);
  }
  fn_82230300(param_3,1,0);
  fn_82359C18(param_6);
  return;
}
