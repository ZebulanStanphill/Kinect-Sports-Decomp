typedef struct { unsigned int start; unsigned int len; int f8; unsigned int fc; unsigned int f10; char pad[0x28 - 0x14]; } Ent_827AFEE8;
typedef struct { Ent_827AFEE8 *items; unsigned int count; int f8; int fc; int f10; int f14; char f18; char f19; } List_827AFEE8;
typedef struct { unsigned int start; unsigned int len; } Range_827AFEE8;
extern void fn_827AFDE0(List_827AFEE8 *, Range_827AFEE8 *);

void fn_827AFEE8(List_827AFEE8 *l, Range_827AFEE8 *r)
{
  unsigned char found = 0;
  unsigned int end = r->len + r->start;
  unsigned int n = l->count;
  if (n != 0) {
    int off = 0;
    do {
      Ent_827AFEE8 *e = (Ent_827AFEE8 *)(off + (int)l->items);
      unsigned int len = e->len;
      unsigned int start = e->start;
      unsigned int eend = start + len;
      unsigned int rs = r->start;
      if (rs < start || rs > eend) {
        if (start > rs && start < end) {
          unsigned int d = start - rs;
          unsigned int ns;
          found = 1;
          ns = ((Ent_827AFEE8 *)(off + (int)l->items))->start - d;
          len = len + d;
          e->start = ns;
          e->fc = ns;
          e->len = len;
          e->f10 = len;
          l->f18 = 0;
          l->f19 = 0;
          if (eend <= end) {
            unsigned int nl = (e->len - eend) + end;
            e->len = nl;
            e->f10 = nl;
          }
        }
      } else if (end > eend) {
        unsigned int nl = (len - eend) + end;
        found = 1;
        e->len = nl;
        e->f10 = nl;
        l->f18 = 0;
        l->f19 = 0;
      }
      off += 0x28;
    } while (--n != 0);
  }
  if (!found) fn_827AFDE0(l, r);
}
