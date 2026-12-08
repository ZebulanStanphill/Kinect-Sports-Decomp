extern void fn_82F64988(void *, unsigned, const char *);
typedef struct Obj_8229E6D8 {
  int pad;
  char *text;
} Obj_8229E6D8;
int fn_8229E6D8(Obj_8229E6D8 *o, int unused, const unsigned char *p, void *a,
                unsigned b) {
  const unsigned char *q = p;
  unsigned char c = *p, d = 0x6f;
  char *text = o->text;
  if (c == 0x6f) {
    int off = (int)"option1" - (int)p;
    do {
      q++;
      if (c == 0)
        goto match1;
      d = q[off];
      c = *q;
    } while (c == d);
  }
  if (c - d == 0) {
  match1:
    fn_82F64988(a, b, text + 4);
    return 0;
  }
  q = p;
  c = *p;
  d = 0x6f;
  if (c == 0x6f) {
    int off = (int)"option2" - (int)p;
    do {
      q++;
      if (c == 0)
        goto match2;
      d = q[off];
      c = *q;
    } while (c == d);
  }
  if (c - d == 0) {
  match2:
    fn_82F64988(a, b, text + 0x204);
    return 0;
  }
  return 1;
}
