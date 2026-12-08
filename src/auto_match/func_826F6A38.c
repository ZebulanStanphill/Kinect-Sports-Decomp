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

extern int fn_826F6968();

void fn_826F6A38(int param_1,uint param_2,float *param_3,undefined1 param_4)

{
  float fVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  
  uVar3 = (undefined1)param_2;
  if (*param_3 != 1.1754944e-38) {
    *(uint *)(param_1 + 0x7f8) = *(uint *)(param_1 + 0x7f8) & ~(1 << (param_2 & 0x3f));
  }
  puVar2 = (undefined4 *)fn_826F6968(param_1);
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 4) = uVar3;
  puVar2[1] = *param_3;
  fVar1 = param_3[1];
  *(undefined1 *)((int)puVar2 + 0xe) = param_4;
  puVar2[2] = fVar1;
  *(undefined2 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 0xf) = 0x20;
  return;
}
