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

extern void fn_82329730();
extern void fn_82359C18();
extern void fn_82383300();
extern void fn_8238EBF8();

void fn_82382090(int *param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  uStack_20 = 0;
  iVar1 = (**(code **)(*param_1 + 0x4c))();
  fn_82329730((void *)(iVar1 + 0x348),auStack_30);
  fn_82359C18(auStack_30);
  uStack_20 = 0;
  iVar1 = (**(code **)(*param_1 + 0x4c))(param_1);
  fn_82329730((void *)(iVar1 + 0x3c0),auStack_30);
  fn_82359C18(auStack_30);
  uStack_20 = 0;
  iVar1 = (**(code **)(*param_1 + 0x4c))(param_1);
  fn_82383300(iVar1 + 0x430,auStack_30);
  fn_82359C18(auStack_30);
  fn_8238EBF8((void *)param_1[0x22]);
  return;
}
