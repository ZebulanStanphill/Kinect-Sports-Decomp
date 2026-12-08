typedef struct Ar_82D55FA8 { void **vt; } Ar_82D55FA8;
typedef struct { int a; int b; void *agent; } Entry_82D55FA8;
typedef struct Obj_82D55FA8 {
  char pad[0xc];
  Entry_82D55FA8 *data;
  int size;
  int capacityAndFlags;
} Obj_82D55FA8;
extern unsigned fn_82CFF8D0(void *, unsigned);

void fn_82D55FA8(Obj_82D55FA8 *self, Ar_82D55FA8 *ar)
{
  unsigned h;
  Entry_82D55FA8 *p;
  Entry_82D55FA8 *end;
  if ((self->capacityAndFlags & (int)0x80000000) == 0) {
    h = fn_82CFF8D0(self->data, (self->capacityAndFlags & 0x3fffffff) * sizeof(Entry_82D55FA8));
    ((void (*)(Ar_82D55FA8 *, int, const char *, void *, int, unsigned))ar->vt[5])(ar, 3, "AgentPtrs", self->data, self->size * sizeof(Entry_82D55FA8), h);
  }
  end = self->data + self->size;
  for (p = self->data; p != end; p++) {
    if (p->agent != 0)
      ((void (*)(Ar_82D55FA8 *, const char *, void *, int))ar->vt[3])(ar, "Agent", p->agent, 0);
  }
}
