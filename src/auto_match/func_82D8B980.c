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

extern void fn_82D8B2F8();

void fn_82D8B980(int param_1,char param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(param_1 + 0xe0);
  if (param_2 == '\0') {
    fn_82D8B2F8(pvVar2,'\0',0,0,0,0);
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    fn_82D8B2F8(pvVar2,'\x01',*(uint *)(param_1 + 0xd4),(uint)*(byte *)(iVar1 + 0x305),
                (uint)*(byte *)(iVar1 + 0x306),(uint)*(byte *)(iVar1 + 0x307));
    return;
  }
  fn_82D8B2F8(pvVar2,'\x01',*(uint *)(param_1 + 0xd4),0,0,0);
  return;
}
