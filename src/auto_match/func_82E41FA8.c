typedef struct { int a, b; } Pair_82E41FA8;
typedef struct {
  char pad[0x2ac];
  unsigned count;
  unsigned slots[0x80];
} Obj_82E41FA8;

int fn_82E41FA8(Obj_82E41FA8 *o, unsigned short id, Pair_82E41FA8 *out)
{
  int hr = 0;
  unsigned n = 0;
  unsigned i;
  unsigned *p;
  unsigned s, t;
  int ob, oa;

  if (out == 0) {
    hr = 0x80004003;
  } else if (id == 0x80) {
    out->a = 0;
    i = 0;
    out->b = 0;
    if (o->count != 0) {
      p = &o->slots[0];
      do {
        t = *p;
      if (t != 0) {
          n++;
          ob = out->b;
          oa = out->a;
          out->b = ((Pair_82E41FA8 *)t)->b + ob;
          out->a = ((Pair_82E41FA8 *)*p)->a + oa;
          if (n == o->count) break;
        }
        i++;
        p++;
      } while (i < o->count);
    }
  } else {
    if (id <= 0x7f) {
      s = o->slots[id];
      if (s != 0) {
        out->a = ((Pair_82E41FA8 *)s)->a;
        out->b = ((Pair_82E41FA8 *)s)->b;
        return hr;
      }
    }
    return 0x80070057;
  }
  return hr;
}
