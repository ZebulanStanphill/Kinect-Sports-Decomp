typedef struct Node_825284A8 {
  struct Node_825284A8 *first;
  struct Node_825284A8 *next;
  struct Node_825284A8 *m8;
} Node_825284A8;

typedef struct { char pad[0x40]; Node_825284A8 m40; Node_825284A8 *m48x; } Obj_825284A8;

extern int fn_825279F8(void *);
extern void fn_82528948(void *);
extern Node_825284A8 *fn_82599808(void *);

void fn_825284A8(Obj_825284A8 *param_1, Obj_825284A8 *param_2)
{
  int r;
  Node_825284A8 *old;
  Node_825284A8 *n;
  Node_825284A8 *p;
  Node_825284A8 *q;
  Node_825284A8 **pp;
  Node_825284A8 *t;

  r = fn_825279F8(param_1);
  if (r == 1) {
    fn_82528948(param_1);
  }
  if (r == 2) {
    old = param_1->m40.m8;
    param_1->m40.m8 = 0;
    n = fn_82599808(&param_1->m40);
    p = &param_2->m40;
    while (p->next != 0) {
      p = p->next;
    }
    p->next = n;
    n->first = p->first;
    if (old != 0) {
      q = n->m8;
      if (q == 0) {
        n->m8 = old;
        old->first = n;
      } else {
        pp = &q->next;
        while (*pp != 0) {
          q = *pp;
          pp = &q->next;
        }
        t = q->first;
        *pp = old;
        old->first = t;
      }
    }
  }
}
