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


typedef struct Dq_82788E48 { unsigned count; int f4, f8; unsigned f3; } Dq_82788E48;

void fn_82788E48(Dq_82788E48 *o, unsigned pos)
{
  if (o->count != 0) {
    unsigned i = pos + 1;
    if (i < o->count) {
      unsigned j = i - 1;
      do {
        unsigned a = i >> 4;
        unsigned b = i & 0x3f;
        unsigned c = j >> 4;
        unsigned d = j & 0x3f;
        i++;
        j++;
        *(int *)(*(int *)((c & 0xffffffc) + o->f3) + d * 4) = *(int *)(*(int *)((a & 0xffffffc) + o->f3) + b * 4);
      } while (i < o->count);
    }
    o->count = o->count - 1;
  }
}
