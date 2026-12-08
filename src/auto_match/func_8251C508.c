extern void *fn_8265C9E0(int);
extern void fn_828AAAA0(void *, int);
extern char lbl_82197C88[];
extern char lbl_82197CDC[];
extern char lbl_82197CE0[];

typedef struct Node_8251C508 { struct Node_8251C508 *next; struct Node_8251C508 *prev; } Node_8251C508;
typedef struct {
  void *vt;
  Node_8251C508 head;
  int size;
} Sub_8251C508;
typedef struct {
  void *vt;
  int base[0x1b];
  Sub_8251C508 sub;
  int x80;
} Obj_8251C508;

Obj_8251C508 *fn_8251C508(int param_1)
{
  Obj_8251C508 *p;
  p = (Obj_8251C508 *)fn_8265C9E0(0x88);
  if (p != 0) {
    fn_828AAAA0(p, param_1);
    {
      Sub_8251C508 *s = &p->sub;
      s->vt = lbl_82197CE0;
      s->size = 0;
      s->head.prev = &s->head;
      s->head.next = &s->head;
    }
    p->vt = lbl_82197C88;
    p->sub.vt = lbl_82197CDC;
    p->x80 = 0;
    return p;
  }
  return 0;
}
