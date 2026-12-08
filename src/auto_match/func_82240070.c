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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7failure_ios_base_std__6B_;
extern int fn_82F62450();

void fn_82240070(int param_1,uint param_2,char param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puStack_40;
  char *pcStack_3c;
  undefined8 uStack_38;
  undefined *puStack_30;
  char *pcStack_2c;
  undefined8 uStack_28;
  undefined *puStack_20;
  char *pcStack_1c;
  undefined8 uStack_18;
  
  uVar2 = *(uint *)(param_1 + 0x10) & param_2 & 0x17;
  *(uint *)(param_1 + 0xc) = param_2 & 0x17;
  if (uVar2 != 0) {
    if (param_3 == '\0') {
      if ((uVar2 & 4) != 0) {
        uVar1 = fn_82F62450();
        uStack_38 = CONCAT44(1,uVar1);
        pcStack_3c = "ios_base::badbit set";
        puStack_40 = &___7failure_ios_base_std__6B_;
        __Raise_exception_stdext__QBAXXZ(&puStack_40);
        return;
      }
      if ((uVar2 & 2) != 0) {
        uVar1 = fn_82F62450();
        uStack_28 = CONCAT44(1,uVar1);
        pcStack_2c = "ios_base::failbit set";
        puStack_30 = &___7failure_ios_base_std__6B_;
        __Raise_exception_stdext__QBAXXZ(&puStack_30);
        return;
      }
      uVar1 = fn_82F62450();
      uStack_18 = CONCAT44(1,uVar1);
      pcStack_1c = "ios_base::eofbit set";
      puStack_20 = &___7failure_ios_base_std__6B_;
      __Raise_exception_stdext__QBAXXZ(&puStack_20);
      return;
    }
  }
  return;
}
