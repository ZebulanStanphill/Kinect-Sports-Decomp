extern void *memcpy(void *, const void *, unsigned int);
extern char *fn_82A2C1E8(void *);
typedef struct {
  char pad0[0xc];
  void *link;
  int w10;
  int w14, w18, w1c, w20, w24, w28, w2c, w30;
  unsigned char b34, b35;
  unsigned short h36;
  char pad38[0x8];
  int w40, w44;
  char pad48[8];
  char data[1];
} Obj_82A2C3E8;
Obj_82A2C3E8 *fn_82A2C3E8(Obj_82A2C3E8 *p, void *a)
{
  Obj_82A2C3E8 *q = (Obj_82A2C3E8 *)fn_82A2C1E8(a);
  if (q != 0) {
    unsigned char n = p->b34;
    unsigned short h = p->h36;
    q->b34 = n;
    q->h36 = h;
    memcpy(q->data, p->data, n);
    if (p->b35 & 2) q->b35 = q->b35 | 2;
    {
      int t14 = p->w14;
      int t18 = p->w18;
      int t1c = p->w1c;
      int t40 = p->w40;
      int t44 = p->w44;
      int t20 = p->w20;
      int t24 = p->w24;
      int t28 = p->w28;
      int t2c = p->w2c;
      int t30 = p->w30;
      q->w14 = t14;
      q->w18 = t18;
      q->w1c = t1c;
      q->w40 = t40;
      q->w44 = t44;
      q->w24 = t24;
      q->w28 = t28;
      q->w2c = t2c;
      q->w30 = t30;
      q->w20 = t20;
    }
    q->link = p;
    p->link = q;
  }
  return q;
}
