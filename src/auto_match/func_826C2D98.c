extern int fn_826961B0(void *, int);
extern void fn_82696330(void *);

typedef struct Sub_826C2D98 Sub_826C2D98;
typedef struct Vt_826C2D98 {
  void *f[10];
  void (*f28)(Sub_826C2D98 *, unsigned int *, unsigned int, int, unsigned char *);
} Vt_826C2D98;
struct Sub_826C2D98 { Vt_826C2D98 *vt; };
typedef struct Obj_826C2D98 { int pad[4]; Sub_826C2D98 sub; } Obj_826C2D98;

void fn_826C2D98(Obj_826C2D98 *o, unsigned int *p, int arg)
{
  unsigned char flag = 0;
  unsigned int t = *p + 0x130;
  Vt_826C2D98 *vt = o->sub.vt;
  Sub_826C2D98 *s = &o->sub;
  char buf[16];
  int r;
  r = fn_826961B0(buf, arg);
  vt->f28(s, p, t, r, &flag);
  fn_82696330(buf);
}
