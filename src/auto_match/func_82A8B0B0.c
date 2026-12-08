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

extern int LDICreateDecompression();
extern int LDIDestroyDecompression();
extern unsigned int lbl_820D1708;

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Type propagation algorithm not settling */

undefined4 * fn_82A8B0B0(undefined4 *param_1,undefined4 param_2,uint param_3,longlong param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uStack_30;
  uint auStack_2c [3];
  
  param_1[1] = param_2;
  uVar1 = param_4 + 0xfU & 0xfffffff0;
  param_1[3] = 0;
  *param_1 = &lbl_820D1708;
  param_1[2] = (int)uVar1;
  puVar3 = param_1 + 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (0x1ca0e < param_3) {
    uStack_30 = 0x9800;
    auStack_2c[1] = 0x8000;
    auStack_2c[2] = 0x8000;
    auStack_2c[0] = 0x8000;
    iVar2 = LDICreateDecompression(auStack_2c,auStack_2c + 1,0,0,uVar1 + 0x11800,&uStack_30,puVar3);
    if (iVar2 == 0) {
      if ((0x97ff < uStack_30) && (0x7fff < auStack_2c[0])) goto LAB_82a8b178;
      LDIDestroyDecompression(*puVar3);
    }
    *puVar3 = 0;
  }
LAB_82a8b178:
  (**(code **)(*(int *)param_1[1] + 4))();
  return param_1;
}
