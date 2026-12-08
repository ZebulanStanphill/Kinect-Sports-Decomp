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

extern int __0hkCpuWorldRayCastCollector__QAA_XZ();
extern unsigned int ___7hkpFixedBufferRayHitCollector__6B_;
extern int fn_83084210();
extern int fn_8309C9D8();
extern unsigned int lbl_8326570C;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8309BF18(ulonglong param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [20];
  int iStack_a8;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_50;
  
  if ((param_1 & 0xffffffff) != 0) {
    __0hkCpuWorldRayCastCollector__QAA_XZ(auStack_c0);
    uStack_94 = *(undefined4 *)(param_2 + 0x30);
    uStack_60 = *(undefined4 *)(param_2 + 0x24);
    if ((*(char *)(param_2 + 0x20) == '\0') || (param_3 == 0)) {
      iStack_5c = 0;
    }
    else {
      iStack_5c = param_3 + 0x10;
    }
    if (*(char *)(param_2 + 0x3c) == '\0') {
      puStack_50 = (undefined4 *)0x0;
    }
    else if (param_4 == (undefined4 *)0x0) {
      puStack_50 = (undefined4 *)0x0;
      lbl_8326570C = fn_8309C9D8;
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0x34);
      uVar2 = *(undefined4 *)(param_2 + 0x30);
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[1] = 0x3f800000;
      *param_4 = &___7hkpFixedBufferRayHitCollector__6B_;
      param_4[2] = uVar2;
      param_4[3] = uVar2;
      param_4[4] = uVar1;
      lbl_8326570C = fn_8309C9D8;
      puStack_50 = param_4;
    }
    iStack_a8 = param_3;
    iStack_9c = param_2;
    iStack_98 = param_2;
    uStack_90 = uStack_94;
    fn_83084210(auStack_d0,param_1,param_2,param_2 + 0x10,auStack_bc);
  }
  return;
}
