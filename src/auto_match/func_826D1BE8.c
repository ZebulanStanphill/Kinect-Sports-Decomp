typedef struct { void *vt; int a, b, c; } Sub_826D1BE8;
typedef struct { unsigned char x; unsigned char y; } Z_826D1BE8;
typedef struct { unsigned char x; Z_826D1BE8 z; } Inner_826D1BE8;
typedef struct { int a; Inner_826D1BE8 b; } Mid_826D1BE8;
typedef struct {
  void *vt;
  int pad1[3];
  Sub_826D1BE8 sub;
  int pad2[4];
  Mid_826D1BE8 mid;
} Obj_826D1BE8;
typedef struct { char pad[0x78]; int r; } Q_826D1BE8;
extern void *fn_826C0B08(void *p, void *q);
extern unsigned int fn_826B1560(int a, void *b, int c);
extern void fn_826D1820(void *a, void *b, unsigned int c);
extern char lbl_8200C078[];
extern char lbl_8200F744[];

Obj_826D1BE8 *fn_826D1BE8(Obj_826D1BE8 *p, Q_826D1BE8 *q)
{
  Sub_826D1BE8 *s;
  Mid_826D1BE8 *m;
  unsigned int n;
  fn_826C0B08(p, q);
  p->vt = lbl_8200F744;
  p->sub.vt = lbl_8200C078;
  m = &p->mid;
  m->a = 0;
  m->b.x = 0;
  m->b.z.x = 0;
  s = &p->sub;
  n = fn_826B1560(q->r, q, 6);
  fn_826D1820(s, &q->r, n);
  return p;
}
