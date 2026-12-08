typedef struct Blk_826D18D0 { char pad[0x200]; struct Blk_826D18D0 *next; } Blk_826D18D0;
typedef struct S_826D18D0 {
  int a; int b; int c; int d; Blk_826D18D0 **map; unsigned mapsize; int x; Blk_826D18D0 *cur;
} S_826D18D0;
extern void fn_82683270(S_826D18D0 *, int);
extern void fn_82696330(int);
extern void fn_8267BE38(void *);
static unsigned lastIdx(S_826D18D0 *s) { return s->mapsize - 1; }
static int used(S_826D18D0 *s) { return (s->a - s->b) >> 4; }
void fn_826D18D0(S_826D18D0 *s)
{
  Blk_826D18D0 *b;
  Blk_826D18D0 *n;
  fn_82683270(s, (int)(((s->a - s->b) >> 4) + (((unsigned)s->mapsize - 1) & 0x7ffffff) * 32));
  fn_82696330(s->a);
  b = s->map[s->mapsize - 1];
  b->next = s->cur;
  s->cur = b;
  do {
    n = s->cur->next;
    fn_8267BE38(s->cur);
    s->cur = n;
  } while (n != 0);
  fn_8267BE38(s->map);
}
