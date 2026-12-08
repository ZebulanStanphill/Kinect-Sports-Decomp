typedef struct { unsigned a; unsigned b; unsigned cnt; unsigned cap; unsigned __int64 data[1]; } Blk_82B50E90;
typedef struct { unsigned next; unsigned prev; } List_82B50E90;
typedef struct { int obj; unsigned cur; unsigned idx; } Iter_82B50E90;
typedef struct { unsigned a0 : 30; unsigned b1 : 1; unsigned b0 : 1; } Fl_82B50E90;
typedef struct { void *head; int f4; Fl_82B50E90 w8; } Rec_82B50E90;
typedef struct { unsigned a0 : 2; unsigned b29 : 1; unsigned rest : 27; unsigned b1 : 1; unsigned b0 : 1; } SFl_82B50E90;

extern List_82B50E90 *fn_82ABE250(void *, int, int);
extern unsigned __int64 *fn_82ABE870(Iter_82B50E90 *);
extern Blk_82B50E90 *fn_82AF87E0(List_82B50E90 *, int);
extern Rec_82B50E90 *fn_82B503A8(unsigned);

typedef struct {
  char pad0[0x20];
  int f20;
  int pad24;
  SFl_82B50E90 f28;
  char pad2c[0x240 - 0x2c];
  int f240;
  unsigned f244;
} Obj_82B50E90;

void fn_82B50E90(Obj_82B50E90 *o)
{
  List_82B50E90 *l;
  Iter_82B50E90 it;
  unsigned __int64 v;
  Blk_82B50E90 *b;
  Rec_82B50E90 *r;
  unsigned t;
  unsigned w;
  unsigned c;
  unsigned char done;
  unsigned k;
  int ob;

  l = fn_82ABE250(o, 8, 3);
  it.idx = 0;
  l->prev = (unsigned)l | 1;
  l->next = (unsigned)&l->prev | 1;
  ob = o->f240;
  t = *(unsigned *)(ob + 4);
  it.obj = ob;
  it.cur = (t & 1) ? 0 : t;
  for (;;) {
    if (it.cur == 0) {
      done = 1;
    } else {
      done = 0;
      if (it.idx == *(unsigned *)(it.cur + 8))
        done = 1;
    }
    if (done) {
      r = fn_82B503A8(o->f244);
      r->head = l;
      r->f4 = o->f20;
      r->w8.b0 = o->f28.b29 ? 1 : 0;
      r->w8.b1 = o->f28.b1 ? 1 : 0;
      return;
    }
    v = *fn_82ABE870(&it);
    if ((l->prev & 1) == 0) {
      b = (Blk_82B50E90 *)((l->next & ~1u) - 4);
      if (b == 0 || !(b->cnt + 1 <= b->cap))
        b = fn_82AF87E0(l, 1);
    } else
      b = fn_82AF87E0(l, 1);
    k = b->cnt;
    b->cnt = k + 1;
    b->data[k] = v;
  }
}
