typedef struct Node_828A7268 Node_828A7268;
struct Node_828A7268 {
  Node_828A7268 *next;
  char pad[0x14];
  Node_828A7268 *link;
};
typedef struct { Node_828A7268 *p; } It_828A7268;
typedef struct {
  Node_828A7268 *head;
  char pad4[8];
  int sub;
  Node_828A7268 *tree;
  char pad14[8];
  unsigned char flag;
} Obj_828A7268;
extern void fn_828A2058(Obj_828A7268 *, unsigned char *);
extern void fn_828A4FF8(Obj_828A7268 *, Node_828A7268 *, Node_828A7268 *, Node_828A7268 *, unsigned char);
extern void fn_828E2F58(int *, unsigned char *, unsigned char *);
extern void fn_828A6B80(int *, int *);
extern void fn_828E5F60(It_828A7268 *);

Obj_828A7268 *fn_828A7268(Obj_828A7268 *self, Obj_828A7268 *other)
{
  unsigned char tmp;
  It_828A7268 t;
  struct { It_828A7268 a; It_828A7268 src; } L;
  Node_828A7268 *oh;
  Node_828A7268 *sh;
  Node_828A7268 *dst;
  Node_828A7268 *e;
  Node_828A7268 *e2;
  Node_828A7268 *h;
  fn_828A2058(self, &tmp);
  oh = other->head;
  sh = self->head;
  fn_828A4FF8(self, sh->next, oh->next, oh, tmp);
  fn_828E2F58(&self->sub, &tmp, &tmp);
  fn_828A6B80(&self->sub, &other->sub);
  self->flag = other->flag;
  dst = self->head->next;
  L.a.p = self->tree->next;
  L.src.p = other->tree->next;
  if (L.src.p != other->tree) {
    do {
      L.a.p->link = dst;
      h = other->tree;
      if (L.src.p == h) e = other->head; else e = L.src.p->link;
      t.p = L.src.p;
      fn_828E5F60(&t);
      if (t.p == h) e2 = other->head; else e2 = t.p->link;
      for (; e != e2; e = e->next) {
        dst = dst->next;
      }
      fn_828E5F60(&L.src);
      fn_828E5F60(&L.a);
    } while (L.src.p != h);
  }
  return self;
}
