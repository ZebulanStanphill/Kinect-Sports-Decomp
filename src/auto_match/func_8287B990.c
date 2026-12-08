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

extern int __0ListenerBiasContext_c_Soundscape_R1__QAA_HH_Z();
extern unsigned int ___7WwiseListener_c_Soundscape_R1__6B_;
extern int fn_82230300();
extern unsigned __int64 fn_8223B688();
extern int fn_8223DFF0();
extern unsigned __int64 fn_82240378();
extern int fn_82292780();
extern unsigned __int64 fn_828648B8();
extern int fn_82868378();
extern int fn_82869448();
extern int fn_8286A3D8();
extern unsigned __int64 fn_8286DA10();
extern int fn_82A1EFC0();
extern void fn_82FE6968();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_8287B990(undefined4 *param_1,longlong param_2,undefined8 param_3)

{
  unsigned int stack0x00000000 = 0;

  ulonglong uVar1;
  undefined8 uVar2;
  int iVar5;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar1 = ZEXT48(&stack0x00000000);
  *param_1 = &___7WwiseListener_c_Soundscape_R1__6B_;
  fn_82292780(param_1 + 1);
  param_1[0xb] = (int)param_3;
  *(undefined1 *)(param_1 + 10) = 1;
  memset(param_1 + 0xc,0,0x24);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar2 = fn_82869448();
  __0ListenerBiasContext_c_Soundscape_R1__QAA_HH_Z(param_1 + 0x18,param_3,uVar2);
  param_1[0x1a] = 0;
  fn_82A1EFC0(param_1 + 0xc,0,0x24);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  iVar5 = param_1[0xb];
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  fn_82FE6968(iVar5,'\x01','\0');
  if (iVar5 != 1) {
    fn_828648B8(uVar1 - 0xb0,param_2);
    uVar3 = fn_8223B688(uVar1 - 0x70,uVar1 - 0xb0);
    uVar2 = fn_8286A3D8(uVar3,0,0xffffffff82022d74,0x26);
    uVar3 = fn_8223DFF0(uVar2,0xffffffff82022d6c,4);
    fn_82240378(uVar1 - 0x90,uVar3);
    fn_82230300(uVar1 - 0x70,1,0);
    fn_82230300(uVar1 - 0xb0,1,0);
    uVar3 = fn_8223B688(uVar1 - 0x50,uVar1 - 0x90);
    uVar4 = fn_82868378();
    fn_8286DA10(uVar4,uVar3);
    fn_82230300(uVar1 - 0x90,1,0);
  }
  return param_1;
}
