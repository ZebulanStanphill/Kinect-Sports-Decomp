typedef struct Seg_827923E8 { int start; int len; int pad[3]; } Seg_827923E8;
typedef struct Tbl_827923E8 { Seg_827923E8 *data; int count; } Tbl_827923E8;
typedef struct Iter_827923E8 { Tbl_827923E8 *t; int idx; } Iter_827923E8;
typedef struct Obj_827923E8 { int pad; unsigned n; } Obj_827923E8;
extern void fn_82791650(Iter_827923E8 *, Obj_827923E8 *, int);

static unsigned char Done(Iter_827923E8 *it)
{
  return it->idx < 0 || (unsigned)it->idx >= (unsigned)it->t->count;
}
static void Inc(Iter_827923E8 *it)
{
  if (it->idx < it->t->count) it->idx++;
}
void fn_827923E8(Obj_827923E8 *o, int pos, int delta)
{
  Iter_827923E8 tmp;
  Iter_827923E8 it;
  Seg_827923E8 *s;
  if (o->n > 0) {
    fn_82791650(&tmp, o, pos);
    it.t = tmp.t;
    it.idx = tmp.idx;
    if (it.idx < it.t->count) {
      s = &it.t->data[it.idx];
    } else {
      s = 0;
    }
    if (s != 0) {
      int start = s->start;
      unsigned char ok;
      ok = pos >= start && pos <= s->len + start - 1;
      if (ok || s->len + start == pos) {
        s->len = delta + s->len;
      }
    }
    Inc(&it);
    while (!Done(&it)) {
      it.t->data[it.idx].start += delta;
      Inc(&it);
    }
  }
}
