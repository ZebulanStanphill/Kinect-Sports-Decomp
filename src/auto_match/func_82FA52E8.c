typedef struct Node_82FA52E8 { struct Node_82FA52E8 *next; } Node_82FA52E8;
typedef struct {
  int pad0;
  int blockSize;               /* 0x04 */
  int pad8[2];
  Node_82FA52E8 *head;         /* 0x10 */
  Node_82FA52E8 *tail;         /* 0x14 */
  int count;                   /* 0x18 */
  char pad1c[0x48 - 0x1c];
  int used;                    /* 0x48 */
  int pad4c;
} Pool_82FA52E8;
extern Pool_82FA52E8 *lbl_83264210;

static __forceinline void PopFront(Pool_82FA52E8 *p)
{
  Node_82FA52E8 *h = p->head;
  if (h != 0) {
    Node_82FA52E8 **pHead = &p->head;
    if (h->next != 0) {
      (*pHead) = h->next;
    } else {
      (*pHead) = 0;
      p->tail = 0;
    }
    p->count--;
  }
}

void *fn_82FA52E8(int index)
{
  Pool_82FA52E8 *pool = &lbl_83264210[index];
  Node_82FA52E8 *n = lbl_83264210[index].head;
  if (n == 0) return 0;
  PopFront(pool);
  pool->used += pool->blockSize;
  return n;
}
