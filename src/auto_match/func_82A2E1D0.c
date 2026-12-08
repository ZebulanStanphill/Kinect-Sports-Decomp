typedef unsigned int uint;

typedef struct {
  int value;
  unsigned char pad[3];
  unsigned char flags;
} Entry;

extern void fn_82A2BA48(void *a, int b, int c);
extern uint fn_82A2BAF0(void *a, int b, int c, int d, Entry **out);
extern int fn_82A2D960(void *a, int b, int c, int d, int e, Entry **out);

int fn_82A2E1D0(void *p, int value, int key, int d, int e)
{
  int hr;
  Entry *ent;

  fn_82A2BA48(p, value, 0);
  hr = 0;
  if (fn_82A2BAF0(p, key, 0, e, &ent) != 0 ||
      (hr = fn_82A2D960(p, key, 0, d, e, &ent)) >= 0) {
    ent->value = value;
    ent->flags |= 0x40;
  }
  return hr;
}
