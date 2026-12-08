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

extern void fn_8267C498();
extern int fn_826824B0();
extern int fn_826959C8();
extern unsigned int fn_82696610();
extern int fn_82696728();

ulonglong fn_82696958(char *param_1,void *param_2)

{
  char cVar1;
  void *pvVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uStack_40;
  int iStack_3c;
  byte bStack_38;
  byte abStack_30 [24];
  
  cVar1 = *param_1;
  if (cVar1 == '\x06') {
    uVar3 = (ulonglong)*(uint *)(param_1 + 4);
  }
  else {
    if (cVar1 == '\b') {
      if ((ulonglong)*(uint *)(param_1 + 4) != 0) {
        return (ulonglong)*(uint *)(param_1 + 4);
      }
    }
    else if (cVar1 == '\t') {
      pvVar2 = *(void **)((int)param_2 + 0x74);
      if (pvVar2 != (void *)0x0) {
        *(int *)((int)pvVar2 + 4) = *(int *)((int)pvVar2 + 4) + 1;
        abStack_30[0] = 0;
        uVar4 = fn_82696610(param_1,param_2,(int)pvVar2 + 0x68,abStack_30);
        if ((uVar4 & 0xff) != 0) {
          uVar3 = fn_82696958(abStack_30,param_2);
          if (4 < abStack_30[0]) {
            fn_826959C8(abStack_30);
          }
          fn_8267C498(pvVar2);
          return uVar3;
        }
        if (4 < abStack_30[0]) {
          fn_826959C8(abStack_30);
        }
        fn_8267C498(pvVar2);
      }
    }
    else if (cVar1 == '\v') {
      fn_82696728(&uStack_40,param_1,param_2);
      uVar3 = (ulonglong)uStack_40;
      if (uVar3 != 0) {
        if ((bStack_38 & 2) == 0) {
          fn_826824B0();
        }
        uStack_40 = 0;
        if ((bStack_38 & 1) != 0) {
          return uVar3;
        }
        if (iStack_3c == 0) {
          return uVar3;
        }
        fn_826824B0();
        return uVar3;
      }
      uStack_40 = 0;
      if (((bStack_38 & 1) == 0) && (iStack_3c != 0)) {
        fn_826824B0();
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
