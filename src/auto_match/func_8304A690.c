typedef struct Info_8304A690 {
  char pad[0x20];
  unsigned f20;
  unsigned f24;
} Info_8304A690;
typedef struct Par_8304A690 {
  char pad[8];
  unsigned f8;
  char pad_c[0x60];
  Info_8304A690 *f6c;
} Par_8304A690;
typedef struct Obj_8304A690 {
  char pad0[8];
  Par_8304A690 *p8;
  char pad_c[0x1c];
  void *f28;
  char pad2c[0x30];
  unsigned f5c;
  char pad60[0x14];
  void *f74;
  unsigned f78;
  unsigned char f7c;
  char pad7d;
  unsigned char f7e;
} Obj_8304A690;
typedef struct Out_8304A690 {
  void *f0;
  unsigned f4;
  unsigned f8;
  unsigned short fc, fe;
  char pad10[8];
  unsigned f18;
  unsigned f1c;
  unsigned f20;
  unsigned f24;
  char pad28[0x318];
  int f340;
} Out_8304A690;
extern int fn_82A1DDC0(void *, void *, int);
extern void *fn_82FEC7F0(unsigned);
extern int fn_83049EC0(Obj_8304A690 *, unsigned short, unsigned *, void **);
extern int fn_8304A158(Obj_8304A690 *);
extern int fn_8304D650(Obj_8304A690 *, Out_8304A690 *, unsigned, unsigned char);
extern int fn_8307DE18(void *, int);
extern int fn_8307DE78(void *);
extern int fn_8307E060(void *);
extern unsigned fn_8307E188(void *, int);
extern int fn_8307E6E0(void *);

void fn_8304A690(Obj_8304A690 *o, Out_8304A690 *out)
{
  unsigned a5c;
  Info_8304A690 *info;
  unsigned st50;
  void *st54;
  unsigned u4;
  unsigned char flag;
  int r;
  a5c = o->f5c;
  info = o->p8->f6c;
  st54 = 0;
  st50 = 0;
  fn_8307DE78(o->f28);
  fn_8307E6E0(o->f28);
  out->f340 = fn_83049EC0(o, out->fc, &st50, &st54);
  r = fn_8304A158(o);
  if (r == 2) {
    out->f340 = 2;
  }
  u4 = st50;
  if (out->f340 == 0x11 || out->f340 == 0x2d) {
    int n1 = 0;
    unsigned n2 = 0;
    unsigned v = info->f24 >> 14;
    unsigned w;
    int len;
    for (w = v; w != 0; w = (w - 1) & w) n1++;
    len = n1 * (int)st50 * 2;
    for (; v != 0; v = (v - 1) & v) n2++;
    o->f74 = fn_82FEC7F0(n2 << 11);
    if (o->f74 == 0) {
      out->f340 = 2;
      fn_8307E060(o->f28);
      return;
    }
    fn_82A1DDC0(o->f74, st54, len);
    if (o->f7c != 0 && fn_8307E188(o->f28, 0) == 0 && fn_8307DE18(o->f28, 0) != 0) {
      out->f340 = 0x11;
    }
  }
  fn_8307E060(o->f28);
  {
    unsigned t24 = info->f24;
    void *t74 = o->f74;
    out->fc = 0x400;
    out->fe = (unsigned short)u4;
    out->f4 = t24 >> 14;
    out->f0 = t74;
  }
  flag = 0;
  if (o->f7e != 0 && (unsigned short)u4 + a5c >= o->f78) {
    flag = 1;
    o->f7e = o->f7e - 1;
  }
  fn_8304D650(o, out, a5c, flag);
  if ((o->p8->f8 & 0x10000) != 0) {
    out->f18 = a5c;
    out->f24 = info->f20;
    out->f20 = o->f78;
  }
}
