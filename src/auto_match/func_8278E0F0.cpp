struct Rc_8278E0F0 { int pad; int refs; };
extern "C" int fn_8267C498(Rc_8278E0F0 *r);
struct Ref_8278E0F0;
struct Ref_8278E0F0 {
    Rc_8278E0F0 *p;
    __forceinline Ref_8278E0F0(const Ref_8278E0F0 &o) { if (o.p) o.p->refs++; p = o.p; }
};
struct Node_8278E0F0 {
    int next;
    unsigned int hash;
    Ref_8278E0F0 val;
    __forceinline Node_8278E0F0(const Node_8278E0F0 &o) : next(o.next), hash(o.hash), val(o.val) {}
};
struct Hdr_8278E0F0 { int count; unsigned int mask; Node_8278E0F0 e[1]; };
struct Map_8278E0F0 { Hdr_8278E0F0 *t; };
extern "C" int fn_8278DD08(Map_8278E0F0 *m, int a, unsigned int n);
extern "C" int fn_8278BF48(Ref_8278E0F0 *dst, Rc_8278E0F0 **src);

inline void *operator new(unsigned int, void *p) throw() { return p; }
#define NODE(t, i) (&(t)->e[i])

extern "C" void fn_8278E0F0(Map_8278E0F0 *m, int a, Rc_8278E0F0 **pv, unsigned int hash)
{
  Hdr_8278E0F0 *t;
  unsigned int j;
  unsigned int mp;
  Node_8278E0F0 *n;
  Node_8278E0F0 *f;
  Node_8278E0F0 *p;
  Rc_8278E0F0 *r;
  Rc_8278E0F0 *tmp;
  int nextv;
  t = m->t;
  if (t == 0) {
    fn_8278DD08(m, a, 8);
  } else if ((unsigned int)(t->count * 5) > (unsigned int)((t->mask + 1) * 4)) {
    fn_8278DD08(m, a, (m->t->mask + 1) * 2);
  }
  hash = m->t->mask & hash;
  m->t->count = m->t->count + 1;
  t = m->t;
  n = NODE(t, hash);
  nextv = n->next;
  if (nextv == -2) {
    r = *pv;
    if (r != 0) r->refs = r->refs + 1;
    n->next = -1;
    if (r != 0) r->refs = r->refs + 1;
    n->val.p = r;
    if (r != 0) fn_8267C498(r);
  } else {
    j = hash;
    do {
      j = t->mask & (j + 1);
    } while (t->e[j].next != -2);
    f = NODE(t, j);
    mp = n->hash;
    if (mp == hash) {
      if (f != 0) { ::new ((void *)f) Node_8278E0F0(*n); }
      r = *pv;
      if (r != 0) r->refs = r->refs + 1;
      tmp = r;
      fn_8278BF48(&n->val, &tmp);
      if (r != 0) fn_8267C498(r);
      n->next = j;
    } else {
      while (p = NODE(t, mp), p->next != (int)hash) {
        mp = p->next;
      }
      if (f != 0) { ::new ((void *)f) Node_8278E0F0(*n); }
      p->next = j;
      r = *pv;
      if (r != 0) r->refs = r->refs + 1;
      tmp = r;
      fn_8278BF48(&n->val, &tmp);
      if (r != 0) fn_8267C498(r);
      n->next = -1;
    }
  }
  n->hash = hash;
}
