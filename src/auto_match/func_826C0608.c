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
extern void fn_82695750(void *, void *);
extern unsigned fn_826961B0(void *, void *);
extern void fn_82696330(void *);
extern void fn_826BF7B0(void *, void *, void *, void *);

typedef struct VT_826C0608 { int pad[10]; void (*f28)(void *, void *, unsigned, unsigned, void *); } VT_826C0608;
typedef struct B_826C0608 { int pad[4]; VT_826C0608 *vt; } B_826C0608;
typedef struct O_826C0608 { int pad; B_826C0608 *f4; } O_826C0608;

void fn_826C0608(O_826C0608 *param_1, void *param_2, unsigned *param_3, void *param_4)
{
  char buf[16];
  char flag;
  B_826C0608 *b;
  VT_826C0608 *vt;
  void *obj;
  unsigned u;
  unsigned r;

  fn_82695750(buf, param_4);
  fn_826BF7B0(param_1, param_2, param_3, buf);
  fn_82696330(buf);
  b = param_1->f4;
  obj = &b->vt;
  flag = 3;
  u = *param_3 + 0x130;
  vt = b->vt;
  vt->f28(obj, param_3, u, fn_826961B0(buf, param_2), &flag);
  fn_82696330(buf);
}
