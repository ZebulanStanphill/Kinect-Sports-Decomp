typedef struct Ctx_82647DE8 {
  char pad0[0x30];
  unsigned *cur;
  int pad34;
  unsigned *end;
} Ctx_82647DE8;
extern unsigned *fn_82645110(Ctx_82647DE8 *);

void fn_82647DE8(Ctx_82647DE8 *c, unsigned format)
{
  unsigned *p;
  p = c->cur;
  if (p > c->end)
    p = fn_82645110(c);
  *++p = 0xc0022100;
  *++p = 0x1841;
  *++p = 0xfffff8ff;
  *++p = (format == 0x28280136) << 8;
  *++p = 0x1930;
  *++p = format == 0x28280136 ? 3 : 0;
  c->cur = p;
}
