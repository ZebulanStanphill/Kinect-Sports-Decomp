extern void fn_8267C498(void *);
extern void *fn_826B4DE0(void *, void *, void *, void *, void *, int);

typedef struct {
  char pad0[4];
  int refs;
  char pad1[0x68 - 8];
  char f68[0xd0 - 0x68];
  char fd0[8];
  int *fd8;
  int *fdc;
  char pad2[0xec - 0xe0];
  unsigned int fec;
} Obj_826C9858;

void *fn_826C9858(Obj_826C9858 *self, void *a, void *b, void *c)
{
  void *r;
  void *p68;

  if (self != 0) {
    p68 = self->f68;
    self->refs = self->refs + 1;
  } else {
    p68 = 0;
  }
  r = fn_826B4DE0(a, b, p68, self->fd0, c,
                  ((int)self->fd8 - (int)self->fdc >> 4) + (self->fec & 0x7ffffff) * 0x20 - 0x20);
  if (self != 0) {
    fn_8267C498(self);
  }
  return r;
}
