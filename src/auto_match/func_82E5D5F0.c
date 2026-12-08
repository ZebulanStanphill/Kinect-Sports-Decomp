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
extern char lbl_82154C18[];
extern char lbl_8202E618[];
extern char lbl_82154AA8[];
struct Vt_82E5D5F0;
typedef struct I_82E5D5F0 { const struct Vt_82E5D5F0 *vt; } I_82E5D5F0;
typedef struct Vt_82E5D5F0 {
  int (*f00)(I_82E5D5F0 *, char *, I_82E5D5F0 **);
  int (*f04)(void);
  void (*f08)(I_82E5D5F0 *);
  int (*f0c)(I_82E5D5F0 *, int, I_82E5D5F0 **, int);
  int (*f10)(I_82E5D5F0 *, char *, int, I_82E5D5F0 **);
  int (*f14)(I_82E5D5F0 *, int, long long *);
  int pad[3];
  int (*f24)(I_82E5D5F0 *, char *, I_82E5D5F0 **);
} Vt_82E5D5F0;
extern int fn_82E627B8(I_82E5D5F0 *, long long);
int fn_82E5D5F0(I_82E5D5F0 *a, I_82E5D5F0 *b)
{
  int hr;
  I_82E5D5F0 *x, *y, *z;
  long long total;
  long long len;
  if (a == 0 || b == 0) return 0x80070057;
  x = 0;
  y = 0;
  z = 0;
  hr = a->vt->f00(a, lbl_82154C18, &x);
  if (hr >= 0) {
    hr = x->vt->f24(x, lbl_8202E618, &y);
    if (hr >= 0) {
      hr = ((int (*)(I_82E5D5F0 *))y->vt->f14)(y);
      if (hr >= 0) {
        total = 0;
        while (y->vt->f0c(y, 1, &z, 0) == 0) {
          len = 0;
          hr = z->vt->f14(z, 0, &len);
          if (hr < 0) goto done;
          total += len;
          if (z != 0) {
            z->vt->f08(z);
            z = 0;
          }
        }
        hr = b->vt->f10(b, lbl_82154AA8, 0, &z);
        if (hr >= 0) hr = fn_82E627B8(z, total);
      }
    }
  }
done:
  if (x != 0) { x->vt->f08(x); x = 0; }
  if (y != 0) { y->vt->f08(y); y = 0; }
  if (z != 0) { z->vt->f08(z); }
  return hr;
}
