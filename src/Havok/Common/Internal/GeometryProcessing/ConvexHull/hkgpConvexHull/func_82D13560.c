typedef struct Link_82D13560 Link_82D13560;
struct Link_82D13560 { Link_82D13560 *prev; Link_82D13560 *next; };
typedef struct { Link_82D13560 link; char pad[0x28]; int rc; } Vert_82D13560;
typedef struct {
  Link_82D13560 link;     /* 0 */
  Vert_82D13560 *v[3];    /* 8 */
  unsigned nb[3];         /* 0x14 */
  int n20, n24, n28, p2c;
  __int64 d;              /* 0x30 */
  char pad38[8];
  int stamp;              /* 0x40 */
} Tri_82D13560;
typedef struct { unsigned ptr; unsigned tag; } Edge_82D13560;
typedef struct { Tri_82D13560 *tri; unsigned idx; } Ref_82D13560;
typedef struct { char pad[0x20]; int n20, n24, n28; } Pl_82D13560;
typedef struct { char pad[0xc]; Link_82D13560 *tail; int count; } List_82D13560;
typedef struct {
  char pad0[0x18];
  List_82D13560 vlist;      /* 0x18 */
  char pad2c[4];
  List_82D13560 tlist;      /* 0x30 */
  char pad44[0x168];
  int stamp;                /* 0x1ac */
} Self_82D13560;
extern void fn_82D11CD0(List_82D13560 *, Vert_82D13560 *);
extern void fn_82D11E18(List_82D13560 *, Tri_82D13560 *);

static __forceinline void Unlink(List_82D13560 *l, Link_82D13560 *n)
{
  Link_82D13560 *p = n->prev;
  Link_82D13560 *nx = n->next;
  if (p != 0) {
    p->next = nx;
  }
  if (nx != 0) {
    nx->prev = p;
  } else {
    l->tail = p;
  }
  l->count--;
}

static __forceinline unsigned nextIdx(unsigned i)
{
  return i != 2 ? i + 1 : 0;
}

static __forceinline void Clear(Tri_82D13560 *t, unsigned i)
{
  unsigned u = t->nb[i];
  if ((u & ~3u) != 0) {
    ((Tri_82D13560 *)(u & ~3u))->nb[u & 3] = 0;
  }
  t->nb[i] = 0;
}

void fn_82D13560(Self_82D13560 *self, Pl_82D13560 *pl, Ref_82D13560 *h, Ref_82D13560 *out)
{
  Tri_82D13560 *t = h->tri;
  Edge_82D13560 e0, e1, e2;
  unsigned s;
  unsigned nx, pv;
  Tri_82D13560 *tri;
  Vert_82D13560 **pvx;
  int k;
  if ((int)t != 0 && t->stamp != self->stamp) {
    t->stamp = self->stamp;
    t = h->tri;
    if ((__int64)t->n28 * pl->n28 + (__int64)t->n24 * pl->n24 + (__int64)pl->n20 * t->n20 + t->d >= 0) {
      s = h->tri->nb[h->idx];
      e0.tag = s & 3;
      e0.ptr = s & ~3u;
      fn_82D13560(self, pl, (Ref_82D13560 *)&e0, out);
      s = h->tri->nb[nextIdx(h->idx)];
      e1.tag = s & 3;
      e1.ptr = s & ~3u;
      fn_82D13560(self, pl, (Ref_82D13560 *)&e1, out);
      if (h->idx == 0) {
        pv = 2;
      } else {
        pv = h->idx - 1;
      }
      s = h->tri->nb[pv];
      e2.tag = s & 3;
      e2.ptr = s & ~3u;
      fn_82D13560(self, pl, (Ref_82D13560 *)&e2, out);
      s = h->tri->nb[h->idx];
      if ((s & ~3u) != 0) {
        ((Tri_82D13560 *)(s & ~3u))->nb[s & 3] = 0;
      }
      h->tri->nb[h->idx] = 0;
      Clear(h->tri, nextIdx(h->idx));
      if (h->idx == 0) {
        pv = 2;
      } else {
        pv = h->idx - 1;
      }
      Clear(h->tri, pv);
      k = 3;
      tri = h->tri;
      pvx = &tri->v[0];
      do {
        (*pvx)->rc--;
        if ((*pvx)->rc == 0) {
          Unlink(&self->vlist, &(*pvx)->link);
          fn_82D11CD0(&self->vlist, *pvx);
        }
        k--;
        pvx++;
      } while (k != 0);
      Unlink(&self->tlist, &tri->link);
      fn_82D11E18(&self->tlist, tri);
    } else {
      out->tri = h->tri;
      out->idx = h->idx;
    }
  }
}
