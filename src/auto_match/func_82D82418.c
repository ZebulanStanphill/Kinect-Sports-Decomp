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
extern void fn_82D94918(void *, void *);


typedef struct E_82D82418 { int pad[4]; int f10; } E_82D82418;
typedef struct EP_82D82418 { E_82D82418 *e; } EP_82D82418;
typedef struct Vec_82D82418 { E_82D82418 **data; int count; } Vec_82D82418;
typedef struct A_82D82418 { char pad[0x48]; Vec_82D82418 v; } A_82D82418;
typedef struct Vec2_82D82418 { A_82D82418 **data; int count; } Vec2_82D82418;
typedef struct O_82D82418 { char pad[0x20]; int f20; char pad2[0x34 - 0x24]; Vec2_82D82418 v; } O_82D82418;

char *fn_82D82418(char *param_1, O_82D82418 *param_2, void *param_3)
{
  int ia;
  A_82D82418 *a;
  A_82D82418 **pp;
  Vec_82D82418 *v;
  Vec2_82D82418 *w;
  char flag = 0;
  int i;
  char r;

  ia = param_2->f20;
  if (ia != 0) {
    v = &((A_82D82418 *)ia)->v;
    for (i = 0; i < v->count; i++) {
      if (i != 0 || v->data[0]->f10 != 0) {
        fn_82D94918(param_3, v->data[i]);
      }
    }
    flag = v->count > 0 ? 1 : 0;
  }
  w = &param_2->v;
  for (pp = w->data; pp != w->data + w->count; pp++) {
    v = &(*pp)->v;
    for (i = 0; i < v->count; i++) {
      fn_82D94918(param_3, v->data[i]);
    }
  }
  r = (w->count > 0 || flag) ? 1 : 0;
  *param_1 = r;
  return param_1;
}
