extern int fn_82FEDB28(void *p);
extern void fn_82FEDDA0(void *p);

typedef struct Data_82FEE718 {
  int f0;
  int state;
  int pad[2];
  unsigned int busy;
} Data_82FEE718;
typedef struct Node_82FEE718 {
  struct Node_82FEE718 *next;
  Data_82FEE718 data;
} Node_82FEE718;
typedef struct It_82FEE718 {
  Node_82FEE718 *cur;
  Node_82FEE718 *prev;
} It_82FEE718;
typedef struct List_82FEE718 {
  Node_82FEE718 *head;
  Node_82FEE718 *tail;
  Node_82FEE718 *freelist;
  int pad[2];
  int count;
} List_82FEE718;

extern List_82FEE718 lbl_831BC794;
extern void *lbl_832643DC;

static __forceinline It_82FEE718 Erase_82FEE718(List_82FEE718 *o, It_82FEE718 it)
{
  It_82FEE718 r;
  r.cur = it.cur->next;
  r.prev = it.prev;
  if (it.cur == o->head) {
    o->head = r.cur;
  } else {
    it.prev->next = r.cur;
  }
  if (it.cur == o->tail) {
    o->tail = it.prev;
  }
  it.cur->next = o->freelist;
  o->freelist = it.cur;
  o->count = o->count - 1;
  return r;
}

static __forceinline int Check_82FEE718(Data_82FEE718 *d)
{
  return d->busy == 0 && (d->state == 0 || d->state == 1) && fn_82FEDB28(d) != 1;
}
void fn_82FEE718(void)
{
  It_82FEE718 it;
  it.cur = lbl_831BC794.head;
  it.prev = 0;
  while (it.cur != 0) {
    if (Check_82FEE718(&it.cur->data)) {
      it = Erase_82FEE718(&lbl_831BC794, it);
    } else {
      it.prev = it.cur;
      it.cur = it.cur->next;
    }
  }
  fn_82FEDDA0(lbl_832643DC);
}
