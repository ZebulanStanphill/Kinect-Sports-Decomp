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
typedef struct Str_82527030 { union { char buf[16]; char *ptr; } u; int size; unsigned cap; int pad; } Str_82527030;
typedef struct Vec_82527030 { Str_82527030 *begin; Str_82527030 *end; } Vec_82527030;
typedef struct O_82527030 { char pad[0x10]; Vec_82527030 v; } O_82527030;

extern void *fn_8265B638(void);
extern void *fn_8265CA60(int);
extern void fn_8265CAA0(void *);
extern void fn_82E1CA08(void);
extern void fn_82E1CA58(int);
extern void fn_82E1CA90(int, int, int, int);
extern unsigned char fn_82E1CCD0(void *);
extern void fn_82F64020(void *, int, const char *, void *);
typedef struct Ent_82527030 { int a; int b; int c; unsigned char d; } Ent_82527030;
extern Ent_82527030 lbl_831CF2F0[];

static int Size(Vec_82527030 *v) { return v->end - v->begin; }
static char *At(Vec_82527030 *v, int i)
{
  Str_82527030 *e;
  if (i < 0 || i >= Size(v)) return 0;
  e = v->begin + i;
  if (e->cap >= 0x10) return e->u.ptr;
  return e->u.buf;
}

void fn_82527030(O_82527030 *param_1)
{
  unsigned char found = 0;
  int i;
  Vec_82527030 *v = &param_1->v;
  void *buf;
  void *arg;
  Ent_82527030 *e;

  for (i = 0; i < Size(v); i++) {
    if (fn_82E1CCD0(At(v, i)) == 0) {
      found = 1;
      break;
    }
  }
  if (!found) {
    buf = fn_8265CA60(0x40);
    arg = fn_8265B638();
    fn_82F64020(buf, 0x40, "Build=%s", arg);
    fn_82E1CCD0(buf);
    if (fn_82E1CCD0("Session=Release") != 0) {
      fn_82E1CA58(0x6e);
      e = lbl_831CF2F0;
      do {
        fn_82E1CA90(e->a, e->b, e->c, e->d);
        e++;
      } while ((int)&e->c < (int)lbl_831CF2F0 + 0x6e8);
      fn_82E1CA08();
    }
    fn_8265CAA0(buf);
  }
}
