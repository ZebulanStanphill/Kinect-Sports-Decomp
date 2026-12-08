extern void fn_82A2CFA0(void);
extern int ExCreateThread(void *, int, int, int, void *, void *, int);
extern void KeSetBasePriorityThread(void *, int);
typedef struct Node { struct Node *next; struct Node *prev; } Node;
typedef struct { char flag; int n; Node list; } Sub;
typedef struct { void *handle; int pad; Node l8; Sub s; int f20; } O;
int fn_82A2D1A8(O *o, unsigned int mode)
{
  int hr, v;
  Sub *s;
  o->l8.next = &o->l8;
  o->l8.prev = &o->l8;
  s = &o->s;
  s->n = 0;
  s->flag = 1;
  s->list.next = &s->list;
  s->list.prev = &s->list;
  if (mode != 0) v = 0x40006aa; else v = 0x40006ca;
  o->f20 = 0;
  hr = ExCreateThread(o, 0x8000, 0, 0, (void *)fn_82A2CFA0, o, v);
  if (hr >= 0) KeSetBasePriorityThread(o->handle, 0x10);
  return hr;
}
