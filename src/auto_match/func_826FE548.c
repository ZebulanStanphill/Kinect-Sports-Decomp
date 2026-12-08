typedef struct {
  int pad[0x27];
  int (*f9c)(void *);
} VT_826FE548;
typedef struct {
  VT_826FE548 *vt;
  int refs;
} Obj_826FE548;
typedef struct {
  int pad0[1];
  int index;
  float v0, v1, v2, v3;
  unsigned short s18;
  char pad1a[2];
  unsigned char b1c;
} In_826FE548;
typedef struct {
  char pad[0xac8];
  unsigned char flags;
  char pad1[3];
  Obj_826FE548 **items;
  int count;
  int pad2;
  char holder[8];
  unsigned short s;
  char pad3[2];
  float v0, v1, v2, v3;
  int pad4[3];
  unsigned flags2;
} Self_826FE548;

extern void fn_8267C498(void *);
extern void fn_8269CEE0(Obj_826FE548 **, void *);
extern void fn_826FD340(void *, Obj_826FE548 *, int, int);

void fn_826FE548(Self_826FE548 *self, In_826FE548 *in) {
  Obj_826FE548 *cur;
  Obj_826FE548 *held;
  Obj_826FE548 *heldv;
  unsigned f;

  if (in != 0) {
    if (in->b1c != 0 && (self->flags & 1) != 0 && in->index >= 0 &&
        in->index < self->count) {
      cur = self->items[in->index];
      fn_8269CEE0(&heldv, self->holder);
      held = heldv;
      if (held != 0) {
        held->refs = held->refs + 1;
        fn_8267C498(held);
      }
      if (held != cur) {
        float t0, t1, t2, t3;
        self->s = in->s18;
        t3 = in->v3;
        t2 = in->v2;
        t1 = in->v1;
        t0 = in->v0;
        self->v0 = t0;
        self->v1 = t1;
        self->v2 = t2;
        self->v3 = t3;
        fn_826FD340(self, cur, 0, 2);
        if (cur == 0 || cur->vt->f9c(cur) != 4) {
          self->flags2 |= 0x10000;
        } else {
          self->flags2 &= 0xfffeffff;
        }
        self->flags2 |= 0x400;
      }
      if (held != 0) {
        fn_8267C498(held);
      }
    }
  }
}
