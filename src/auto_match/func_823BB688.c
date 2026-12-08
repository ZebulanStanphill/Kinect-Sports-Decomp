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
extern void fn_8223B610();
extern unsigned int fn_8223C610();
extern int fn_823B4800();
extern void fn_823B4970();
extern void fn_8265CA20();
extern void fn_828E9D28();
extern void fn_828E9D40();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_823BB688(undefined8 param_1,void *param_2,int *param_3)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  undefined1 auStack_e0 [16];
  undefined1 *puStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int aiStack_b8 [2];
  undefined1 auStack_b0 [136];
  
  uVar2 = fn_8223C610(param_2,7,(void *)0x0);
  uVar3 = fn_8223C610(param_2,3,(void *)0x0);
  fn_8223B610(param_2,auStack_b0,uVar2,(void *)0x0);
  if (param_3 != (int *)0x0) {
    if (*param_3 == 0) {
      piVar4 = (int *)fn_823B4800(&stack0x00000000 + -0xf0);
      iVar5 = 0;
      iVar6 = 0;
      if ((int *)(&stack0x00000000 + -0xb8) != piVar4) {
        iVar6 = piVar4[1];
        piVar4[1] = 0;
        iVar5 = *piVar4;
        *piVar4 = 0;
      }
      pvVar1 = (void *)param_3[1];
      param_3[1] = iVar6;
      *param_3 = iVar5;
      if (pvVar1 != (void *)0x0) {
        fn_822315A0(pvVar1);
      }
      if (pvStack_ec != (void *)0x0) {
        fn_822315A0(pvStack_ec);
      }
    }
    puStack_d0 = auStack_b0;
    iStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = uVar2;
    fn_828E9D28(auStack_e0,(uint)auStack_b0,uVar2);
    fn_823B4970(*param_3,(int)auStack_e0,uVar2 * 8 - uVar3,0);
    fn_828E9D40((void *)*param_3);
    if (iStack_c8 != 0) {
      fn_8265CA20(iStack_c8);
    }
  }
  return;
}
