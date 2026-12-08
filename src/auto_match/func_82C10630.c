typedef struct Slot_82C10630 { int used, a, b; } Slot_82C10630;
int fn_82C10630(Slot_82C10630 *t, int a, int b, int *out) {
  signed char i = 7;
  int r = 0;
  do { if (t[i].used == 0) break; i = i + 1; } while (i < 0x7f);
  if (i >= 0x7f) return 0x805000b5;
  *out = i;
  t[i].used = 1;
  t[*out].a = a;
  t[*out].b = b;
  return r;
}
