extern void fn_8239D390(void *, int);
extern void fn_824C97F0(int, const char *);
extern void fn_82536070(const char *, const char *);
extern void fn_82552720(char *, char *, char *, int, int, int, int);
extern int fn_825529B0(char *);
extern void fn_82552B50(char *, int);
extern const char *lbl_821B3ED0[];
extern const char *lbl_821B3F50[];

typedef struct { char pad[0x20]; float val; } Item_82399D48;
typedef struct { Item_82399D48 **data; int pad[3]; unsigned idx; } Vec_82399D48;
typedef struct { Vec_82399D48 *a; Vec_82399D48 *b; } Pair_82399D48;
typedef struct { Pair_82399D48 **p; } Holder_82399D48;
typedef struct { int pad[10]; int f28; } Ent_82399D48;
typedef struct { Ent_82399D48 *e; int pad; } Row_82399D48;
typedef struct { Row_82399D48 *begin; Row_82399D48 *end; } List_82399D48;
typedef struct Iface_82399D48 { struct { char pad[0x34]; int (*f34)(struct Iface_82399D48 *); } *vt; } Iface_82399D48;
typedef struct {
  char pad0[8];
  Holder_82399D48 *h;
  char pad0c[0xa8 - 0xc];
  List_82399D48 **lst;
  char pad0ac[0x178 - 0xac];
  int f178;
  char pad17c[0x244 - 0x17c];
  char b244[0xc];
  char b250[8];
  unsigned total;
  char pad25c[0x2e0 - 0x25c];
  Iface_82399D48 *i2e0;
} Obj_82399D48;

static float Cur(Vec_82399D48 *v) { return v->data[v->idx]->val; }

void fn_82399D48(Obj_82399D48 *o, char *p2)
{
  Pair_82399D48 *pr = *o->h->p;
  unsigned u1, u2, sum, a, b;
  int r;
  Row_82399D48 *x, *e;
  const char *s;
  char *blk;

  if (o->f178 == 1) {
    fn_8239D390(o, (int)Cur(pr->a));
  } else {
    u1 = (int)Cur(pr->a);
    u2 = (int)Cur(pr->b);
    sum = u2 + u1;
    if (sum != o->total) {
      r = o->i2e0->vt->f34(o->i2e0);
      x = (*o->lst)->begin;
      e = (*o->lst)->end;
      if (x != e) {
        if (r == 0) {
          do {
            fn_824C97F0(x->e->f28, "Team1Score");
            x++;
          } while (x != e);
        } else {
          do {
            fn_824C97F0(x->e->f28, "Team2Score");
            x++;
          } while (x != e);
        }
      }
      if (u1 <= 0x1e && u2 <= 0x1e) {
        o->total = sum;
        a = u1;
        if ((int)u1 >= 0x1e) a = 0x1e;
        b = u2;
        if ((int)u2 >= 0x1e) b = 0x1e;
        if (u1 == u2) {
          fn_82536070("tabletennis_score_number1", lbl_821B3F50[a]);
          s = "all";
        } else {
          fn_82536070("tabletennis_score_number1", lbl_821B3ED0[a]);
          s = lbl_821B3ED0[b];
        }
        fn_82536070("tabletennis_score_number2", s);
        blk = o->b244;
        if (fn_825529B0(blk) != 0) fn_82552B50(blk, 1);
        fn_82552720(p2 + 0x84c, blk, o->b250, 0, 1, 0, 0);
      }
    }
  }
}
