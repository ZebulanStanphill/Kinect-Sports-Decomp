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
extern void fn_830530C0(void);
typedef struct { unsigned head; unsigned tail; unsigned count; } List_830540C0;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
#define U32(b, o) (*(unsigned *)((char *)(b) + (o)))
#define U64(b, o) (*(unsigned __int64 *)((char *)(b) + (o)))

int fn_830540C0(char *p, int a, unsigned __int64 start, unsigned size, unsigned char flag, unsigned *outSize, unsigned char *outFlag)
{
  unsigned __int64 end;
  unsigned __int64 lim;
  char *pool;
  char *n;
  List_830540C0 *l;
  lim = start + size;
  end = (unsigned)(*(int *)(p + 0x6c) * *(int *)(p + 0x20)) + U64(p, 0x18);
  if (lim > end && flag == 0) {
    *outSize = (unsigned)end - (unsigned)start;
    *outFlag = 1;
    lim = end;
  } else {
    *outSize = size;
    *outFlag = 0;
  }
  pool = (char *)U32(p, 0x60);
  RtlEnterCriticalSection(pool + 0x10);
  n = (char *)U32(pool, 0x98);
  if (n != 0) {
    if (U32(n, 0xc) == 0) {
      U32(pool, 0x98) = 0;
    } else {
      U32(pool, 0x98) = U32(n, 0xc);
    }
  }
  RtlLeaveCriticalSection(pool + 0x10);
  U64(n, 0) = lim;
  U32(n, 8) = (unsigned)p;
  U32(n, 0x20) = a;
  U32(n, 0x18) = size;
  U32(n, 0x28) = (unsigned)n;
  U64(n, 0x10) = start;
  U32(n, 0x1c) = 0;
  U32(n, 0x24) = (unsigned)fn_830530C0;
  U32(n, 0x2c) = 0;
  U32(n, 0xc) = 0;
  U32(n, 0x30) = U32(n, 0x30) & 0xfffffff;
  l = (List_830540C0 *)(p + 0xb0);
  if (l->tail == 0) {
    l->head = (unsigned)n;
  } else {
    U32(l->tail, 0xc) = (unsigned)n;
  }
  l->tail = (unsigned)n;
  l->count = l->count + 1;
  return (int)n + 0x10;
}
