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

extern int fn_8251F720();
extern int fn_8251FA58();
extern unsigned char fn_825200A8();
extern int fn_825200F0();
extern int fn_827D6968();
extern unsigned int lbl_83265A24;

longlong fn_8257D9B8(void *param_1,int *param_2)

{
  char cVar2;
  ulonglong uVar1;
  uchar uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_30 [24];
  
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    fn_825200F0((int)auStack_30,param_2);
    cVar2 = fn_827D6968(lbl_83265A24,auStack_30,0xffffffffffffffff);
    if (cVar2 != '\0') {
      uVar1 = fn_8251F720(param_2,0);
      uVar4 = uVar1;
      if (uVar1 != 0) {
        lVar5 = 0;
        do {
          uVar3 = fn_825200A8(param_1,(void *)uVar1);
          if (uVar3 != '\0') goto LAB_8257da60;
          lVar5 = lVar5 + 1;
          uVar1 = -(ulonglong)(*(int *)((int)uVar1 + 4) != 0) & uVar1 + 4;
        } while ((uVar1 & 0xffffffff) != 0);
      }
      lVar5 = -1;
LAB_8257da60:
      lVar5 = (lVar5 + 1) - (lVar5 + (ulonglong)(lVar5 + 1 == 0));
      if ((uVar4 & 0xffffffff) == 0) {
        return lVar5;
      }
      fn_8251FA58((int)uVar4);
      return lVar5;
    }
  }
  return 0;
}
