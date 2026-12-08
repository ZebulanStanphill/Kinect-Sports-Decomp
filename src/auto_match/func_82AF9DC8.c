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
typedef struct In_82AF9DC8 { unsigned w; int f4, f8; struct Ty_82AF9DC8 *fc; } In_82AF9DC8;
typedef struct Ty_82AF9DC8 { int f0, f4; unsigned f8; } Ty_82AF9DC8;
typedef struct Out_82AF9DC8 { unsigned w; int f4; unsigned f8; } Out_82AF9DC8;
extern int fn_82AF9758();
extern unsigned char fn_82ACAFD8(Ty_82AF9DC8 *);
extern unsigned char fn_82B85910(Ty_82AF9DC8 *, int);
extern unsigned char fn_82B8BCB0(int, Ty_82AF9DC8 *, int, int);
extern unsigned fn_82AD12C8(int);

int fn_82AF9DC8(int param_1, int param_2, In_82AF9DC8 *param_3, int param_4, In_82AF9DC8 *param_5, int param_6, Out_82AF9DC8 *param_7)
{
  int r;
  int k = fn_82AF9758();
  Ty_82AF9DC8 *a;
  Ty_82AF9DC8 *b;
  unsigned v, w1, w2;
  unsigned char ok;
  if (k == 0) goto ret1;
  if (k == 3) {
fail:
    r = 0;
    goto done;
  }
  {
    {
      {
      v = param_7->w;
      w1 = v & 0xfffffffe;
      param_7->w = w1;
      a = param_3->fc;
      b = param_5->fc;
      if ((param_3->w >> 25 & 7) + (param_5->w >> 25 & 7) <= 4) {
        w2 = w1 & 0xfffffffb;
        param_7->w = w2;
        if (fn_82ACAFD8(a) != 0 && fn_82B85910(a, param_6) != 0) {
          if (fn_82B8BCB0(param_1, a, param_6, 1) == 0) goto fail;
          param_7->w = param_7->w | 4;
        }
        param_7->w = param_7->w & 0xfffffff7;
        if (fn_82ACAFD8(b) != 0 && fn_82B85910(b, param_6) != 0) {
          if (fn_82B8BCB0(param_1, b, param_6, 1) == 0) goto fail;
          param_7->w = param_7->w | 8;
        }
        v = param_7->w & 0xffffdfff;
        param_7->w = v;
        {
          unsigned t = a->f8 >> 7 & 0x7f;
          ok = (t == 0x7d || t == 0x7c);
        }
        if (ok) {
          unsigned t = b->f8 >> 7 & 0x7f;
          ok = (t == 0x7d || t == 0x7c);
        }
        if (ok && ((((param_5->w ^ param_3->w) >> 1) & 1) != 0 || ((param_5->w ^ param_3->w) & 0x18) != 0)) {
          param_7->w = v | 0x2000;
        } else {
          unsigned x = 0, y = 0;
          if ((param_3->w & 8) != 0) x = fn_82AD12C8(param_2);
          if ((param_5->w & 8) != 0) y = fn_82AD12C8(param_4);
          if (x != y) {
            param_7->w = param_7->w | 0x2000;
          } else {
            param_7->f8 = x;
          }
        }
        v = param_7->w;
        if ((v & 0x2000) == 0) {
          v = v & 0xfffff80f | 0xa0;
        } else {
          v = v & 0xfffff80f | 0x140;
        }
        param_7->w = v;
        goto ret1;
      }
      goto fail;
      }
    }
  }
ret1:
  r = 1;
done:
  return r;
}
