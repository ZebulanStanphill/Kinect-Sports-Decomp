typedef struct E_82B50D00 { unsigned x; unsigned y; } E_82B50D00;
typedef struct Hdr_82B50D00 { char pad[8]; unsigned count; unsigned cap; E_82B50D00 data[1]; } Hdr_82B50D00;
typedef struct Vec_82B50D00 { unsigned tagged; unsigned flags; } Vec_82B50D00;
extern Hdr_82B50D00 *fn_82AF87E0(Vec_82B50D00 *, int);

void fn_82B50D00(Vec_82B50D00 *v, unsigned a, unsigned b)
{
  E_82B50D00 e;
  Hdr_82B50D00 *h;
  unsigned n;
  E_82B50D00 *slot;
  e.x = b;
  e.y = a;
  if ((v->flags & 1) == 0 && (h = (Hdr_82B50D00 *)((v->tagged & 0xfffffffe) - 4)) != 0 && h->count + 1 <= h->cap) {
  } else {
    h = fn_82AF87E0(v, 1);
  }
  n = h->count;
  slot = &h->data[n];
  h->count = n + 1;
  *slot = e;
}
