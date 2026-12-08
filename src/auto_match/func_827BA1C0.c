typedef struct {
  short x;
  short y;
} Pt_827BA1C0;

typedef struct {
  unsigned int start;
  unsigned int count;
} Range_827BA1C0;

typedef struct {
  int pad0;                       /* 0x00 */
  unsigned int count;             /* 0x04 */
  int pad8;                       /* 0x08 */
  int padc;                       /* 0x0c */
  Range_827BA1C0 **ranges;        /* 0x10 */
  int pad14;                      /* 0x14 */
  int pad18;                      /* 0x18 */
  int pad1c;                      /* 0x1c */
  Pt_827BA1C0 **pts;              /* 0x20 */
  int pad24[13];                  /* 0x24 */
  short minx;                     /* 0x58 */
  short miny;                     /* 0x5a */
  short maxx;                     /* 0x5c */
  short maxy;                     /* 0x5e */
  int winding;                    /* 0x60 */
} Shape_827BA1C0;

void fn_827BA1C0(Shape_827BA1C0 *s)
{
  short minx;
  short miny;
  short maxx;
  short maxy;
  unsigned int i;

  s->minx = 0x7fff;
  minx = 0x7fff;
  s->miny = 0x7fff;
  maxx = -0x7fff;
  s->maxx = -0x7fff;
  miny = 0x7fff;
  s->maxy = -0x7fff;
  maxy = -0x7fff;
  for (i = 0; i < s->count; i++) {
    Range_827BA1C0 *r = &s->ranges[i >> 4][i & 15];
    unsigned int n = r->count;
    if (n > 2) {
      unsigned int start = r->start;
      int area = 0;
      unsigned int j;
      unsigned int k;
      Pt_827BA1C0 prev;

      j = 0;
      k = start + n - 1;
      prev = s->pts[k >> 6][k & 63];
      if (n != 0) {
        do {
          unsigned int idx = start + j;
          Pt_827BA1C0 *p = &s->pts[idx >> 6][idx & 63];
          short x = p->x;
          short y;
          if (x < minx) {
            minx = x;
          }
          y = p->y;
          if (y < miny) {
            miny = y;
          }
          if (x > maxx) {
            maxx = x;
          }
          if (y > maxy) {
            maxy = y;
          }
          j++;
          area = (prev.x * y - prev.y * x) + area;
          prev = *p;
        } while (j < n);
      }
      if (minx < s->minx || miny < s->miny || maxx > s->maxx || maxy > s->maxy) {
        int w;
        s->minx = minx;
        s->miny = miny;
        w = 2;
        s->maxx = maxx;
        s->maxy = maxy;
        if (area <= 0) {
          w = 1;
        }
        s->winding = w;
      }
    }
  }
}
