extern int fn_82ABDD90(void *, int, unsigned, int); extern void fn_82B837F8(void *, int, void *, void *, void *, void *);
typedef struct E_82B17758 { unsigned flags; int pad[3]; unsigned op; } E_82B17758;
typedef struct I_82B17758 { int pad[2]; unsigned w; } I_82B17758;
typedef struct L_82B17758 { int a; E_82B17758 *head; unsigned w; } L_82B17758;
static int nn(void *p) { if (p) return 1; return 0; }
void fn_82B17758(void *p1, int pl, void *p3, void *p4, void *p5) {
  L_82B17758 *l = (L_82B17758 *)pl;
  E_82B17758 **pp; E_82B17758 *e; unsigned op, w; int c, a, b;
  pp = &l->head;
  for (;;) {
    e = *pp;
    if (!nn(e)) return;
    op = e->op;
    if (op != 0) { if ((e->flags & 0xe000000) != 0) {
      w = ((I_82B17758 *)op)->w;
      c = (w >> 7) & 0x7f;
      if (c >= 5) {
        if (c <= 8 || c == 0x37) {
call:
          fn_82B837F8(p1, pl, e, p3, p4, p5);
        } else if (c == 0x67) {
          a = fn_82ABDD90(p1, 0x67, (l->w >> 0x13) & 7, 0);
          b = fn_82ABDD90(p1, 0x67, (w >> 0x13) & 7, 0);
          if (*(int *)(b + (op - 4)) == *(int *)(a + (pl - 4))) goto call;
        }
      }
    } }
    if (*pp == e) pp = (E_82B17758 **)((char *)e + 8);
  }
}
