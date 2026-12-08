typedef struct Sp_82514E00 { void *px; int *rep; } Sp_82514E00;
typedef struct Node_82514E00 Node_82514E00;
struct Node_82514E00 {
  char pad0[0x18];
  char sub18[0x1c];
  unsigned w34;
  unsigned w38;
  unsigned char f3c;
  char pad3d[3];
  unsigned f40, f44, f48;
  Sp_82514E00 *(*f4c)(Sp_82514E00 *);
};
typedef struct Head_82514E00 { Node_82514E00 *first; } Head_82514E00;
typedef struct Elem_82514E00 { int pad0; Head_82514E00 *head; } Elem_82514E00;
typedef struct Tree_82514E00 { int pad; char *nil; } Tree_82514E00;
typedef struct Obj_82514E00 { char pad[0x28]; Node_82514E00 *f28; } Obj_82514E00;
extern void fn_822315A0(int *);
extern void fn_825159C8(Node_82514E00 **);
extern void fn_82897060(void *, unsigned short, unsigned short, unsigned, unsigned, unsigned, Sp_82514E00 *, Obj_82514E00 *, unsigned char);
extern Tree_82514E00 *fn_82518120(void);
extern void fn_82F56D40(char **, Tree_82514E00 *, Node_82514E00 **);
void fn_82514E00(Obj_82514E00 *o)
{
  Node_82514E00 *it = o->f28;
  Tree_82514E00 *t = fn_82518120();
  char *res;
  Elem_82514E00 *p;
  fn_82F56D40(&res, t, &it);
  if (res != t->nil) {
    p = (Elem_82514E00 *)(res + 0x10);
    if (p != 0) {
      Head_82514E00 *h = p->head;
      it = h->first;
      if ((char *)it != (char *)h) {
        do {
          Sp_82514E00 tmp;
          Sp_82514E00 pr;
          Node_82514E00 *n = it;
          Sp_82514E00 *q = n->f4c(&tmp);
          pr.px = q->px;
          pr.rep = q->rep;
          q->px = 0;
          q->rep = 0;
          fn_82897060(n->sub18, n->w34, n->w38, n->f48, n->f40, n->f44, &pr, o, n->f3c);
          if (pr.rep != 0) fn_822315A0(pr.rep);
          if (tmp.rep != 0) fn_822315A0(tmp.rep);
          fn_825159C8(&it);
        } while ((char *)it != (char *)p->head);
      }
    }
  }
}
