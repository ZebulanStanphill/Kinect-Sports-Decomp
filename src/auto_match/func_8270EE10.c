typedef unsigned char U8;

extern void fn_8270EDB0(void *p);
extern void *memset(void *dst, int c, unsigned int n);
extern unsigned int lbl_8200DBF8;

typedef struct Obj_8270EE10 {
  void *vt;
  int f4;
  int f8;
  unsigned char sub[0x64c];
  unsigned char buf[0x1d];
  unsigned char b675;
  unsigned char b676;
  unsigned char b677;
} Obj_8270EE10;

Obj_8270EE10 *fn_8270EE10(Obj_8270EE10 *p) {
  p->f4 = 1;
  p->vt = &lbl_8200DBF8;
  fn_8270EDB0(p->sub);
  p->f8 = 0;
  memset((unsigned char *)p->buf, 0, 0x1d);
  p->b675 = 0;
  p->b676 = 0;
  p->b677 = 0;
  return p;
}
