typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
extern int fn_829D36D8(int, int);
extern void fn_82A1DDC0(int, int, int);
extern void *memset(void *, int, unsigned int);

int fn_829D4038(int param_1,int param_2,int param_3)
{
  int iVar1;
  int *puVar2;

  iVar1 = fn_829D36D8(param_1,*(int *)(param_2 + 0x1c));
  if (iVar1 == 0) {
    return 0x800700aa;
  }
  if (*(int *)(param_2 + 0x10) != -2) {
    puVar2 = (int *)(*(int *)(param_2 + 0x10) * 0x18 + param_1);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0xfe;
    puVar2[5] = 0;
  }
  fn_82A1DDC0(iVar1,param_2,0x58);
  *(int *)(iVar1 + 0x58) = param_3;
  memset((void *)param_2,0,0x58);
  return 0;
}
