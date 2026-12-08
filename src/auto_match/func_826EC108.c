extern void fn_826EBD80(void *list, unsigned short *value);

void fn_826EC108(char *self, unsigned short a, unsigned short b,
                 unsigned short c) {
  char *list = self + 0x14;
  fn_826EBD80(list, &a);
  fn_826EBD80(list, &b);
  fn_826EBD80(list, &c);
}
