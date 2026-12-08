extern void *fn_8265C9E0(int);
extern void fn_828AAAA0(void *, int);
extern char lbl_82197D40[];
extern char lbl_82197D94[];
extern char lbl_82197CE0[];

typedef struct Node_822384F8 { struct Node_822384F8 *next; struct Node_822384F8 *prev; } Node_822384F8;
typedef struct {
  void *vt;
  Node_822384F8 head;
  int size;
} Sub_822384F8;
typedef struct {
  void *vt;
  int base[0x1b];
  Sub_822384F8 sub;
  int x80;
} Obj_822384F8;

static __forceinline void SubInit(Sub_822384F8 *s)
{
  s->vt = lbl_82197CE0;
  s->size = 0;
  s->head.prev = &s->head;
  s->head.next = &s->head;
}

Obj_822384F8 *fn_822384F8(int param_1)
{
  Obj_822384F8 *p;
  p = (Obj_822384F8 *)fn_8265C9E0(0x88);
  if (p != 0) {
    fn_828AAAA0(p, param_1);
    SubInit(&p->sub);
    p->vt = lbl_82197D40;
    p->x80 = 0;
    p->sub.vt = lbl_82197D94;
    return p;
  }
  return 0;
}

