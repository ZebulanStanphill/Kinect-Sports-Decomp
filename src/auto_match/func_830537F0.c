typedef unsigned int U32;
typedef struct Node { char p0[0xc]; struct Node *next; char p1[0x20]; U32 flags; } Node;
typedef struct St { char p[0x80]; int *q; } St;
typedef struct Obj { char p0[0x18]; char sub[0x48]; St *st; char p1[0x4c]; Node *head; Node *tail; U32 count; Node *freeh; } Obj;
extern void fn_83053048(__int64, void *, int *, int, char *);
extern void fn_830541F8(Obj *, Node *);
int fn_830537F0(Obj *o)
{
  Node *n;
  char flag;
  U32 *pc = &o->count;
  if (o->count != 0) {
    n = o->head;
    if (n != 0) {
      if (n->next == 0) { o->head = 0; o->tail = 0; }
      else o->head = n->next;
      *pc = *pc - 1;
    }
    if ((n->flags & 0xe0000000) != 0x20000000) {
      n->flags = (n->flags & 0x1fffffff) | 0x40000000;
      if (o->freeh == 0) { o->freeh = n; n->next = 0; }
      else { n->next = o->freeh; o->freeh = n; }
      flag = 0;
      fn_83053048((__int64)n, o->sub, o->st->q, 1, &flag);
      return 1;
    }
    fn_830541F8(o, n);
    return 1;
  }
  return 0;
}
