typedef struct {
  char pad[0x4a4];
  void *slots[3];  /* 0x4a4 */
} Owner_825E5540;
extern int fn_825E67C8(void *slot, int a, int b);
extern void fn_825E68F0(void *slot, int b, unsigned int *x, unsigned int *y, unsigned int *z);

unsigned int fn_825E5540(Owner_825E5540 *self, int a, int b)
{
  int i;
  unsigned int c[3];
  for (i = 0; i < 3; i++) {
    if (fn_825E67C8(self->slots[i], a, b) != 0) break;
  }
  if (i >= 3) return 0xffffffff;
  fn_825E68F0(self->slots[i], b, &c[0], &c[1], &c[2]);
  return (((((i & 0xff) << 8) | (c[0] & 0xff)) << 8 | (c[1] & 0xff)) << 8) | (c[2] & 0xff);
}
