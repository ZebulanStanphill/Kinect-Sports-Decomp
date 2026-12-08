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


typedef struct { char pad[0x26]; unsigned char flag; } C_82891FE0;
typedef struct { char pad[0x38]; C_82891FE0 *c; } B_82891FE0;
typedef struct { char pad[0x34]; B_82891FE0 *b; } P2_82891FE0;
typedef struct { char pad[0x5c]; void *begin; void *end; } P1_82891FE0;
extern void fn_82890FF0();
extern void fn_8288F9F8(void *, void *);
extern void fn_828910B8(void *, void *);
extern void fn_8288DDF8(void *, void *);
extern void fn_8288FA78(void *, void *);
extern void fn_8288E040(void **, void *, void **);
extern void fn_8288CDC8(void **, void *);

void fn_82891FE0(P1_82891FE0 *param_1, P2_82891FE0 *param_2)
{
  unsigned char flag;
  struct { void *key; void *it; } L;
  fn_82890FF0();
  fn_8288F9F8(param_1, param_2);
  if (param_2->b == 0 || param_2->b->c == 0) {
    flag = 0;
  } else {
    flag = param_2->b->c->flag;
  }
  if (flag != 0) {
    fn_828910B8(param_1, param_2);
    fn_8288DDF8(param_1, param_2);
  }
  fn_8288FA78(param_1, param_2);
  L.key = param_2;
  fn_8288E040(&L.it, &param_1->begin, &L.key);
  if (L.it != param_1->end) {
    fn_8288CDC8(&L.it, &param_1->begin);
  }
}
