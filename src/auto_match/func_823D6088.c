extern void fn_822509A0(void *it);
extern void fn_82359C18(void *p);
extern void fn_823D5BA8(void *p);

typedef struct E_823D6088 { char obj[0x10]; int f; int pad; } E_823D6088;
typedef struct P_823D6088 { E_823D6088 a; E_823D6088 b; } P_823D6088;
struct Node_823D6088;
typedef struct Node_823D6088 { struct Node_823D6088 *next; struct Node_823D6088 *prev; char pad[0x10]; P_823D6088 p; } Node_823D6088;
typedef struct List_823D6088 { void *f0; struct Node_823D6088 *head; } List_823D6088;
typedef struct Obj_823D6088 {
  char pre[0x80];
  List_823D6088 l;
  char pad[8];
  P_823D6088 pairs[13];
} Obj_823D6088;
typedef struct It_823D6088 { Node_823D6088 *n; } It_823D6088;

static __inline void Clear(P_823D6088 *p)
{
  fn_82359C18(&p->a);
  p->a.f = 0;
  fn_82359C18(&p->b);
  p->b.f = 0;
}

void fn_823D6088(Obj_823D6088 *o)
{
  It_823D6088 it;
  List_823D6088 *l;
  Node_823D6088 *n;
  fn_823D5BA8(o);
  fn_823D5BA8((char *)o + 0x10);
  fn_823D5BA8((char *)o + 0x20);
  fn_823D5BA8((char *)o + 0x30);
  fn_823D5BA8((char *)o + 0x40);
  fn_823D5BA8((char *)o + 0x50);
  fn_823D5BA8((char *)o + 0x60);
  fn_823D5BA8((char *)o + 0x70);
  l = &o->l;
  n = l->head->next;
  it.n = n;
  while (n != l->head) {
    P_823D6088 *p;
    p = &n->p;
    fn_82359C18(&p->a);
    n->p.a.f = 0;
    fn_82359C18(&p->b);
    n->p.b.f = 0;
    fn_822509A0(&it);
    n = it.n;
  }
  Clear(&o->pairs[0]);
  Clear(&o->pairs[1]);
  Clear(&o->pairs[2]);
  Clear(&o->pairs[3]);
  Clear(&o->pairs[4]);
  Clear(&o->pairs[5]);
  Clear(&o->pairs[6]);
  Clear(&o->pairs[7]);
  Clear(&o->pairs[8]);
  Clear(&o->pairs[9]);
  Clear(&o->pairs[10]);
  Clear(&o->pairs[11]);
  Clear(&o->pairs[12]);
}
