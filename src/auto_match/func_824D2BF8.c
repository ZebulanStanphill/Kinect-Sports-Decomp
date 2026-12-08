extern void *fn_8265C9E0(unsigned int size);
extern void fn_823BE9F8(void *dst, void *src);
extern unsigned char fn_8223AAC0(void *rep);
extern void fn_822315A0(void *rep);
extern void fn_8235A028(void *dst, void *src);
extern char lbl_821A8D8C[];
extern char lbl_821B297C[];

typedef struct Rep_824D2BF8 {
  void *vt;
  int uses;
  int weaks;
  int pad0c;
  char obj[0x1a0];
} Rep_824D2BF8;

struct Holder_824D2BF8;
typedef struct HolderVT_824D2BF8 {
  void (*del)(struct Holder_824D2BF8 *self, int flags);
} HolderVT_824D2BF8;
typedef struct Holder_824D2BF8 {
  HolderVT_824D2BF8 *vt;
  void *ptr;
  Rep_824D2BF8 *rep;
} Holder_824D2BF8;

typedef struct Ref_824D2BF8 {
  void *ptr;
  Rep_824D2BF8 *rep;
  char tail[8];
} Ref_824D2BF8;

typedef struct Sub_824D2BF8 {
  void *ptr;
  Rep_824D2BF8 *rep;
} Sub_824D2BF8;
typedef struct H2_824D2BF8 {
  HolderVT_824D2BF8 *vt;
  Sub_824D2BF8 sub;
} H2_824D2BF8;

Ref_824D2BF8 *fn_824D2BF8(Ref_824D2BF8 *out, void *unused, void *arg)
{
  Rep_824D2BF8 *rep;
  H2_824D2BF8 *h;
  H2_824D2BF8 *hmem;
  H2_824D2BF8 *hs[2];
  Sub_824D2BF8 *sub;
  void *obj;
  void *p;
  Rep_824D2BF8 *r;
  int tmp[2];

  rep = (Rep_824D2BF8 *)fn_8265C9E0(0x1b0);
  if (rep != 0) {
    rep->uses = 1;
    rep->vt = lbl_821A8D8C;
    rep->weaks = 1;
    if (rep->obj != 0) {
      fn_823BE9F8(rep->obj, arg);
    }
  } else {
    rep = 0;
  }
  obj = rep->obj;
  hmem = (H2_824D2BF8 *)fn_8265C9E0(0xc);
  if (hmem != 0) {
    hmem->vt = (HolderVT_824D2BF8 *)lbl_821B297C;
    sub = &hmem->sub;
    sub->ptr = 0;
    sub->rep = 0;
    if (rep != 0 && fn_8223AAC0(rep) != 0) {
      if (sub->rep != 0) {
        fn_822315A0(sub->rep);
      }
      sub->rep = rep;
      sub->ptr = obj;
    }
    h = hmem;
  } else {
    h = 0;
  }
  hs[0] = h;
  p = 0;
  r = 0;
  if (rep != 0 && fn_8223AAC0(rep) != 0) {
    p = obj;
    r = rep;
  }
  out->ptr = 0;
  out->rep = 0;
  if ((int *)out != tmp) {
    out->rep = r;
    out->ptr = p;
    r = 0;
  }
  fn_8235A028((char *)out + 8, hs);
  if (r != 0) {
    fn_822315A0(r);
  }
  if (h != 0) {
    h->vt->del((Holder_824D2BF8 *)h, 1);
  }
  if (rep != 0) {
    fn_822315A0(rep);
  }
  return out;
}
