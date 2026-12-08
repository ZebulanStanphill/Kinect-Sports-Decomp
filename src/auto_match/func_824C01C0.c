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
typedef struct { int pad0; int pad4; int a8; } Node_824C01C0;
typedef struct { Node_824C01C0 *a50; void *a54; int a58; } Tmp_824C01C0;
typedef struct {
  void *vt;
  void *fn;
  void *obj;
  int c;
  void *self;
} Out_824C01C0;
typedef struct { int a44; void *a48; } Sub_824C01C0;
typedef struct {
  char pad[0x44];
  Sub_824C01C0 sub;
} In_824C01C0;

extern void fn_822315A0(void *);
extern void fn_824C02A8(void);
extern void fn_824C04E0(void *, int);
extern unsigned fn_82511928(void);
extern void fn_825138E0(Tmp_824C01C0 *, unsigned, int);
extern unsigned fn_828A9B18(int, char *);
extern char lbl_821C06A0[];
extern unsigned lbl_83297810;

Out_824C01C0 *fn_824C01C0(Out_824C01C0 *out, In_824C01C0 *in, char *key)
{
  Tmp_824C01C0 t;
  unsigned ctx;
  void *old;
  Sub_824C01C0 *sp;
  ctx = lbl_83297810;
  if (ctx == 0) {
    ctx = fn_82511928();
  }
  fn_825138E0(&t, ctx, 1);
  if (t.a50 == 0 || fn_828A9B18(t.a50->a8, key + 8) == 0) {
    fn_824C04E0(in, 2);
    sp = &in->sub;
    old = sp->a48;
    sp->a48 = 0;
    sp->a44 = 0;
    if (old != 0) {
      fn_822315A0(old);
    }
    if (out != 0) {
      out->vt = lbl_821C06A0;
      out->fn = (void *)fn_824C02A8;
      out->obj = in;
      out->c = t.a58;
    }
    out->self = out;
  } else {
    out->self = 0;
  }
  if (t.a54 != 0) {
    fn_822315A0(t.a54);
  }
  return out;
}
