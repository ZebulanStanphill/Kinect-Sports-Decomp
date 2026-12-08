typedef struct Node_82FAD5B0 {
  char pad0[4];
  struct Node_82FAD5B0 *next;
  char pad8[0x44];
  unsigned char f4c;
} Node_82FAD5B0;

typedef struct List_82FAD5B0 {
  int pad0;
  Node_82FAD5B0 *head;
  Node_82FAD5B0 *tail;
  int count;
  Node_82FAD5B0 *cur;
} List_82FAD5B0;

extern void *lbl_831BC768;
extern void *fn_82FA5060(void *, int);
extern Node_82FAD5B0 *fn_82FAA318(void *, int, int);
extern int fn_82FAD390(void *);

int fn_82FAD5B0(List_82FAD5B0 *l)
{
  void *blk;
  Node_82FAD5B0 *n;

  blk = fn_82FA5060(lbl_831BC768, 0x50);
  if (blk != 0) {
    n = fn_82FAA318(blk, -1, 0);
    if (n != 0) {
      n->f4c = 1;
      *(int *)((char *)l->head + 0xc) = fn_82FAD390(l);
      if (l->head == 0) {
        l->tail = n;
        l->head = n;
        n->next = 0;
      } else {
        n->next = l->head;
        l->head = n;
      }
      l->count = l->count + 1;
      l->cur = n;
      return 1;
    }
  }
  return 2;
}
