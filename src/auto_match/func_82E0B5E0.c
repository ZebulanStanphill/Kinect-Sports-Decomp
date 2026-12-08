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
typedef struct Pair_82E0B5E0 { unsigned *first; unsigned second; } Pair_82E0B5E0;
typedef struct Vec_82E0B5E0 { Pair_82E0B5E0 *data; int size; unsigned cap; } Vec_82E0B5E0;
typedef struct Heap_82E0B5E0 { char pad[0xc]; int *h; } Heap_82E0B5E0;
typedef struct Glob_82E0B5E0 { char pad[0xc]; int *heap; int f10; } Glob_82E0B5E0;
extern Glob_82E0B5E0 *fn_82CE5410(void);
extern void fn_82CE6310(int *, Vec_82E0B5E0 *, int, int);
extern void fn_82CE63B0(int *, Vec_82E0B5E0 *, int);
extern void fn_82CEA160(void *, int, unsigned, int);
extern int fn_82CEA220(void *, unsigned);
extern void fn_82E0A300(int, Pair_82E0B5E0 *);

int fn_82E0B5E0(int param_1, unsigned param_2, int param_3, Vec_82E0B5E0 *param_4)
{
  Vec_82E0B5E0 tmp;
  Vec_82E0B5E0 t2;
  Pair_82E0B5E0 *e;
  unsigned id;
  int i;
  int n;
  int idx;
  Glob_82E0B5E0 *g;
  int *sp;

  sp = (int *)(param_1 + 0x18);
  g = fn_82CE5410();
  fn_82CEA160(sp, g->f10, param_2, 2);
  tmp.data = 0;
  tmp.size = 0;
  tmp.cap = 0x80000000;
  n = param_4->size;
  g = fn_82CE5410();
  if ((int)(tmp.cap & 0x3fffffff) < n) {
    fn_82CE6310(g->heap, &tmp, n, 8);
  }
  for (i = 0; i < param_4->size; i++) {
    int *obj;
    e = &param_4->data[i];
    obj = *(int **)(param_1 + 4);
    id = *e->first;
    (*(void (**)(int *, unsigned))(*obj + 0x14))(obj, id);
    if (id != 0 && fn_82CEA220(sp, id) > sp[2]) {
      g = fn_82CE5410();
      fn_82CEA160(sp, g->f10, id, 1);
      fn_82E0A300(param_1, e);
      g = fn_82CE5410();
      if (tmp.size == (int)(tmp.cap & 0x3fffffff)) {
        fn_82CE63B0(g->heap, &tmp, 8);
      }
      idx = tmp.size;
      tmp.size = idx + 1;
      tmp.data[idx] = *e;
    }
  }
  t2 = *param_4;
  *param_4 = tmp;
  tmp = t2;
  g = fn_82CE5410();
  tmp.size = 0;
  if ((tmp.cap & 0x80000000) == 0) {
    (*(void (**)(int *, void *, unsigned, int))(*g->heap + 0x10))(g->heap, tmp.data, tmp.cap & 0x3fffffff, 8);
  }
  return 0;
}
