typedef struct Item_827F3580 Item_827F3580;

typedef struct Queue_827F3580 {
  char pad0[0x4];
  void *owner;             /* 0x04 */
  char pad8[0x20 - 0x8];
  Item_827F3580 *slots[4]; /* 0x20 */
  Item_827F3580 *items[4]; /* 0x30 */
  char pad40[0x53 - 0x40];
  unsigned char head;      /* 0x53 */
  unsigned char tail;      /* 0x54 */
  char pad55[0xf4 - 0x55];
  float startTime;         /* 0xf4 */
  float weight;            /* 0xf8 */
  float blend;             /* 0xfc */
  int id;                  /* 0x100 */
  Item_827F3580 *active;   /* 0x104 */
  Item_827F3580 *pending;  /* 0x108 */
} Queue_827F3580;

extern unsigned char fn_827F22D0(Queue_827F3580 *q);
extern unsigned char fn_827F2278(Queue_827F3580 *q);
extern void fn_827F58A8(Item_827F3580 *item, int id, float weight);
extern void fn_827F2E40(Queue_827F3580 *q, Item_827F3580 *item, float blend, int id, int flags);
extern void fn_827F2D60(Queue_827F3580 *q, Item_827F3580 *item, float blend, int id, int flags);
extern void *fn_827FA468(unsigned int size);
extern Item_827F3580 *fn_827FA5E8(void *mem, Queue_827F3580 *q, void *owner);

void fn_827F3580(Queue_827F3580 *q, float weight, float blend, int id)
{
  if (fn_827F22D0(q))
    return;
  if (fn_827F2278(q)) {
    if (weight <= 0.0f)
      fn_827F58A8(q->items[(q->head - 1) & 3], id, 1.0f);
    return;
  }
  if (weight > 0.0f) {
    unsigned char positive = q->weight > 0.0f;
    if (positive && weight > q->weight)
      return;
    q->startTime = 0.0f;
    q->id = id;
    q->weight = weight;
    q->blend = blend;
  } else if (q->active != 0) {
    fn_827F2E40(q, q->active, blend, id, 0);
  } else {
    Item_827F3580 *item;
    void *mem = fn_827FA468(0xb4);
    if (mem != 0)
      item = fn_827FA5E8(mem, q, q->owner);
    else
      item = 0;
    fn_827F2D60(q, item, blend, id, 0);
    q->pending = item;
  }
}
