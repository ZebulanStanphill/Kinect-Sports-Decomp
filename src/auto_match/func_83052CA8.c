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
typedef struct {
  char pad0[0x18];
  unsigned long long start;
  int stride;
  char pad1[0x6c - 0x24];
  int count;
} B_83052CA8;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void *fn_830525B0(B_83052CA8 *, unsigned *);
extern void fn_83055CF0(B_83052CA8 *);
extern void fn_83055EE8(unsigned, B_83052CA8 *);

int fn_83052CA8(char *s, void **out, unsigned *key, unsigned char wait)
{
  void *cs = s - 0x40;
  B_83052CA8 *b;
  void *r;
  *out = 0;
  *key = 0;
  RtlEnterCriticalSection(cs);
  b = (B_83052CA8 *)(s - 0x78);
  *out = fn_830525B0(b, key);
  RtlLeaveCriticalSection(cs);
  if (wait != 0 && *out == 0 && (*(unsigned char *)(s + 0x31) & 0x40) == 0) {
    if ((*(unsigned char *)(s + 0x31) & 0xffffff80) == 0) {
      return 2;
    }
    RtlEnterCriticalSection(cs);
    *out = fn_830525B0(b, key);
    while (*out == 0 && (*(unsigned char *)(s + 0x31) & 0x40) == 0 && (*(unsigned *)(s - 4) & 0x10000000) == 0) {
      fn_83055CF0(b);
      RtlLeaveCriticalSection(cs);
      fn_83055EE8(*(unsigned *)(s - 0x18), b);
      RtlEnterCriticalSection(cs);
      *out = fn_830525B0(b, key);
    }
    RtlLeaveCriticalSection(cs);
  }
  if ((*(unsigned char *)(s + 0x31) & 0x40) != 0) {
    return 2;
  }
  if (*out == 0) {
    if ((*(unsigned *)(s - 4) & 0x10000000) != 0 &&
        *(unsigned long long *)(s + 8) >= (unsigned long long)(unsigned)(b->count * b->stride) + b->start) {
      return 0x11;
    }
    return 0x2e;
  }
  if ((*(unsigned *)(s - 4) & 0x10000000) != 0 &&
      *(unsigned long long *)(s + 8) >= (unsigned long long)(unsigned)(b->count * b->stride) + b->start) {
    return 0x11;
  }
  return 0x2d;
}
