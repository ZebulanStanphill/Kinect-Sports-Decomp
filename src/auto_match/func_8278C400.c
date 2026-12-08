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
extern unsigned char fn_8278B4F8(unsigned, unsigned);

typedef struct Entry_8278C400 {
  int next;
  unsigned hash;
  unsigned key;
} Entry_8278C400;

typedef struct Table_8278C400 {
  unsigned count;
  unsigned mask;
} Table_8278C400;

int fn_8278C400(Table_8278C400 **ph, unsigned *pk, unsigned idx)
{
  Entry_8278C400 *e = (Entry_8278C400 *)(*ph + 1) + idx;
  unsigned cur = idx;
  if (e->next != -2 && e->hash == idx) {
    for (;;) {
      if (e->hash == idx && fn_8278B4F8(e->key, *pk) != 0) return cur;
      cur = e->next;
      if (cur == 0xffffffff) break;
      e = (Entry_8278C400 *)(*ph + 1) + cur;
    }
  }
  return -1;
}
