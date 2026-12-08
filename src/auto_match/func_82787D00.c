extern void fn_82784E20(unsigned int *self, int a, int b, int u, int c, void *d);
extern void fn_82787870(unsigned int *self, int a, int c, void *d);
extern void fn_82786028(unsigned int *self, int a, int c, void *d);
extern void fn_82786A30(unsigned int *self, int a, int c, void *d, int n);

void fn_82787D00(unsigned int *self, int a, int b, int u, int c, void *d)
{
  fn_82784E20(self, a, b, u, c, d);
  switch (*self) {
  case 0:
  case 1:
  case 2:
    fn_82787870(self, a, c, d);
    break;
  case 3:
    fn_82786028(self, a, c, d);
    break;
  case 4:
    fn_82786A30(self, a, c, d, 4);
    break;
  }
}
