typedef unsigned __int64 U64_83053F30;
typedef struct Node_83053F30 {
  U64_83053F30 end;
  void *owner;
  struct Node_83053F30 *next;
  U64_83053F30 off;
  unsigned int len;
  int z1c;
  int arg;
  void (*cb)(void);
  struct Node_83053F30 *self;
  int z2c;
  struct { unsigned int top : 4; unsigned int rest : 28; } f30;
} Node_83053F30;
typedef struct { char pad[0x10]; char cs[0x88]; Node_83053F30 *freelist; } Pool_83053F30;
typedef struct { char pad[0xc]; struct Node_83053F30 *next; } Link_83053F30;
typedef struct Obj_83053F30 {
  char pad0[0x18];
  U64_83053F30 base;
  int n20;
  char pad1[0x3c];
  Pool_83053F30 *pool;
  char pad2[8];
  int n6c;
  char pad3[0x30];
  Node_83053F30 *head;
  Node_83053F30 *tail;
  int count;
} Obj_83053F30;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_830530C0(void);

Node_83053F30 *fn_83053F30(Obj_83053F30 *o, int arg, U64_83053F30 off, unsigned int len,
                            unsigned char flag, unsigned int *outLen, unsigned char *outFlag)
{
  Pool_83053F30 *pool;
  Node_83053F30 *n;
  U64_83053F30 end = len + off;
  U64_83053F30 lim = (unsigned int)(o->n6c * o->n20) + o->base;
  if (lim < end && flag == 0) {
    *outLen = (unsigned int)lim - (unsigned int)off;
    *outFlag = 1;
    end = lim;
  } else {
    *outLen = len;
    *outFlag = 0;
  }
  pool = o->pool;
  RtlEnterCriticalSection(&pool->cs[-0x0]);
  n = pool->freelist;
  if (n != 0) {
    if (n->next == 0)
      pool->freelist = 0;
    else
      pool->freelist = ((Link_83053F30 *)n)->next;
  }
  RtlLeaveCriticalSection(&pool->cs[-0x0]);
  n->end = end;
  n->owner = o;
  n->arg = arg;
  n->len = len;
  n->self = n;
  n->off = off;
  n->z1c = 0;
  n->cb = fn_830530C0;
  n->z2c = 0;
  n->next = 0;
  n->f30.top = 0;
  if (o->tail == 0)
    o->head = n;
  else
    o->tail->next = n;
  o->tail = n;
  o->count = o->count + 1;
  return (Node_83053F30 *)((char *)n + 0x10);
}
