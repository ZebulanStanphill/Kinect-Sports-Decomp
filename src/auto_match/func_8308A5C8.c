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


typedef struct Ent_8308A5C8 { unsigned short key; unsigned short val; } Ent_8308A5C8;

Ent_8308A5C8 *fn_8308A5C8(void *self, Ent_8308A5C8 *first, Ent_8308A5C8 *last, unsigned short key)
{
  Ent_8308A5C8 *res;
  Ent_8308A5C8 *mid;

  res = first;
  while ((last - res) > 16) {
    mid = res + ((last - res) >> 1);
    if (mid->key < key) {
      res = mid;
    } else {
      last = mid;
    }
  }
  if (res->key >= key) {
    return res;
  }
  while (1) {
    res++;
    if (key <= res->key) break;
  }
  return res;
}
