typedef struct Entry_827A0C50 {
  unsigned int hdr;
  int p4;
  unsigned w8;
  int start;
  int p10;
  union {
    unsigned short s;
    int i;
  } len;
} Entry_827A0C50;

typedef struct Vec_827A0C50 {
  Entry_827A0C50 **data;
  unsigned int count;
} Vec_827A0C50;

typedef struct IterA_827A0C50 {
  Vec_827A0C50 *v;
  int p4;
  unsigned int idx;
  int pad[5];
} IterA_827A0C50;

typedef struct Item_827A0C50 {
  unsigned short h0;
  unsigned short h2;
  unsigned short h4;
  unsigned short h6;
} Item_827A0C50;

typedef struct IterB_827A0C50 {
  Item_827A0C50 *cur;
  Item_827A0C50 *end;
  int pad[22];
} IterB_827A0C50;

typedef struct Obj_827A0C50 {
  char p0[0x24];
  char sub[0x18];
  float a;
  float b;
  char p1[0xf0 - 0x44];
  float c;
  float d;
} Obj_827A0C50;

extern void fn_827A0BD0(Obj_827A0C50 *o);
extern unsigned int fn_827A8770(void *c);
extern void fn_827A9328(IterA_827A0C50 *out, void *c, float f);
extern void fn_82756F70(IterB_827A0C50 *it, Entry_827A0C50 *e);
extern void fn_827555D8(IterB_827A0C50 *it);
extern void fn_82756488(IterB_827A0C50 *it);

static __forceinline unsigned char aEnd_827A0C50(IterA_827A0C50 *it)
{
  if (it->v == 0 || it->idx >= it->v->count || (int)it->idx < 0)
    return 1;
  return 0;
}

static __forceinline unsigned char bEnd_827A0C50(IterB_827A0C50 *it)
{
  if (it->cur == 0 || it->cur >= it->end)
    return 1;
  return 0;
}

int fn_827A0C50(Obj_827A0C50 *o, float x, float y)
{
  IterA_827A0C50 a;
  IterB_827A0C50 b;
  Entry_827A0C50 *e;
  void *c;
  float fs;
  int len;
  int sum;
  int count;
  unsigned int v;
  unsigned int sh;

  fn_827A0BD0(o);
  x = x - (o->a - o->c);
  y = y - (o->b - o->d);
  c = o->sub;
  fn_827A9328(&a, c, (float)fn_827A8770(c) + y);
  if (!aEnd_827A0C50(&a)) {
    e = a.v->data[a.idx];
    sh = e->hdr >> 31;
    fs = (float)e->start;
    if (x >= fs) {
      if (sh)
        len = e->len.s;
      else
        len = e->len.i;
      if (x <= (float)len + fs) {
        x = x - fs;
        sum = 0;
        fn_82756F70(&b, e);
        count = 0;
        for (;;) {
          int d;
          int neg;
          if (bEnd_827A0C50(&b))
            break;
          neg = (b.cur->h6 >> 6) & 1;
          d = b.cur->h2;
          if (neg)
            d = -d;
          sum = d + sum;
          if ((float)sum > x)
            break;
          count = (b.cur->h4 >> 12) + count;
          fn_827555D8(&b);
        }
        sh = e->hdr >> 31;
        if (sh) {
          v = e->w8 & 0xffffff;
          if (v == 0xffffff)
            v = (unsigned int)-1;
        } else {
          v = e->w8;
        }
        fn_82756488(&b);
        return v + count;
      }
    }
  }
  return -1;
}
