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

extern void fn_822315A0();
extern void fn_822E2E30();
extern int fn_82370F38();
extern unsigned int * fn_824D2AE8();
extern int fn_825275B0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_822E2BE8(double param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  undefined4 *puStack_60;
  void *pvStack_5c;
  
  pvVar3 = (void *)(param_3 + 0x58);
  fn_824D2AE8(&puStack_60,pvVar3);
  fn_825275B0(*puStack_60);
  puStack_60[0x27] = 0;
  if (pvStack_5c != (void *)0x0) {
    fn_822315A0(pvStack_5c);
  }
  iVar2 = *(int *)(param_3 + 0x14);
  if ((*(int *)(iVar2 + 0x2c) == *(int *)(param_4 + 0x2c)) || (*(int *)(iVar2 + 0x310) != 0)) {
    if (param_1 < 0.0) {
LAB_822e2d10:
      bVar4 = false;
      goto LAB_822e2ca4;
    }
  }
  else {
    if (param_1 == 0.0) {
      bVar4 = *(int *)(param_4 + 0x2a4) != 0;
      goto LAB_822e2ca4;
    }
    if (0.0 <= param_1) {
      fVar1 = 0.5;
    }
    else {
      fVar1 = -0.5;
    }
    if ((double)fVar1 < param_1) goto LAB_822e2d10;
  }
  bVar4 = true;
LAB_822e2ca4:
  fn_824D2AE8(&puStack_60,pvVar3);
  fn_82370F38(param_2,param_1,*(undefined4 *)(param_3 + 0x10),&puStack_60,iVar2,param_4,param_5,
              bVar4);
  fn_822E2E30(pvVar3);
  return;
}
