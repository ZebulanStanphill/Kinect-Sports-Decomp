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

extern unsigned char fn_83001FE8();
extern void fn_83004190();
extern unsigned char fn_83007888();

void fn_83002448(double param_1,double param_2,double param_3,int *param_4)

{
  short sVar1;
  uchar uVar2;
  short asStack_40 [4];
  longlong lStack_38;
  
  asStack_40[0] = 0;
  fn_83004190(asStack_40,(float)param_1);
  uVar2 = fn_83007888(param_4,8);
  sVar1 = asStack_40[0];
  if (uVar2 != '\0') {
    lStack_38 = (longlong)*(short *)((int)param_4 + 0x2e);
    (**(code **)(*param_4 + 0x3c))
              ((double)((float)(longlong)asStack_40[0] * 0.1 - (float)lStack_38 * 0.1),param_4,1,
               lStack_38,0,0);
  }
  *(short *)((int)param_4 + 0x2e) = sVar1;
  if ((((param_2 != 0.0) || (param_3 != 0.0)) || (param_4[0x1a] != 0)) &&
     (uVar2 = fn_83001FE8(param_4), uVar2 != '\0')) {
    *(float *)(param_4[0x1a] + 0xc) = (float)param_2;
    *(float *)(param_4[0x1a] + 0x10) = (float)param_3;
  }
  return;
}
