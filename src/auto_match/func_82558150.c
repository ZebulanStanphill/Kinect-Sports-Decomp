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
typedef struct { short id; char a[0x40]; char b[0x40]; short pad; int m84; int m88; int m8c; int m90; int m94; } S_82558150;
extern char *fn_82586A48(int);

void fn_82558150(S_82558150 *s)
{
  char *d;
  char *e;
  char c;
  int off;
  s->id = 0x98;
  off = (int)fn_82586A48(0);
  d = s->a;
  off = off - (int)d;
  e = d + 0x40;
  do {
    if (e <= d) break;
    c = d[off];
    *d = c;
    d++;
  } while (c != 0);
  if (d == e) d[-1] = 0;
  d = s->b;
  e = d + 0x40;
  off = (int)"objDefId_null" - (int)d;
  do {
    if (e <= d) break;
    c = d[off];
    *d = c;
    d++;
  } while (c != 0);
  if (d == e) d[-1] = 0;
  s->m84 = 0;
  s->m94 = 0;
  s->m88 = 0;
  s->m8c = 0;
  s->m90 = 0;
}
