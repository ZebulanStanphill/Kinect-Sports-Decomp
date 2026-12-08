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
typedef struct Hdr_829EC740 {
  char pad0[0x10];
  unsigned short f10;
  unsigned short pad12;
  unsigned short f14;
  unsigned short pad16;
  unsigned f18;
  char *f1c;
  char *f20;
  unsigned f24;
  unsigned short f28;
  unsigned short pad2a;
  unsigned short *f2c;
  char *f30;
  char *f34;
  unsigned short f38;
  unsigned short f3a;
  unsigned short f3c;
  unsigned short pad3e;
  char *f40;
  char *f44;
  char *f48;
  unsigned f4c;
  char *f50;
} Hdr_829EC740;

#define ALIGN(p, n) \
  do { \
    int rem = ((p) - base) & ((n) - 1); \
    if (rem > 0) (p) = (p) - rem + (n); \
  } while (0)

#define NEED(q) if ((q) > end) return 0

unsigned fn_829EC740(Hdr_829EC740 *h, char *base, unsigned size, char *start, unsigned short ver)
{
  char *p = start;
  char *end = base + (size & 0xfffffffe);
  char *q;
  if (base != 0 && start != 0) {
    h->f10 = ver;
    ALIGN(p, 2);
    q = p + 2;
    NEED(q);
    h->f14 = *(unsigned short *)p;
    p = q;
    if (ver >= 10) {
      ALIGN(p, 4);
      NEED(p + 4);
      h->f18 = *(unsigned *)p;
      p += 4;
      ALIGN(p, 4);
      q = p + 4;
      NEED(q);
      h->f1c = p;
      p = p + h->f14 * 4;
      ALIGN(p, 4);
      q = p + 4;
      NEED(q);
      h->f20 = p;
      p = p + h->f14 * 4;
    }
    ALIGN(p, 4);
    if (ver >= 12) {
      NEED(p + 4);
      h->f24 = *(unsigned *)p;
      p += 4;
    } else {
      ALIGN(p, 4);
      h->f24 = *(unsigned short *)p;
      p = p + 2;
    }
    ALIGN(p, 2);
    NEED(p + 2);
    h->f28 = *(unsigned short *)p;
    p += 2;
    ALIGN(p, 2);
    {
      unsigned short n = h->f14;
      q = p + n * 2;
      NEED(q);
      h->f2c = (unsigned short *)p;
      p = q;
      ALIGN(p, 2);
      q = p + n * 2;
      NEED(q);
      h->f30 = p;
      p = q;
      ALIGN(p, 2);
      q = p + n * 2;
      NEED(q);
      h->f34 = p;
      p = q;
    }
    if (ver >= 11) {
      unsigned short v;
      unsigned short *t;
      unsigned short cnt;
      int i;
      ALIGN(p, 2);
      q = p + 2;
      NEED(q);
      h->f38 = *(unsigned short *)p;
      p = q;
      if (h->f38 != 8) return 0;
      ALIGN(p, 2);
      q = p + 2;
      NEED(q);
      h->f3a = *(unsigned short *)p;
      p = q;
      if (h->f3a != 4) return 0;
      ALIGN(p, 2);
      q = p + 2;
      NEED(q);
      h->f3c = *(unsigned short *)p;
      p = q;
      if (h->f3c != 2) return 0;
      ALIGN(p, 4);
      t = h->f2c;
      NEED(p + *t * 4);
      h->f40 = p;
      i = 0;
      cnt = *t;
      if (cnt > 0) {
        int off = 0;
        do {
          if (*(int *)(p + off) <= 0) return 0;
          i++;
          off += 4;
        } while (i < *h->f2c);
      }
      p = p + cnt * 4;
      ALIGN(p, 8);
      NEED(p + cnt * 8);
      h->f44 = p;
      p = p + *t * 8;
    }
    ALIGN(p, 4);
    {
      unsigned short *t2 = h->f2c;
      NEED(p + *t2 * 4);
      h->f48 = p;
      p = p + *t2 * 4;
    }
    ALIGN(p, 4);
    q = p + 4;
    NEED(q);
    h->f4c = *(unsigned *)p;
    p = q;
    ALIGN(p, 2);
    NEED(p + (h->f4c & 0xfffffffe));
    h->f50 = p;
    return h->f4c + (unsigned)p;
  }
  return 0;
}
