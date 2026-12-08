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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_8289DF30();
extern void fn_828A02B8();
extern int fn_828A22D0();
extern void fn_828A44B8();
extern int fn_828A7080();
extern int fn_828A7138();
extern void fn_828A80B0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_828A8160(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int aiStack_d0 [2];
  uint *puStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined1 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [80];
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  
  puStack_c8 = (uint *)0x0;
  pvStack_c4 = (void *)0x0;
  RtlEnterCriticalSection(param_1 + 3);
  if ((param_1[1] != 0) && (*(int *)(param_1[1] + 4) == 1)) {
    aiStack_d0[0] = param_1[2];
    if ((int *)aiStack_d0[0] == (int *)**(undefined4 **)*param_1) {
      aiStack_d0[0] = *(int *)**(undefined4 **)*param_1;
    }
    fn_828A7138(param_1,0,aiStack_d0,1);
  }
  fn_828A22D0(&puStack_c8,param_1);
  RtlLeaveCriticalSection(param_1 + 3);
  puVar2 = puStack_c8;
  puStack_48 = auStack_9c;
  auStack_a0[0] = 0;
  uStack_4c = 10;
  puStack_b8 = auStack_a0;
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  puVar1 = (undefined4 *)*puStack_c8;
  uStack_c0 = *puVar1;
  uStack_bc = uStack_c0;
  uStack_b4 = uStack_c0;
  uStack_40 = param_2;
  fn_828A02B8(&uStack_c0);
  puStack_a8 = auStack_a0;
  puStack_ac = *(undefined4 **)*puVar2;
  uStack_b0 = *puStack_ac;
  puStack_a4 = puStack_ac;
  fn_828A02B8(&uStack_b0);
  fn_828A7080(puVar2[2],CONCAT44(uStack_b0,puStack_ac),CONCAT44(puStack_a8,puStack_a4),
              CONCAT44(uStack_c0,uStack_bc),CONCAT44(puStack_b8,uStack_b4));
  if (uStack_3c < uStack_38) {
    fn_828A80B0(param_1,(uint)puVar1);
  }
  fn_828A44B8(auStack_a0);
  if (pvStack_c4 != (void *)0x0) {
    fn_8289DF30(pvStack_c4);
  }
  return;
}
