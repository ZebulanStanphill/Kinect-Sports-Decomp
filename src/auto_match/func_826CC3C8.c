extern void fn_826C5190(void);
extern unsigned int fn_826C8E20(void *, int, int, void *, void *);

typedef struct {
  char pad[0xc];
  int key;
} Elem_826CC3C8;

typedef struct {
  char pad[0x14];
  Elem_826CC3C8 **arr;
  int f18;
} Owner_826CC3C8;

Elem_826CC3C8 *fn_826CC3C8(Owner_826CC3C8 *self, int key, unsigned int *out)
{
  unsigned int n;
  unsigned int idx;
  int tmp = key;
  Elem_826CC3C8 ***slot = &self->arr;

  n = fn_826C8E20(slot, 0, self->f18, &tmp, (void *)fn_826C5190);
  if (n != 0) {
    idx = n - 1;
    if ((*slot)[idx]->key == key) {
      if (out != 0) {
        *out = idx;
      }
      return (*slot)[idx];
    }
  }
  return 0;
}
