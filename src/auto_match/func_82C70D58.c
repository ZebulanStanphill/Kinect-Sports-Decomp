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

extern void fn_82C6EB08();
extern void fn_82C6EB90();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8
fn_82C70D58(int *param_1,void *param_2,void *param_3,void *param_4,void *param_5,void *param_6,
           void *param_7,void *param_8)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  void *in_stack_00000054;
  void *in_stack_0000005c;
  
  dVar7 = (double)(longlong)param_1[10];
  dVar8 = (double)(longlong)param_1[9];
  dVar10 = (double)(float)param_1[0xc];
  dVar9 = (double)(longlong)param_1[0xb];
  uVar4 = (uint)((dVar7 * 0.504 + dVar8 * 0.257 + dVar9 * 0.098) * dVar10);
  iVar5 = (int)(-(dVar9 * 0.071 - (dVar8 * 0.439 - dVar7 * 0.368)) * dVar10);
  iVar6 = (int)((dVar9 * 0.439 - (dVar7 * 0.291 + dVar8 * 0.148)) * dVar10);
  if ((((((param_2 == (void *)0x0) || (param_3 == (void *)0x0)) || (param_4 == (void *)0x0)) ||
       ((param_5 == (void *)0x0 || (param_6 == (void *)0x0)))) ||
      ((param_7 == (void *)0x0 || ((param_8 == (void *)0x0 || (in_stack_00000054 == (void *)0x0)))))
      ) || (in_stack_0000005c == (void *)0x0)) {
    uVar3 = 0xfffffffffffffffd;
  }
  else {
    iVar1 = param_1[1];
    iVar2 = *param_1;
    if ((int)uVar4 < 0x100) {
      uVar4 = -((int)uVar4 >> 0x1f) - 1U & uVar4;
    }
    else {
      uVar4 = 0xff;
    }
    if (iVar6 < 0x181) {
      if (iVar6 < -0x180) {
        iVar6 = -0x180;
      }
    }
    else {
      iVar6 = 0x180;
    }
    if (iVar5 < 0x181) {
      if (iVar5 < -0x180) {
        iVar5 = -0x180;
      }
    }
    else {
      iVar5 = 0x180;
    }
    fn_82C6EB08(param_8,param_2,param_5,iVar1 * iVar2,uVar4);
    iVar1 = iVar1 * iVar2 >> 2;
    fn_82C6EB90(in_stack_00000054,param_3,param_6,iVar1,iVar6);
    fn_82C6EB90(in_stack_0000005c,param_4,param_7,iVar1,iVar5);
    uVar3 = 0;
  }
  return uVar3;
}
