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
//BODY
extern unsigned int strlen(const char *);
extern double fn_826BCE08(const char *, char **);
extern unsigned int fn_82F64268(const char *, const char *);
extern int fn_82F6A3F0(const char *, char **, int);
extern unsigned int fn_82F6AEA8(const char *, const char *);

int fn_826951F0(double *out, char *s)
{
  char *end;
  unsigned int len;
  int c;
  int sign;
  int iv;
  char *p;
  double d;
  int r;

  end = 0;
  len = strlen(s);
  if (s[0] == '0') {
    c = s[1];
    if (c >= 'A' && c <= 'Z') {
      c = c + 0x20;
    }
    if (c != 'x') goto L1;
    iv = fn_82F6A3F0(s, &end, 0);
conv:
    d = (double)iv;
  } else {
L1:
    if (fn_82F64268(s, ".Ee") != len) {
      d = fn_826BCE08(s, &end);
      *out = d;
      goto check;
    }
    sign = 1;
    if (*s == '-') {
      sign = -1;
adj:
      len = len - 1;
      p = s + 1;
    } else {
      p = s;
      if (*s == '+') goto adj;
    }
    if (*p == '0' && fn_82F6AEA8(p, "01234567") == len) {
      iv = fn_82F6A3F0(p, &end, 8);
      iv = iv * sign;
      goto conv;
    }
    d = fn_826BCE08(p, &end);
    d = d * (double)sign;
  }
  *out = d;
check:
  if (end == s || (r = 1, *end != 0)) {
    r = 0;
  }
  return r;
}
