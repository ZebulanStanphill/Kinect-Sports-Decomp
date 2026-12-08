typedef struct Iface Iface;
typedef struct IfaceVt { void *pad[2]; unsigned (*f8)(Iface *); void *pad2[0xe]; Iface *(*f44)(Iface *); } IfaceVt;
struct Iface { IfaceVt *vt; int pad; int pad2; int c; };
typedef struct Sink Sink;
typedef struct SinkVt { void *pad[2]; void (*f8)(void *, int, void *); } SinkVt;
struct Sink { SinkVt *vt; };
typedef struct Node {
  struct Node *left, *parent, *right;
  unsigned key;
  Sink *val;
  int pad;
  char color, isnil;
} Node;
typedef struct Map { int pad; Node *head; } Map;
typedef struct Pair { int first; unsigned second; } Pair;
typedef struct Ctx { char pad[0x278]; char c278[0x90]; Iface *svc; } Ctx;
typedef struct Obj_823B65F8 {
  Ctx *ctx;
  int pad4, pad8;
  int link;
  int y;
  char pad14[0x70];
  Map map;
} Obj;
extern unsigned char fn_8288B760(int);
extern void fn_823B4800(Pair *);
extern void fn_8223C478(int, int, int);
extern void fn_828E9DB8(int, unsigned, int);
extern unsigned __int64 fn_828B00A0(void *);
extern void fn_823B8800(int, unsigned __int64 *, Pair *);
extern void fn_822315A0(unsigned);

int fn_823B65F8(Obj *o, unsigned *a)
{
  int ok = 0;
  if (o->link != 0 && fn_8288B760(o->link - 0x68) && o->y != 0) {
    Map *m = &o->map;
    Node *where = o->map.head;
    Node *n = where->parent;
    unsigned key = a[1];
    Node **pp, *found;
    struct { Node *a1; union { Node *b1; unsigned __int64 q; } u; Pair pr; } L;
    while (n->isnil == 0) {
      if (n->key < key) n = n->right;
      else { where = n; n = n->left; }
    }
    L.a1 = where;
    if (where == m->head || key < where->key) {
      L.u.b1 = m->head;
      pp = &L.u.b1;
    } else pp = &L.a1;
    found = *pp;
    if (found != o->map.head) {
      if (key <= o->ctx->svc->vt->f8(o->ctx->svc)) {
        int c = o->ctx->svc->c;
        int pf;
        fn_823B4800(&L.pr);
        pf = L.pr.first;
        fn_8223C478(pf, c, 0);
        fn_828E9DB8(pf, key, c);
        found->val->vt->f8(found->val, L.pr.first, a);
        L.u.q = fn_828B00A0(o->ctx->c278);
        {
          Iface *t = (unsigned)o->link != 0 ? (Iface *)(o->link - 0x68) : 0;
          fn_823B8800((int)t->vt->f44(t) + 0x30, &L.u.q, &L.pr);
        }
        ok = 1;
        if (L.pr.second != 0) fn_822315A0(L.pr.second);
      }
    }
  }
  return ok;
}
