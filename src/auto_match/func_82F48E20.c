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
typedef struct IUnk IUnk;
typedef struct IUnkVtbl {
  void *QueryInterface;
  unsigned int (*AddRef)(IUnk *);
} IUnkVtbl;
struct IUnk { IUnkVtbl *vtbl; };

typedef struct {
  void *vtbl;
  IUnk **data;
  IUnk **end;
  IUnk **cur;
  int flag;
} Vec;

extern IUnk **fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern unsigned int lbl_82163244;

Vec *fn_82F48E20(Vec *param_1, IUnk **param_2, IUnk **param_3)
{
  unsigned int n;
  unsigned int size;
  IUnk **p;
  unsigned int i;

  param_1->data = 0;
  param_1->vtbl = &lbl_82163244;
  param_1->flag = 1;
  param_1->cur = 0;
  param_1->end = 0;
  if (param_2 != 0 && param_3 != 0 && param_3 >= param_2) {
    n = param_3 - param_2;
    size = n * 4;
    if (n > 0x3fffffff) {
      size = -1;
    }
    p = fn_82E50BE8(size, 0, 0, 0, 0);
    param_1->data = p;
    if (p != 0) {
      param_1->cur = p;
      for (; param_2 != param_3; param_2++) {
        *param_1->cur = *param_2;
        (*param_1->cur)->vtbl->AddRef(*param_1->cur);
        param_1->cur++;
      }
      param_1->end = param_1->cur;
      param_1->cur = param_1->data;
    }
  }
  return param_1;
}
