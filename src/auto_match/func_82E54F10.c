typedef struct Str { unsigned short *data; unsigned len; unsigned cap; } Str;
typedef struct Obj { char p0[8]; char lk[0x4c]; Str **arr; unsigned n; } Obj;
extern void fn_82E50CB8(void *);
extern void fn_82E50F10(void *);
extern void *memmove(void *, const void *, unsigned);
int fn_82E54F10(Obj *o, unsigned idx, short ch)
{
  int hr = 0;
  fn_82E50CB8(o->lk);
  if (idx < o->n) {
    Str *s;
    unsigned i;
    if (idx >= (o->n & 0xffffffff)) {
      hr = 0x8000ffff;
      goto out;
    }
    s = o->arr[idx];
    i = 0;
    if (s->len != 0) {
      do {
        if (s->data[i] == (unsigned short)ch) {
          if (i < s->cap - 1) {
            memmove(&s->data[i], &s->data[i + 1], (s->cap - i - 1) * 2);
          }
          s->len--;
          s->data[s->len] = 0;
          goto out;
        }
        i++;
      } while (i < s->len);
    }
  }
  hr = 0x80070057;
out:
  fn_82E50F10(o->lk);
  return hr;
}
