typedef struct Sub_82573DA0 {
  char pad[0x18];
  int count;
} Sub_82573DA0;

typedef struct Obj_82573DA0 {
  char pad0[0x7d4];
  int entered;
  int nesting;
  char pad7dc[0x8a0 - 0x7dc];
  int active;
  int pending;
  int depth;
  int state;
  char pad8b0[0xb10 - 0x8b0];
  Sub_82573DA0 *sub;
} Obj_82573DA0;

extern void fn_825A14E8(Sub_82573DA0 *s);
int fn_82573DA0(Obj_82573DA0 *o, int state)
{
  Sub_82573DA0 *s;
  int *p = &o->state;
  *p = state;
  if (o->pending != 0) {
    o->pending--;
    o->nesting--;
  }
  o->entered++;
  *p = 2;
  s = o->sub;
  if (s != 0 && o->active != 0) {
    if (--o->depth != 0)
      fn_825A14E8(s);
    else
      s->count--;
  }
  return 1;
}
