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


typedef struct Hdr_82D03C68 {
  unsigned int pad;
  unsigned int size : 30;
  unsigned int b : 1;
  unsigned int a : 1;
} Hdr_82D03C68;

typedef struct Heap_82D03C68 {
  char pad[0xc];
  unsigned int lo;
} Heap_82D03C68;

void fn_82D03C68(unsigned char *param_1,Heap_82D03C68 *param_2,Hdr_82D03C68 *param_3)

{
  Hdr_82D03C68 *n;

  if (((unsigned int)param_3 & 0xf) != 0 || (unsigned char)param_3->b != 0 ||
      (unsigned int)param_3 < param_2->lo ||
      (n = (Hdr_82D03C68 *)((char *)param_3 + (param_3->size << 2)), (unsigned char)n->a != 0) ||
      (unsigned char)n->b == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = (unsigned char)param_3->a != 0 ? 1 : 0;
  }
}
