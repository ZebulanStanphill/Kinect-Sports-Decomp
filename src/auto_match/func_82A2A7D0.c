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

extern int KeQuerySystemTime();
extern void fn_82A2A370();
extern int fn_82A36078();
extern unsigned int fn_82A362D0();
extern int memset();

undefined8 fn_82A2A7D0(int *param_1)

{
  longlong lVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  int aiStack_40 [2];
  longlong lStack_38;
  longlong lStack_30;
  longlong alStack_28 [2];
  
  uVar4 = 0;
  uVar2 = fn_82A362D0(param_1,aiStack_40);
  if (uVar2 == 0) {
    if (aiStack_40[0] == 0) {
      param_1[0x15] = 0;
      memset(param_1 + 0x11,0,0x10);
      param_1[0x2a] = 0;
      memset(param_1 + 0x26,0,0x10);
      memset(param_1 + 0x16,0,0x40);
    }
    KeQuerySystemTime(&lStack_38);
    if ((((*(short *)((int)param_1 + 0x46) != 0) && (*(short *)((int)param_1 + 0x9a) != 0)) &&
        (cVar3 = fn_82A36078(param_1 + 0x11,alStack_28,&lStack_38,1), cVar3 != '\0')) &&
       (cVar3 = fn_82A36078(param_1 + 0x26,&lStack_30,&lStack_38,1), cVar3 != '\0')) {
      lVar1 = (longlong)(*param_1 * 0x3c) * 10000000;
      alStack_28[0] = (longlong)(param_1[0x2a] * 0x3c) * 10000000 + lVar1 + alStack_28[0];
      lStack_30 = (longlong)(param_1[0x15] * 0x3c) * 10000000 + lVar1 + lStack_30;
      if (lStack_30 < alStack_28[0]) {
        if ((lStack_38 < lStack_30) || (alStack_28[0] <= lStack_38)) {
          return 1;
        }
      }
      else if ((alStack_28[0] <= lStack_38) && (lStack_38 < lStack_30)) {
        return 1;
      }
      uVar4 = 2;
    }
  }
  else {
    fn_82A2A370();
    uVar4 = 0xffffffffffffffff;
  }
  return uVar4;
}
