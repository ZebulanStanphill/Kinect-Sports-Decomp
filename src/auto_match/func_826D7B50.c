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


typedef struct { unsigned next; unsigned hash; unsigned key; unsigned pad; } Ent;
typedef struct { char *base; } Tab;
extern int fn_8268AE50(unsigned, unsigned);

int fn_826D7B50(Tab *t, unsigned **k, unsigned hash)
{
  unsigned idx = hash;
  Ent *e = (Ent *)(t->base + idx * 16 + 8);
  if (e->next != 0xfffffffe && e->hash == hash) {
    for (;;) {
      if (e->hash == hash && fn_8268AE50((e->key & ~3u) + 8, (**k & ~3u) + 8) == 0) return idx;
      idx = e->next;
      if (idx == 0xffffffff) break;
      e = (Ent *)(t->base + idx * 16 + 8);
    }
  }
  return -1;
}
