typedef struct Seg_8272FA48 { int start; int len; int pad[3]; } Seg_8272FA48;
typedef struct Tbl_8272FA48 { Seg_8272FA48 *data; int count; } Tbl_8272FA48;
typedef struct Iter_8272FA48 { Tbl_8272FA48 *t; int idx; } Iter_8272FA48;
typedef struct Obj_8272FA48 { int pad; unsigned n; } Obj_8272FA48;
extern void fn_8272DFB8(Iter_8272FA48 *, Obj_8272FA48 *, int);

static unsigned char Done(Iter_8272FA48 *it)
{
  return it->idx < 0 || (unsigned)it->idx >= (unsigned)it->t->count;
}
static void Inc(Iter_8272FA48 *it)
{
  if (it->idx < it->t->count) it->idx++;
}
void fn_8272FA48(Obj_8272FA48 *o, int pos, int delta)
{
  Iter_8272FA48 tmp;
  Iter_8272FA48 it;
  Seg_8272FA48 *s;
  if (o->n > 0) {
    fn_8272DFB8(&tmp, o, pos);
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
