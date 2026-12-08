extern void fn_82685698(void *, void *); extern void RtlEnterCriticalSection(void *); extern void RtlLeaveCriticalSection(void *);
typedef struct L_82685858 { void *prev; struct L_82685858 *next; } L_82685858;
typedef struct I_82685858 { char pad[0xc]; void *first; } I_82685858;
typedef struct N_82685858 { char pad[0x10]; I_82685858 in; } N_82685858;
typedef struct O_82685858 { char pad[0x54]; L_82685858 l; char cs[0x20]; } O_82685858;
void fn_82685858(O_82685858 *o) {
  N_82685858 *n; I_82685858 *in; void *x; L_82685858 *l;
  RtlEnterCriticalSection(o->cs);
  x = o->l.next;
  l = &o->l;
  while (x != (void *)l) {
    n = (N_82685858 *)o->l.next;
    in = &n->in;
    while (in->first != (void *)in) { fn_82685698(o, n->in.first); }
    x = l->next;
  }
  RtlLeaveCriticalSection(o->cs);
}
