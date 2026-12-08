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

extern unsigned int DAT_821954d8;
extern unsigned int DAT_831d3874;
extern unsigned int DAT_831d38ec;
extern unsigned int DAT_831d391c;
extern int NAN();
extern void fn_82270AC0();
extern void fn_824660C0();

void fn_82465FA8(double param_1,void *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)((int)param_2 + 0xf0) != 0) {
    fVar1 = (float)((double)*(float *)((int)param_2 + 0xf0) - param_1);
    fVar3 = -fVar1;
    fVar4 = 0.0;
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar3 < 0.0) << 2) | (uint)NAN(fVar3) << 2)) < 0.0
       ) {
      fVar4 = fVar1;
    }
    *(float *)((int)param_2 + 0xf0) = fVar4;
    if (fVar4 == 0.0) {
      iVar2 = *(int *)((int)param_2 + 0xf4);
      if (iVar2 == 0) {
        uVar5 = 1;
        *(undefined4 *)((int)param_2 + 0xf8) = 1;
      }
      else if (iVar2 == DAT_831d3874 + -1) {
        uVar5 = DAT_831d3874 - 2;
        *(undefined4 *)((int)param_2 + 0xf8) = 0xffffffff;
      }
      else {
        uVar5 = *(int *)((int)param_2 + 0xf8) + iVar2;
      }
      *(uint *)((int)param_2 + 0xf4) = uVar5;
      uVar5 = -((int)uVar5 >> 0x1f) - 1U & uVar5;
      uVar6 = DAT_831d3874 - 1U;
      if ((int)uVar5 < (int)(DAT_831d3874 - 1U)) {
        uVar6 = uVar5;
      }
      *(uint *)((int)param_2 + 0xf4) = uVar6;
      fn_824660C0(param_2,uVar6,1);
      fn_82270AC0(&DAT_831d38ec);
      *(undefined4 *)((int)param_2 + 0xf0) = DAT_831d391c;
    }
  }
  return;
}
