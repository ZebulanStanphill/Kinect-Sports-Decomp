extern void *memcpy(void *, const void *, unsigned int);
typedef struct Item_829533F0 {
  char pad0[4];
  int id;
  char pad8[0x40];
  unsigned f48;
  char pad4c[4];
  unsigned f50;
  unsigned f54;
  unsigned f58;
  unsigned f5c;
} Item_829533F0;
typedef struct Pool_829533F0 {
  unsigned f0;
  unsigned n;
  unsigned *ids;
  unsigned fc;
} Pool_829533F0;
typedef struct Req_829533F0 {
  char pad0[4];
  unsigned na;
  unsigned *aIds;
  unsigned nb;
  unsigned *bIds;
} Req_829533F0;
typedef struct Ctx_829533F0 {
  char pad0[0x14];
  Item_829533F0 **items;
  Pool_829533F0 **pools;
  char pad1c[0x6c];
  int f88;
} Ctx_829533F0;

Pool_829533F0 *fn_829533F0(Ctx_829533F0 *c, unsigned key, Req_829533F0 *req, unsigned *out, int a5, int a6)
{
  Item_829533F0 *it;
  Pool_829533F0 *pool;
  unsigned pidx, lo, v, cnt, n, i, j, m, t;
  unsigned tmp[8];
  it = c->items[req->bIds[0]];
  pidx = it->f54;
  lo = it->f48;
  if (pidx == 0xffffffff)
    return 0;
  for (i = 0; i < req->na; i++) {
    it = c->items[req->aIds[i]];
    if (c->f88 == it->id && lo < it->f50 && it->f50 < pidx)
      return 0;
  }
  pool = c->pools[pidx];
  v = pool->f0;
  if (key != v)
    return 0;
  for (i = 0; i < req->nb; i++) {
    int x;
    it = c->items[req->bIds[i]];
    if (it->f54 != pidx)
      return 0;
    if (it->f58 != pidx)
      return 0;
    x = a6;
    if (req->nb == 1)
      x = (key & 0xfffff) * a6;
    if (it->f5c != x)
      return 0;
  }
  cnt = v & 0xfffff;
  if (pool->fc != cnt)
    return 0;
  n = pool->n;
  if (n > cnt * a5)
    return 0;
  for (i = 0; i < n; i++) {
    it = c->items[pool->ids[i]];
    if (c->f88 == it->id && it->f48 > lo)
      return 0;
  }
  for (m = 0; m < n; m++) {
    if (pool->ids[m] == req->bIds[0])
      break;
  }
  if (m == n)
    return 0;
  if (m >= cnt && cnt != 0) {
    unsigned off = 0, off2 = cnt * 4, k = cnt;
    do {
      unsigned x = *(unsigned *)(off + (unsigned)pool->ids);
      *(unsigned *)(off + (unsigned)pool->ids) = *(unsigned *)(off2 + (unsigned)pool->ids);
      off += 4;
      *(unsigned *)(off2 + (unsigned)pool->ids) = x;
      off2 += 4;
      k--;
    } while (k != 0);
  }
  if (req->nb > 1) {
    unsigned *p = req->aIds;
    unsigned *end = p + req->na;
    if (p < end) {
      do {
        if (cnt != 0) {
          unsigned *src = p;
          unsigned left = cnt;
          do {
            unsigned q = 0;
            unsigned off = 0;
            do {
              if (*(unsigned *)(off + (unsigned)req->bIds) == *(unsigned *)(((unsigned)pool->ids - (unsigned)p) + (unsigned)src)) {
                tmp[q] = *src;
                break;
              }
              q++;
              off += 4;
            } while (q < cnt);
            src++;
            left--;
          } while (left != 0);
        }
        memcpy(p, tmp, cnt * 4);
        p += cnt;
      } while (p < end);
    }
  }
  if (out != 0)
    *out = pidx;
  return pool;
}
