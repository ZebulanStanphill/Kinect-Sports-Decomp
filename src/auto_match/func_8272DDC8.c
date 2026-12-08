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

extern int fn_8269AFB8();
extern void fn_8269B930();
extern __int64 fn_827A0C20();

/* WARNING: Inlined function: __savegprlr_29 */

int * fn_8272DDC8(void *param_1,int *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  
  fn_8269AFB8();
  if ((param_3 != '\0') || ((*(ushort *)((int)param_1 + 200) & 0x2000) != 0)) {
    lVar4 = fn_827A0C20((ulonglong)*(uint *)((int)param_1 + 0xa0));
    fVar1 = ((float *)lVar4)[1];
    fVar2 = *(float *)lVar4;
    fVar3 = fVar2 * *(float *)((int)param_1 + 0x44) + fVar1 * *(float *)((int)param_1 + 0x48) +
            *(float *)((int)param_1 + 0x4c);
    fVar1 = fVar2 * *(float *)((int)param_1 + 0x50) + fVar1 * *(float *)((int)param_1 + 0x54) +
            *(float *)((int)param_1 + 0x58);
    if (fVar3 <= 0.0) {
      fVar3 = fVar3 - 0.5;
    }
    else {
      fVar3 = fVar3 + 0.5;
    }
    *param_2 = (int)fVar3;
    if (fVar1 <= 0.0) {
      fVar1 = fVar1 - 0.5;
    }
    else {
      fVar1 = fVar1 + 0.5;
    }
    param_2[1] = (int)fVar1;
    fn_8269B930(param_1,param_2);
    *(ushort *)((int)param_1 + 200) = *(ushort *)((int)param_1 + 200) & 0xdfff;
  }
  return param_2;
}
