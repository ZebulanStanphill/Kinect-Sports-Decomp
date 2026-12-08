typedef struct ListNode_82E1E768 ListNode_82E1E768;
struct ListNode_82E1E768 {
  int pad0[2];
  ListNode_82E1E768 *next;
};
typedef struct List_82E1E768 {
  int pad0[5];
  unsigned char busy;
  unsigned char pad15[3];
  ListNode_82E1E768 *head;
  int pad1c[8];
  int ctx;
} List_82E1E768;
extern void fn_82A1E7D8(int);
extern void *fn_8265C9E0(int);
extern ListNode_82E1E768 *fn_82E21B08(void *, int, int);

void fn_82E1E768(List_82E1E768 *self, int a, int b)
{
  void *mem;
  ListNode_82E1E768 *node;
  ListNode_82E1E768 *cur;
  ListNode_82E1E768 **slot;

  fn_82A1E7D8(self->ctx);
  mem = fn_8265C9E0(12);
  if (mem != 0)
    node = fn_82E21B08(mem, a, b);
  else
    node = 0;
  cur = self->head;
  if (cur == 0) {
    self->head = node;
  } else {
    self->busy = 1;
    do {
      slot = &cur->next;
      cur = cur->next;
    } while (cur != 0);
    *slot = node;
    self->busy = 0;
  }
}
