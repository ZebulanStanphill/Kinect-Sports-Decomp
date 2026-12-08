extern int fn_83018DD8(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned); extern struct L_82FF0638 *fn_82FF3E78(void *);
extern void *lbl_832642FC;
struct L_82FF0638;
typedef struct VT_82FF0638 { char pad[0xfc]; struct L_82FF0638 *(*ffc)(void *); } VT_82FF0638;
typedef struct Src_82FF0638 { VT_82FF0638 *vt; } Src_82FF0638;
typedef struct R_82FF0638 { unsigned a, b, c, d, e, f, g, h; } R_82FF0638;
typedef struct L_82FF0638 { R_82FF0638 *begin; R_82FF0638 *end; } L_82FF0638;
typedef struct Sl_82FF0638 { unsigned id; unsigned val; int pad2[2]; } Sl_82FF0638;
typedef struct O_82FF0638 { char pad[0x68]; Src_82FF0638 *src; int f6c; int f70; char pad74[0x74]; Sl_82FF0638 sl[5]; } O_82FF0638;
int fn_82FF0638(O_82FF0638 *o) {
  int hr = 1; L_82FF0638 *l; R_82FF0638 *r; unsigned i; unsigned *s;
  l = o->src->vt->ffc(o->src);
  if (l != 0) {
    i = 0;
    s = &o->sl[0].val;
    do {
      if (*s != 0) {
        r = l->begin;
        if (r != l->end) {
          do {
            if (s[-1] == r->a && r->b == i) hr = fn_83018DD8(lbl_832642FC, *s, r->c, r->d, r->e, r->h, r->f, r->g, o->f70, 0);
            r++;
          } while (r != l->end);
        }
      }
      i++; s += 4;
    } while (i < 4);
  }
  l = fn_82FF3E78(o->src);
  if (l != 0) {
    r = l->begin;
    if (r != l->end) {
      do {
        if (r->a == o->sl[4].id && o->sl[4].val != 0) hr = fn_83018DD8(lbl_832642FC, o->sl[4].val, r->c, r->d, r->e, r->h, r->f, r->g, o->f70, 0);
        r++;
      } while (r != l->end);
    }
  }
  return hr;
}
