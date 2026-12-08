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
extern void fn_822315A0(unsigned);
extern void fn_82517978(void *, int, unsigned, int);
extern int fn_827D9EA8(int);
extern void fn_827DE858(int *, void *, int);
extern int fn_82811400(void *, int);
extern unsigned int lbl_821CB838;

struct Alloc_8260C7F8;
struct AllocVt_8260C7F8 {
  void *pad[3];
  int *(*alloc)(struct Alloc_8260C7F8 *, int, int);
};
struct Alloc_8260C7F8 {
  struct AllocVt_8260C7F8 *vt;
};
extern struct Alloc_8260C7F8 *lbl_83156AA0;

int * fn_8260C7F8(int param_1, int param_2)
{
  int *p;
  int buf[4];
  struct { int first; int second; } a;
  struct { int first; int second; } b;
  int v;
  int f40;
  unsigned rc;

  p = lbl_83156AA0->vt->alloc(lbl_83156AA0, 0x3c, fn_82811400(buf, 4));
  if (p != 0) {
    a.first = 0;
    a.second = 0;
    fn_82517978(&a, *(int *)(param_1 + 4), *(int *)(param_1 + 8), 1);
    v = fn_827D9EA8(param_2);
    rc = a.second;
    b.first = 0;
    b.second = 0;
    f40 = *(int *)(param_1 + 0x40);
    fn_82517978(&b, a.first, rc, 0);
    fn_827DE858(p, &b, param_2);
    p[6] = v;
    p[5] = f40;
    p[7] = 0;
    *p = (int)&lbl_821CB838;
    p[9] = 0;
    p[10] = 0;
    p[0xb] = 0;
    p[0xc] = 0;
    p[0xd] = 0;
    p[0xe] = 0;
    if (rc != 0) {
      fn_822315A0(rc);
    }
    return p;
  }
  return 0;
}
