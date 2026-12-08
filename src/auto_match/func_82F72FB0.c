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
typedef struct { unsigned w0; unsigned char st; unsigned char b5; } R;
extern int lbl_832635D0;
extern void fn_82F72E58(R *, char *, int);
R *fn_82F72FB0(R *r, unsigned char **pp, char delim)
{
  char c;
  unsigned char uc;
  unsigned char *s, *t;
  unsigned char *p;
  int n;
  int st;
  r->w0 = 0;
  r->st = 0;
  r->b5 = 0;
  t = *pp;
  if (t != 0) {
    if (*t != 0) {
      n = 0;
      s = *pp;
      do {
        c = *(*pp);
        if (c == delim) break;
        uc = c;
        if (c != 0x5f && c != 0x24 && c != 0x3c && c != 0x3e && c != 0x2d &&
            (c < 'a' || c > 'z') && (c < 'A' || c > 'Z') && (c < '0' || c > '9') &&
            (uc < 0x80 || uc > 0xfe) && (lbl_832635D0 & 0x10000) == 0)
          goto bad;
        p = *pp + 1;
        n++;
        *pp = p;
      } while (*p != 0);
      fn_82F72E58(r, (char *)s, n);
      c = **pp;
      if (c != 0) {
        *pp = *pp + 1;
        if (c == delim) return r;
        st = 3;
        r->w0 = 0;
        goto done;
      }
      if ((*(unsigned *)&r->st & 0xff000000) != 0) return r;
    }
    st = 1;
  } else {
bad:
    st = 2;
  }
done:
  r->st = st;
  return r;
}
