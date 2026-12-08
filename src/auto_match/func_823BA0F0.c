extern int fn_822315A0(unsigned int);
extern int fn_822AF200(void *, unsigned int);
extern unsigned int fn_8235A028(void *, void *);

typedef struct Str_823BA0F0 { int x; } Str_823BA0F0;
typedef struct SP_823BA0F0 { unsigned int ptr; unsigned int cnt; } SP_823BA0F0;
typedef struct Rest_823BA0F0 { SP_823BA0F0 sp; Str_823BA0F0 s; } Rest_823BA0F0;
typedef struct Elem_823BA0F0 { unsigned __int64 a; Rest_823BA0F0 r; } Elem_823BA0F0;
typedef struct Deq_823BA0F0 { int pad; Elem_823BA0F0 **map; unsigned int mapsize; } Deq_823BA0F0;
typedef struct Prox_823BA0F0 { Deq_823BA0F0 *dq; } Prox_823BA0F0;
typedef struct It_823BA0F0 { Prox_823BA0F0 *prox; int pad; unsigned int off; } It_823BA0F0;

It_823BA0F0 *fn_823BA0F0(It_823BA0F0 *param_1, It_823BA0F0 *param_2, It_823BA0F0 *param_3, It_823BA0F0 *param_4)
{
  while (param_2->off != param_3->off) {
    Deq_823BA0F0 *d1;
    Deq_823BA0F0 *d2;
    unsigned int o1;
    unsigned int o2;
    Elem_823BA0F0 *src;
    Elem_823BA0F0 *dst;
    unsigned int uVar7;
    unsigned int uVar9;
    unsigned int old;
    struct { char t1[8]; char t2[8]; } tm;
    Rest_823BA0F0 *sr;
    Rest_823BA0F0 *dr;
    d1 = 0;
    if (param_2->prox != 0) d1 = param_2->prox->dq;
    o1 = param_2->off;
    if (d1->mapsize <= o1) o1 = o1 - d1->mapsize;
    d2 = 0;
    if (param_4->prox != 0) d2 = param_4->prox->dq;
    o2 = param_4->off;
    if (d2->mapsize <= o2) o2 = o2 - d2->mapsize;
    uVar7 = 0;
    uVar9 = 0;
    src = d1->map[o1];
    dst = d2->map[o2];
    sr = &src->r;
    dr = &dst->r;
    dst->a = src->a;
    if ((void *)tm.t2 != (void *)&sr->sp) {
      unsigned int *pc = &sr->sp.cnt;
      unsigned int *pp = &sr->sp.ptr;
      uVar9 = *pc;
      *pc = 0;
      uVar7 = *pp;
      *pp = 0;
    }
    old = dr->sp.cnt;
    dr->sp.cnt = uVar9;
    dr->sp.ptr = uVar7;
    if (old != 0) fn_822315A0(old);
    fn_822AF200(&dr->s, fn_8235A028(tm.t1, &sr->s));
    param_4->off = param_4->off + 1;
    param_2->off = param_2->off + 1;
  }
  {
  Prox_823BA0F0 *piVar1 = param_4->prox;
  unsigned int *puVar2;
  param_1->prox = 0;
  param_1->pad = 0;
  if (piVar1 != 0 && (puVar2 = (unsigned int *)piVar1->dq, puVar2 != 0)) {
    param_1->prox = (Prox_823BA0F0 *)*puVar2;
  }
  }
  param_1->off = param_4->off;
  return param_1;
}
