typedef struct Blk_8268EE18 { struct Blk_8268EE18 *next, *prev; char pad[0x18]; void *m20; unsigned m24; } Blk_8268EE18;
typedef struct Pool_8268EE18 { unsigned shift; int m4; int m8; int mc; int m10; unsigned m14; } Pool_8268EE18;
typedef struct Reg_8268EE18 { char pad[0x10]; unsigned m10; unsigned m14; } Reg_8268EE18;
extern Blk_8268EE18 *fn_8268E6F0(int *, unsigned);
extern void fn_8268E320(int *, void *);
extern void fn_8268E408(int *, void *, void *);
extern void fn_8268E490(int *, void *);
extern void fn_8268E570(int *, void *);
extern void fn_8268E5C8(int *, void *);

void fn_8268EE18(Pool_8268EE18 *pool, Reg_8268EE18 *reg, unsigned n)
{
  int *a = &pool->m10;
  unsigned end = reg->m10 + reg->m14;
  Blk_8268EE18 *b = fn_8268E6F0(a, end - 1);
  unsigned t;
  unsigned sh;
  if (b != 0 && b->m20 == reg && (b->m24 << pool->shift) + (unsigned)b == end) {
    int *c = &pool->mc;
    Blk_8268EE18 *nx;
    Blk_8268EE18 *pv;
    pool->m14 = pool->m14 - b->m24;
    nx = b->next;
    if (nx != b) {
      pv = b->prev;
      pv->next = nx;
      nx->prev = pv;
      fn_8268E408(c, b, nx);
    } else {
      fn_8268E490(c, b);
    }
    fn_8268E5C8(a, b);
    sh = pool->shift;
    b->m20 = reg;
    t = (n >> sh) + b->m24;
    b->m24 = t;
    fn_8268E570(c, b);
    fn_8268E320(a, b);
    t = pool->m14 + t;
  } else {
    int *c2 = &pool->mc;
    sh = pool->shift;
    ((Blk_8268EE18 *)end)->m20 = reg;
    t = n >> sh;
    ((Blk_8268EE18 *)end)->m24 = t;
    fn_8268E570(c2, (void *)end);
    fn_8268E320(a, (void *)end);
    t = pool->m14 + t;
  }
  pool->m14 = t;
  reg->m14 = reg->m14 + n;
}
