extern void fn_82BC3628(void *p, int id, int a);
extern char lbl_820E3D90[];

void *fn_82BC3680(int *self, int a)
{
  fn_82BC3628(self, 0x31, a);
  self[5] = 1;
  self[0] = (int)lbl_820E3D90;
  self[4] = 1;
  return self;
}
