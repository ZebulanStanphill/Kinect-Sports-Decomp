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

extern unsigned int lbl_821CBFB0;

void fn_8263E100(double param_1,int param_2,int param_3,undefined8 param_4,ulonglong param_5)

{
  float fVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uStack_c;
  
  if (param_3 == 0) {
    if ((*(ushort *)(param_2 + 0x2888) & 1) != 0) {
LAB_8263e1a0:
      fVar1 = (float)param_1;
      if (((uint)fVar1 & 0x80000000) == 0) {
        if ((uint)fVar1 >> 0x17 < 0x71) {
          iVar2 = -((uint)fVar1 >> 0x17 & 0xff);
          uVar3 = (ulonglong)
                  (((1 << (iVar2 + 0x70U & 0x3f)) + ((uint)fVar1 & 0x7fffff) | 0x800000) >>
                  (iVar2 + 0x71U & 0x3f));
        }
        else {
          uVar3 = ((ulonglong)(uint)fVar1 & 0x7800000 | (ulonglong)(uint)fVar1 + 4 & 0xffffffff) >>
                  3;
        }
      }
      else {
        uVar3 = 0;
      }
      uStack_c = (uint)(uVar3 << 8);
      uVar4 = uStack_c | (uint)param_5 & 0xff;
      uStack_c = uStack_c >> 0x15;
      goto LAB_8263e208;
    }
    uStack_c = (uint)(longlong)(param_1 * 16777215.0);
    uVar4 = uStack_c;
    uStack_c = (uint)(longlong)(param_1 * 2047.0);
  }
  else {
    if ((*(ushort *)(&lbl_821CBFB0 + (*(uint *)(param_3 + 8) & 0x3f) * 2) & 0xf00) != 0)
    goto LAB_8263e1a0;
    uStack_c = (uint)(longlong)(param_1 * 16777215.0);
    uVar4 = uStack_c;
    uStack_c = (uint)(longlong)(param_1 * 2047.0);
  }
  uVar4 = uVar4 << 8 | (uint)param_5;
LAB_8263e208:
  *(uint *)(param_2 + 0x2a2c) = uVar4;
  *(uint *)(param_2 + 0x2a28) =
       (uint)(param_5 != *(byte *)(param_2 + 0x2942)) << 0xb ^
       (~*(uint *)(param_2 + 0x2940) & 0x20) << 6 | uStack_c;
  *(ulonglong *)(param_2 + 0x20) = *(ulonglong *)(param_2 + 0x20) | 0x300;
  return;
}
