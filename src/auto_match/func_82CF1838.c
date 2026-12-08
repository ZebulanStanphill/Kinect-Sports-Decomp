typedef struct Elem_82CF1838 {
  const char *name;
  int a;
  int b;
  int c;
  float d;
  float e;
  int f;
  int g;
  int h;
} Elem_82CF1838;

typedef struct Cp_82CF1838 { int v[9]; } Cp_82CF1838;

typedef struct Vec_82CF1838 {
  Elem_82CF1838 *data;
  int size;
  unsigned pad : 2;
  unsigned cap : 30;
} Vec_82CF1838;

typedef struct Bytes_82CF1838 {
  char *data;
  int used;
  unsigned pad : 2;
  unsigned cap : 30;
} Bytes_82CF1838;

typedef struct Buf_82CF1838 {
  Vec_82CF1838 *vecs;
  int f4;
  int f8;
  Bytes_82CF1838 bytes;
} Buf_82CF1838;

typedef struct Alloc_82CF1838 { char pad[0x10]; int h; } Alloc_82CF1838;

typedef struct Src_82CF1838 { char pad[0x18]; int vi; } Src_82CF1838;

extern Alloc_82CF1838 *fn_82CE5410(void);
extern void fn_82CE63B0(int, Vec_82CF1838 *, int);
extern void fn_82CFC050(char *, const char *, int);
extern float lbl_82002AE0;

char *fn_82CF1838(char *out, Buf_82CF1838 *b, const char *begin, const char *end, Elem_82CF1838 *src)
{
  int n = end - begin;
  Vec_82CF1838 *v;
  Elem_82CF1838 *e;
  float f;
  Elem_82CF1838 *d;
  int u;
  int u2;
  Bytes_82CF1838 *bs;
  Alloc_82CF1838 *al;
  if ((int)(b->bytes.cap - b->bytes.used) < n) {
    *out = 0;
  } else {
    v = &b->vecs[((Src_82CF1838 *)src)->vi];
    al = fn_82CE5410();
    if (v->size == (int)v->cap)
      fn_82CE63B0(al->h, v, 0x24);
    e = &v->data[v->size];
    if (e != 0) {
      e->b = 1;
      e->a = 0;
      e->name = "Unknown Heading";
      f = lbl_82002AE0;
      e->c = 0;
      e->d = f;
      e->f = 0;
      e->e = f;
      e->g = 0;
      e->h = 0;
    }
    d = &v->data[v->size];
    v->size = v->size + 1;
    *(Cp_82CF1838 *)d = *(Cp_82CF1838 *)src;
    u = b->bytes.used;
    d->h = u + n;
    d->g = u;
    bs = &b->bytes;
    u2 = bs->used;
    bs->used = u2 + n;
    fn_82CFC050(bs->data + u2, begin, n);
    *out = 1;
  }
  return out;
}
