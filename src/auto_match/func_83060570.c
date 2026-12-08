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
extern unsigned char fn_830602B8(void *, int);

typedef struct E_83060570 { int a, b, c; } E_83060570;
typedef struct Vec_83060570 {
  E_83060570 *data;
  int pad[5];
  int size;
  int cap;
  int grow;
  unsigned char fixed;
} Vec_83060570;

int fn_83060570(Vec_83060570 *v, E_83060570 *e)
{
  E_83060570 *d;
  int i, base;

  if (v->cap == v->size && (v->fixed != 0 || fn_830602B8(v, v->grow + v->cap) == 0)) {
    return -1;
  }
  i = v->size;
  v->data[i].a = e->a;
  d = &v->data[i];
  d->b = e->b;
  d->c = e->c;
  v->size = v->size + 1;
  return v->size - 1;
}
