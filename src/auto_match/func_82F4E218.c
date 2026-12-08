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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_829DA6D8();
extern int fn_82F4DAA0();
extern unsigned int lbl_8326183C;

undefined8 fn_82F4E218(float *param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) &&
     ((*param_2 != 0 || ((param_1 != (float *)0x0 && (*param_1 <= 10.0)))))) {
    if (*param_2 == 1) {
      if ((param_2[3] != -2) || (param_2[4] == 0)) {
        RtlEnterCriticalSection(lbl_8326183C + 0x2dec);
        iVar1 = lbl_8326183C;
        if (*(int *)(lbl_8326183C + 0x2de4) != 0) {
          *(int *)(lbl_8326183C + 0x2de4) = *(int *)(lbl_8326183C + 0x2de4) + -1;
        }
        RtlLeaveCriticalSection(iVar1 + 0x2dec);
        return 0;
      }
      iVar1 = fn_829DA6D8(param_2[1],0,1,fn_82F4DAA0,(void *)0x0);
      if ((iVar1 != 0) && (iVar1 != -0x7ffffff6)) {
        RtlEnterCriticalSection(lbl_8326183C + 0x2dec);
        iVar1 = lbl_8326183C;
        if (*(int *)(lbl_8326183C + 0x2de4) != 0) {
          *(int *)(lbl_8326183C + 0x2de4) = *(int *)(lbl_8326183C + 0x2de4) + -1;
        }
        RtlLeaveCriticalSection(iVar1 + 0x2dec);
      }
    }
    return 1;
  }
  return 0;
}
