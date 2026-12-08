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
struct Sub_8301D4F0;
typedef struct { void *f0; void *f4; void *f8; int (*fc)(struct Sub_8301D4F0 *, int *); } SubVT_8301D4F0;
typedef struct Sub_8301D4F0 { SubVT_8301D4F0 *vt; } Sub_8301D4F0;
struct Sink_8301D4F0;
typedef struct { char pad[0x24]; void (*f24)(struct Sink_8301D4F0 *, void *); } SinkVT_8301D4F0;
typedef struct Sink_8301D4F0 { SinkVT_8301D4F0 *vt; } Sink_8301D4F0;
struct Sess_8301D4F0;
typedef struct { char pad[0x20]; int (*f20)(struct Sess_8301D4F0 *); } SessVT_8301D4F0;
typedef struct Sess_8301D4F0 { SessVT_8301D4F0 *vt; int pad4; Sink_8301D4F0 *sink; unsigned char flags; } Sess_8301D4F0;
typedef struct { char pad0[0xc0]; Sub_8301D4F0 sub; char pad1[0xfc - 0xc4]; Sess_8301D4F0 *sess; } Cur_8301D4F0;
typedef struct { char pad0[8]; int state; Cur_8301D4F0 *cur; Cur_8301D4F0 *next; char pad1[0x160 - 0x14]; char list[1]; } Self_8301D4F0;
extern void fn_8301BA90(Self_8301D4F0 *);
extern int fn_8301BEA0(Self_8301D4F0 *, Cur_8301D4F0 *);
extern void fn_8301CFE8(Cur_8301D4F0 *, int);
extern void fn_8303A630(Sess_8301D4F0 *);
extern void fn_8303A720(Sess_8301D4F0 *);

int fn_8301D4F0(Self_8301D4F0 *self, int n)
{
  int n0 = n;
  int m;
  int r;
  int r2;
  int rem;
  Cur_8301D4F0 *cur;
  Sess_8301D4F0 *sess;
  r = self->cur->sub.vt->fc(&self->cur->sub, &n);
  rem = n0 - n;
  if (r == 0x11) {
    if (self->next != 0) {
      for (;;) {
        fn_8301CFE8(self->cur, 0);
        cur = self->next;
        self->cur = cur;
        self->next = 0;
        sess = cur->sess;
        if ((sess->flags & 0x80) == 0) {
          r2 = sess->vt->f20(sess);
          if (r2 == 1) {
            sess->flags = sess->flags | 0x80;
            if (fn_8301BEA0(self, cur) != 1) goto fail;
          } else {
            if (r2 == 0x3f) return r;
            if (r2 == 2) goto fail;
          }
        }
        fn_8303A720(sess);
        sess->sink->vt->f24(sess->sink, self->list);
        if (rem == 0) return 0x2d;
        m = rem;
        r = cur->sub.vt->fc(&cur->sub, &m);
        rem = rem - m;
        if (r == 0x2d) return r;
        if (r != 0x11) goto fail;
        if (rem == 0) return r;
        if (self->next == 0) return r;
      }
    fail:
      return 2;
    }
  } else if (r == 2) {
    r = 0x2e;
    fn_8301BA90(self);
    fn_8303A630(self->cur->sess);
    self->state = 2;
  }
  return r;
}
