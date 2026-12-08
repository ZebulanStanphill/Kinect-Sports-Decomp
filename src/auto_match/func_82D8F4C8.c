struct A;
typedef struct { void *p0; void *(*alloc)(struct A *, int); } AVT;
typedef struct A { AVT *vt; } A;
typedef struct { int p[4]; A *alloc; } G;
typedef struct { unsigned char p7 : 1; unsigned char y : 1; unsigned char p5 : 1; unsigned char w : 1; unsigned char lo : 4; } B26;
typedef struct { char p0[4]; short sz; char p6[0x1a]; short s20; char p22[2]; char c24; char p25; B26 b26; } N;
typedef struct { N **data; int size; unsigned int cap; } Vec;
typedef struct { char p0[8]; void *owner; char pc[0xd4 - 0xc]; int d4; char pd8[0xe8 - 0xd8]; unsigned char kind; } Q;
typedef struct { char p0[0x20]; void *f20; char p24[4]; Vec v28; Vec v34; char pcc[0xc8 - 0x40]; char flag; } O;
extern G *fn_82CE5410(void);
extern void fn_82CE63B0(A *, Vec *, int);
extern unsigned int fn_82D8E9D0(O *, Vec *, int, int);
extern void fn_82DAFAD0(void *, void *);
extern N *fn_82DB0088(N *, O *);
void fn_82D8F4C8(O *o, Q *q, int mode)
{
  N *n;
  Vec *v;
  int b;
  *(O **)&q->owner = o;
  if (q->kind == 5) {
    fn_82DAFAD0(o->f20, q);
    return;
  }
  if (o->flag != 0) {
    unsigned int r; unsigned short sz; A *a; G *g;
    v = &o->v28;
    b = (mode == 1);
    if (b) {
      r = fn_82D8E9D0(o, v, 4, 0);
      if (r != 0) {
        fn_82DAFAD0((void *)r, q);
        return;
      }
    } else {
      v = &o->v34;
    }
    {
      a = fn_82CE5410()->alloc;
      n = (N *)a->vt->alloc(a, 0x6c);
    }
    n->sz = 0x6c;
    n = fn_82DB0088(n, o);
    n->b26.y = b;
    n->b26.w = b;
    sz = v->size;
    n->s20 = (short)sz;
    n->c24 = (char)sz;
    g = fn_82CE5410();
    if (v->size == (int)(v->cap & 0x3fffffff)) fn_82CE63B0(g->alloc, v, 4);
    v->data[v->size] = n;
    v->size = v->size + 1;
  } else {
    n = *(N **)o->v28.data;
  }
  fn_82DAFAD0(n, q);
  n->c24 = (char)q->d4;
}
