typedef struct Alloc_83081EA8 Alloc_83081EA8;
typedef struct {
  void *s[3];
  int *(*alloc)(Alloc_83081EA8 *, unsigned int *, int);
  void (*release)(Alloc_83081EA8 *, int *, unsigned int, int);
} AllocVt_83081EA8;
struct Alloc_83081EA8 { AllocVt_83081EA8 *vt; };
typedef struct { char pad[0xc]; Alloc_83081EA8 *a; } Mgr_83081EA8;
typedef struct { int *arr; } Inner_83081EA8;
typedef struct { Inner_83081EA8 *in; int count; } Outer_83081EA8;
typedef struct { int *data; int count; } Vec_83081EA8;
extern Mgr_83081EA8 *fn_82CE5410(void);

int fn_83081EA8(Outer_83081EA8 *a, Vec_83081EA8 *b)
{
  int *d = b->data;
  int n = b->count;
  int best = 0;
  int i = 1;
  int k;
  int mx = *d;
  int *buf;
  int flags;
  unsigned int size[1];
  Mgr_83081EA8 *m;
  if (n > 1) {
    int *q = d + 1;
    k = n - 1;
    do {
      if (*q > mx) {
        mx = *q;
        best = i;
      }
      i++;
      q++;
      k--;
    } while (k != 0);
    if (best != 0) {
      size[0] = n;
      if (n == 0) {
        buf = 0;
        goto nospace;
      }
      m = fn_82CE5410();
      buf = m->a->vt->alloc(m->a, size, 4);
      flags = size[0];
      if (flags == 0) {
nospace:
        flags = 0x80000000;
      }
      i = 0;
      if (n > 0) {
        int *p = buf - 1;
        k = n;
        do {
          p = p + 1;
          *p = i;
          i = i + 1;
          k = k - 1;
        } while (k != 0);
      }
      *buf = best;
      i = 0;
      buf[best] = 0;
      {
        int *dd = b->data;
        int t = dd[best];
        dd[best] = *dd;
        *b->data = t;
      }
      if (a->count > 0) {
        int off = 0;
        do {
          int *p;
          i = i + 1;
          p = (int *)((int)a->in->arr + off);
          off = off + 4;
          *p = buf[*p];
        } while (i < a->count);
      }
      m = fn_82CE5410();
      if ((flags & 0x80000000) == 0) {
        m->a->vt->release(m->a, buf, flags & 0x3fffffff, 4);
      }
      return best;
    }
  }
  return 0;
}
