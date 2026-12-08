struct Obj_8300FB78;
struct Pay_8300FB78;
typedef struct OVT_8300FB78 {
  void *s0[2];
  void (*f8)(struct Obj_8300FB78 *);
  void *sc[3];
  void (*f18)(struct Obj_8300FB78 *, struct Pay_8300FB78 *);
  void *s1c[3];
  void (*f28)(struct Obj_8300FB78 *, int *);
} OVT_8300FB78;
typedef struct Obj_8300FB78 { OVT_8300FB78 *vt; char pad[0x10]; unsigned flags; } Obj_8300FB78;
typedef struct PVT_8300FB78 { void (*del)(struct Pay_8300FB78 *, int); } PVT_8300FB78;
typedef struct Pay_8300FB78 { PVT_8300FB78 *vt; int p4; Obj_8300FB78 *obj; char pad[0x1c]; unsigned x; } Pay_8300FB78;
typedef struct Node_8300FB78 { struct Node_8300FB78 *next; unsigned key; Pay_8300FB78 *pay; } Node_8300FB78;
typedef struct It_8300FB78 { Node_8300FB78 *cur; Node_8300FB78 *prev; } It_8300FB78;
typedef struct L_8300FB78 { Node_8300FB78 *head; Node_8300FB78 *tail; Node_8300FB78 *freel; char pad2[8]; int count; } L_8300FB78;

static void begin_8300FB78(It_8300FB78 *o, L_8300FB78 *l)
{
  o->cur = l->head;
  o->prev = 0;
}
extern unsigned char fn_83032FE8(void);
extern void fn_82FF5198(int);
extern void fn_82FA5190(int, Pay_8300FB78 *);
extern int lbl_83264304;
extern int lbl_831BC768;
extern int lbl_832643DC;

void fn_8300FB78(char *param_0)
{
  L_8300FB78 *param_1 = (L_8300FB78 *)(param_0 + 0x50);
  It_8300FB78 it;
  It_8300FB78 tmp;
  int stk[16];
  Pay_8300FB78 *p;
  int fl;
  int h;
  begin_8300FB78(&it, param_1);
  while (it.cur != 0 && it.cur->key <= *(unsigned *)(param_0 + 0x90)) {
    Node_8300FB78 *n = it.cur;
    p = n->pay;
    if (n == param_1->head) {
      param_1->head = n->next;
    } else {
      it.prev->next = n->next;
    }
    if (n == param_1->tail) {
      param_1->tail = it.prev;
    }
    n->next = param_1->freel;
    param_1->freel = n;
    stk[0] = 0;
    param_1->count--;
    fl = p->obj->flags >> 8;
    if (fl == 0x4011 || (fl == 0x5011 && fn_83032FE8() != 0)) {
      p->obj->vt->f28(p->obj, stk);
    }
    p->obj->vt->f18(p->obj, p);
    if (p->x != 0) {
      fn_82FF5198(lbl_83264304);
    }
    p->obj->vt->f8(p->obj);
    h = lbl_831BC768;
    p->vt->del(p, 0);
    fn_82FA5190(h, p);
    lbl_832643DC = lbl_832643DC + 1;
    begin_8300FB78(&tmp, param_1);
    it = tmp;
  }
}
