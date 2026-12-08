typedef struct {
  char pad0[0x400];
  char tail[1];
} Sub_824844E0;

typedef struct {
  char pad0[0x18dc];
  unsigned int f18dc;
  unsigned int f18e0;
  unsigned int f18e4;
  char pad18e8[0x18f0 - 0x18e8];
  unsigned int p[8];
} Obj_824844E0;

extern void fn_8251FA58(unsigned int);
extern void *fn_8225C590(void);
extern void fn_8225D168(void *, unsigned int);
extern void fn_82529320(unsigned int, int);
extern void fn_82230300(void *, int, int);

void fn_824844E0(Obj_824844E0 *self)
{
  int i;
  void *v;
  char *q;
  Sub_824844E0 *s;

  if (self->f18dc != 0) {
    fn_8251FA58(self->f18dc);
    self->f18dc = 0;
  }
  v = fn_8225C590();
  fn_8225D168(v, self->f18e0);
  if (self->f18e4 != 0) {
    fn_82529320(self->f18e4, 0);
    self->f18e4 = 0;
  }
  if (self->p[0] != 0) {
    fn_8251FA58(self->p[0]);
    self->p[0] = 0;
  }
  if (self->p[1] != 0) {
    fn_8251FA58(self->p[1]);
    self->p[1] = 0;
  }
  if (self->p[2] != 0) {
    fn_8251FA58(self->p[2]);
    self->p[2] = 0;
  }
  if (self->p[3] != 0) {
    fn_8251FA58(self->p[3]);
    self->p[3] = 0;
  }
  if (self->p[4] != 0) {
    fn_8251FA58(self->p[4]);
    self->p[4] = 0;
  }
  if (self->p[5] != 0) {
    fn_8251FA58(self->p[5]);
    self->p[5] = 0;
  }
  if (self->p[6] != 0) {
    fn_8251FA58(self->p[6]);
    self->p[6] = 0;
  }
  if (self->p[7] != 0) {
    fn_8251FA58(self->p[7]);
    self->p[7] = 0;
  }
  s = (Sub_824844E0 *)((char *)self + 0x18b8);
  q = s->tail;
  for (i = 3; i >= 0; i--) {
    q -= 0x420;
    fn_82230300(q, 1, 0);
  }
}
