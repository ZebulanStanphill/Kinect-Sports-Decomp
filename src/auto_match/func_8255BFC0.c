struct H_8255BFC0 { unsigned n; unsigned pad; };
struct O_8255BFC0 { struct H_8255BFC0 *a; struct H_8255BFC0 *b; };
static unsigned *find(struct H_8255BFC0 *h, unsigned short id)
{
  unsigned *e;
  unsigned i;
  if (h == 0) return 0;
  e = (unsigned *)(h + 1);
  i = 0;
  if (h->n != 0) do {
    if (*(unsigned short *)((int)e + 6) == id) return e;
    i++;
    e = (unsigned *)(*e + (int)e);
  } while (i < h->n);
  return 0;
}
unsigned *fn_8255BFC0(struct O_8255BFC0 *o, unsigned short id)
{
  if (id > 0x2710) return find(o->b, id);
  return find(o->a, id);
}
