typedef struct Cur_82792958 { unsigned pos; int p4; unsigned end; } Cur_82792958;
typedef struct Obj_82792958 { int p0; int state; Cur_82792958 cur; unsigned tok; } Obj_82792958;
extern void fn_82791560(Cur_82792958 *);
extern void fn_827917E8(Obj_82792958 *);
extern void fn_827918F8(Obj_82792958 *);
extern void fn_82791A60(Obj_82792958 *, int, int);

int fn_82792958(Obj_82792958 *o, int a, int b)
{
  int r;
  if (o->state == 1) {
    r = 0;
  } else {
    Cur_82792958 *c;
    if (o->state == 8)
      fn_827918F8(o);
    r = 0;
    if (o->state == 7) {
      c = &o->cur;
      do {
        if (c->pos >= c->end)
          break;
        fn_82791A60(o, a, b);
        fn_827917E8(o);
        if (c->pos < c->end) {
          if (o->tok != 0x3d) {
            fn_827918F8(o);
          } else {
            fn_82791560(c);
            fn_827917E8(o);
            r = 1;
            o->state = 8;
          }
        }
      } while (o->state == 7);
    }
    if (o->cur.pos >= o->cur.end)
      o->state = 1;
  }
  return r;
}
