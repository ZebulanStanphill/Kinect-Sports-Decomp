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
typedef struct Item Item;
typedef struct { void *pad[6]; void (*f18)(Item *, void *); void (*f1c)(Item *, void *); void (*f20)(Item *); } IVT;
struct Item { IVT *vt; };
typedef struct { int a; Item *p; } Elem;
typedef struct { int b, e, c; } Vec;
typedef struct { unsigned char pad[0xe]; unsigned short w; } Rec;
typedef struct { Vec v0; Vec g[5]; char pad[5]; unsigned char n; } Obj;
extern void fn_83036648(Item *, int, int, Rec **, Rec **);
extern void fn_83036710(Item *);
void fn_8300D4C0(Obj *o)
{
  unsigned char i;
  unsigned j, k;
  Vec *g;
  Rec *r1, *r2;
  i = 0;
  if (o->n != 0) {
    do {
      j = 0;
      g = &o->g[i];
      if ((g->e - g->b) >> 3 != 0) {
        do {
          Elem *e = (Elem *)(g->b + j * 8);
          if (e->p != 0) {
            k = 0;
            if ((o->v0.e - o->v0.b) >> 3 != 0) {
              do {
                fn_83036648(((Elem *)(o->v0.b + k * 8))->p, i, ((Elem *)(g->b + j * 8))->a, &r1, &r2);
                if (r1 != 0 && r1->w != 0) e->p->vt->f18(e->p, r1);
                if (r2 != 0 && r2->w != 0) e->p->vt->f1c(e->p, r2);
                k++;
              } while (k < (unsigned)((o->v0.e - o->v0.b) >> 3));
            }
            e->p->vt->f20(e->p);
          }
          j++;
        } while (j < (unsigned)((g->e - g->b) >> 3));
      }
      i = (i + 1) & 0xff;
    } while (i < o->n);
  }
  k = 0;
  if ((o->v0.e - o->v0.b) >> 3 != 0) {
    do {
      fn_83036710(((Elem *)(o->v0.b + k * 8))->p);
      k++;
    } while (k < (unsigned)((o->v0.e - o->v0.b) >> 3));
  }
}
