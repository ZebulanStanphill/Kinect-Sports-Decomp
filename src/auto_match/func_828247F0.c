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
extern int fn_8223B728();
extern int fn_8223CFC0();
extern int fn_8223DCC8();
extern int fn_82240158();
extern unsigned int * fn_822402F8();
extern int fn_822403C8();
extern void fn_82826120();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_828247F0(void *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int aiStack_f0 [4];
  undefined1 auStack_e0 [192];
  
  uVar2 = ZEXT48(&stack0x00000000);
  fn_8223CFC0(uVar2 - 0xc0,2,1);
  fn_82826120(param_1,aiStack_f0);
  uVar1 = *(uint *)(param_2 + 8);
  uVar4 = (ulonglong)*(uint *)(**(int **)(aiStack_f0[0] + 0x3bc) + *(int *)(param_2 + 0xc) * 4);
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 1) == 0) {
        if (((uVar1 & 0x10) == 0) && ((uVar1 & 0x40) == 0)) goto LAB_828248b4;
        lVar3 = fn_82240158(uVar2 - 0xc0,uVar4);
        uVar4 = 0xffffffff8201eca4;
      }
      else {
        lVar3 = uVar2 - 0xc0;
      }
    }
    else {
      lVar3 = fn_82240158(uVar2 - 0xc0,uVar4);
      uVar4 = 0xffffffff8201eca0;
    }
  }
  else {
    lVar3 = fn_82240158(uVar2 - 0xc0,uVar4);
    uVar4 = 0xffffffff8201ec9c;
  }
  fn_82240158(lVar3,uVar4);
LAB_828248b4:
  fn_8223B728(uVar2 - 0xc0,param_4);
  fn_822403C8(uVar2 - 0xe0,uVar2 - 0xbc);
  fn_822402F8((void *)param_4,auStack_e0);
  fn_82230300(uVar2 - 0xe0,1,0);
  fn_8223DCC8(uVar2 - 0xc0);
  return 1;
}
