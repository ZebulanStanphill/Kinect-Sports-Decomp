typedef struct Rc_8270FD30 {
  int a, b;
  int refs;
} Rc_8270FD30;
typedef struct Ent_8270FD30 {
  char pad[0x30];
  int *p30;
} Ent_8270FD30;
typedef struct Obj_8270FD30 {
  int pad0;
  int f4;
  unsigned f8;
  int padc[3];
  int f18;
  int f1c;
} Obj_8270FD30;

extern void fn_826944C8(Rc_8270FD30 *);
extern unsigned char fn_82695468(Obj_8270FD30 *, int);
extern void fn_826954C0(Obj_8270FD30 *, const char *, int, int);
extern int fn_826957D0(Obj_8270FD30 *, int);
extern void fn_82696D38(Rc_8270FD30 **, int, int, int, int);
extern unsigned fn_82693A98(Rc_8270FD30 **);
extern double fn_826972E0(int, int);
extern unsigned fn_826BD078(int *);
extern void fn_82681898(int, double);
extern void fn_8269A1F0(int, int);
extern char lbl_82005EA4[];
extern double lbl_8200E890;
extern double lbl_82005710;

void fn_8270FD30(Obj_8270FD30 *p)
{
  Ent_8270FD30 *ent;
  Rc_8270FD30 *ref;
  Rc_8270FD30 *rr;
  int h;
  int start;
  int i;
  unsigned first;
  unsigned c1;
  unsigned c2;
  int s;
  int t;

  if (fn_82695468(p, 8) == 0) {
    fn_826954C0(p, lbl_82005EA4, 0, 0);
    return;
  }
  ent = p->f8 != 0 ? (Ent_8270FD30 *)(p->f8 - 0x10) : 0;
  if (p->f1c < 1) {
    fn_82681898(p->f4, lbl_8200E890);
    return;
  }
  fn_82696D38(&ref, fn_826957D0(p, 0), p->f18, -1, 0);
  if (fn_82693A98(&ref) == 0) {
    fn_82681898(p->f4, lbl_82005710);
  } else {
    start = 0;
    t = ref->a;
    s = ent->p30[0];
    if (p->f1c > 1) {
      start = (int)fn_826972E0(fn_826957D0(p, 1), p->f18);
    }
    first = fn_826BD078(&t);
    i = 0;
    while ((c1 = fn_826BD078(&s)) != 0) {
      if (i >= start && c1 == first) {
        int a = s;
        int b = t;
        for (;;) {
          c1 = fn_826BD078(&a);
          c2 = fn_826BD078(&b);
          if (c1 == 0 || c2 == 0) break;
          if (c1 != c2) break;
        }
        if (c2 == 0) {
          fn_8269A1F0(p->f4, i);
          goto done;
        }
        if (c1 == 0) {
          fn_8269A1F0(p->f4, -1);
          goto done;
        }
      }
      i++;
    }
    fn_82681898(p->f4, lbl_8200E890);
  }
done:
  rr = ref;
  if (--rr->refs == 0) {
    fn_826944C8(rr);
  }
}
