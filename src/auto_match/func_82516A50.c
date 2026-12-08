extern int fn_8223C478();
extern int fn_82517978();
extern int fn_828BBA90();
extern int fn_828C27D8();
extern int fn_828E9DB8();
extern unsigned int lbl_83295F34;
extern unsigned int lbl_83295F38;

typedef struct { unsigned first; unsigned second; } Pair_82516A50;
typedef struct { unsigned a; unsigned b; unsigned c; unsigned d; } Ent_82516A50;
typedef struct { int pad0; int pad1; Ent_82516A50 *b0; Ent_82516A50 *e0; int pad2; int pad3; Ent_82516A50 *b1; Ent_82516A50 *e1; } Obj_82516A50;

void fn_82516A50(Obj_82516A50 *o, unsigned p2, unsigned p3)
{
  unsigned g;
  int n;
  Ent_82516A50 *e;
  Pair_82516A50 pr;

  g = lbl_83295F34;
  n = o->e0 - o->b0;
  fn_8223C478(p3, g, 0);
  fn_828E9DB8(p3, n, g);
  for (e = o->b0; e != o->e0; e++) {
    fn_828C27D8(p2, *(unsigned *)e + 0xc, e->c + 8, p3);
  }
  g = lbl_83295F38;
  n = o->e1 - o->b1;
  fn_8223C478(p3, g, 0);
  fn_828E9DB8(p3, n, g);
  e = o->b1;
  if (e != o->e1) {
    do {
      pr.first = 0;
      pr.second = 0;
      fn_82517978(&pr, e->c, e->d, 0);
      fn_828BBA90(p2, *(unsigned *)e + 0xc, &pr, p3);
      e++;
    } while (e != o->e1);
  }
}
