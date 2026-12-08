typedef struct Link_828A4C10 { struct Link_828A4C10 *p; } Link_828A4C10;
typedef struct Deq_828A4C10 {
  int pad0;
  int **map;
  unsigned mapsize;
} Deq_828A4C10;
typedef struct Dq_828A4C10 {
  Link_828A4C10 *a;
  int pad4, pad8;
  unsigned off;
} Dq_828A4C10;
typedef struct Obj_828A4C10 {
  char pad[0x240];
  Dq_828A4C10 dq;
} Obj_828A4C10;

extern void fn_828A4240(Dq_828A4C10 *d, int n);

static Deq_828A4C10 *cont(Dq_828A4C10 *d)
{
  Link_828A4C10 *b;
  Link_828A4C10 *c = 0;
  Link_828A4C10 *e;
  if (d->a != 0 && (b = d->a->p) != 0)
    c = b->p;
  if (c == 0 || c->p == 0 || (e = c->p->p) == 0)
    return 0;
  return (Deq_828A4C10 *)e->p;
}

void fn_828A4C10(Obj_828A4C10 *o)
{
  Dq_828A4C10 *d = &o->dq;
  Deq_828A4C10 *q;
  unsigned off;
  unsigned blk;
  unsigned lo;
  fn_828A4240(d, 4);
  off = d->off;
  q = cont(d);
  blk = off >> 2;
  lo = off & 3;
  if (q->mapsize <= blk)
    blk -= q->mapsize;
  q->map[blk][lo] = 0;
  off = d->off + 1;
  q = cont(d);
  blk = off >> 2;
  lo = off & 3;
  if (q->mapsize <= blk)
    blk -= q->mapsize;
  q->map[blk][lo] = 1;
  off = d->off + 2;
  q = cont(d);
  blk = off >> 2;
  lo = off & 3;
  if (q->mapsize <= blk)
    blk -= q->mapsize;
  q->map[blk][lo] = 2;
  off = d->off + 3;
  q = cont(d);
  blk = off >> 2;
  lo = off & 3;
  if (q->mapsize <= blk)
    blk -= q->mapsize;
  q->map[blk][lo] = 3;
}
