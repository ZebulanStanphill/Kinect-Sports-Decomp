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
typedef struct { U64 lo, hi; } V16;
#define CONCAT11(h,l) ((U16)((((U8)(h)) << 8) | ((U8)(l))))
#define CONCAT21(h,l) ((U32)((((U16)(h)) << 8) | ((U8)(l))))
#define CONCAT31(h,l) ((U32)((((U32)(h)) << 8) | ((U8)(l))))


typedef struct Vm_82767170 {
  char pad0[0xc];
  int table;
} Vm_82767170;
typedef struct Reader_82767170 {
  char pad0[8];
  Vm_82767170 *vm;
  char padc[4];
  unsigned int base;
} Reader_82767170;

unsigned int fn_82767170(Reader_82767170 *r, int idx)
{
  unsigned int a = r->base + idx * 8 + 4;
  int t = r->vm->table;
  unsigned int b0 = *(unsigned char *)(*(int *)((a >> 10 & 0x3ffffc) + t) + (a & 0xfff));
  unsigned int b1 = *(unsigned char *)(*(int *)(((a + 1) >> 10 & 0x3ffffc) + t) + ((a + 1) & 0xfff));
  unsigned int b2 = *(unsigned char *)(*(int *)(((a + 2) >> 10 & 0x3ffffc) + t) + ((a + 2) & 0xfff));
  unsigned int b3 = *(unsigned char *)(*(int *)(((a + 3) >> 10 & 0x3ffffc) + t) + ((a + 3) & 0xfff));
  return b0 | (b1 << 8) | (b2 << 16) | (b3 << 24);
}
