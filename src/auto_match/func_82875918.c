typedef struct State_82875918 {
  char pad[0x28];
  unsigned char f28;
  unsigned char f29;
} State_82875918;

/* The cases above 0x1f are not visible in the binary (their blocks merged
   with the default); three of them are needed to give the original
   compare tree (root 0x1f, linear 1/2/7/0xf). Values are a guess. */
void fn_82875918(void *a, int kind, void *b, State_82875918 *st) {
  switch (kind) {
  case 1:
    st->f28 = 1;
    break;
  case 2:
  case 7:
  case 0xf:
  case 0x1f:
  case 0x3f:
  case 0x7f:
  case 0xff:
    st->f29 = 1;
    break;
  default:
    st->f29 = 1;
    break;
  }
}
