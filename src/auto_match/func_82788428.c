typedef struct { float x, y; } Pt2_82788428;
typedef struct { float x, y, d; } Pt_82788428;

typedef struct {
  int pad[5];
  Pt2_82788428 **map;            /* 0x14 */
} Src_82788428;

typedef struct {
  Src_82788428 *src;             /* 0x00 */
  unsigned int count;            /* 0x04 */
  unsigned int start;            /* 0x08 */
  int pad[2];                    /* 0x0c */
  int id;                        /* 0x14 */
} Seg_82788428;

typedef struct {
  int pad[6];
  unsigned int count;            /* 0x18 */
  int pad2[2];
  Seg_82788428 **map;            /* 0x24 */
} Coll_82788428;

typedef struct {
  unsigned int count;            /* 0x00 */
  int pad[2];
  Pt_82788428 **map;             /* 0x0c */
  unsigned char flag;            /* 0x10 */
  char pad3[3];
  int f14;                       /* 0x14 */
  int pad4[3];
  int f24;                       /* 0x24 */
} Cont_82788428;

typedef struct {
  char pad[0x2c];
  Cont_82788428 cont;            /* 0x2c */
} Obj_82788428;

extern double sqrt(double);
extern float lbl_820155A0;
extern void fn_82779C60(Cont_82788428 *c, Pt_82788428 *p);
extern void fn_82779CD8(Cont_82788428 *c, int a);
extern void fn_82787D90(Obj_82788428 *o);

static __forceinline Pt_82788428 *ptAt_82788428(Cont_82788428 *c, unsigned int i)
{
  return &c->map[i >> 6][i & 63];
}

static __forceinline Pt2_82788428 *srcAt_82788428(Seg_82788428 *seg, unsigned int i)
{
  return &seg->src->map[i >> 8][i & 0xff];
}

void fn_82788428(Obj_82788428 *obj, Coll_82788428 *coll, int id)
{
  Cont_82788428 *c;
  unsigned int i;
  unsigned int j;
  unsigned int n;
  unsigned char close;
  Seg_82788428 *seg;
  Pt_82788428 *last;
  Pt_82788428 *prev;
  Pt2_82788428 *s;
  Pt2_82788428 p;
  float dx;
  float dy;
  float d;
  float thr;
  unsigned char far;

  obj->cont.count = 0;
  obj->cont.flag = 0;
  obj->cont.f14 = 0;
  c = &obj->cont;
  obj->cont.f24 = 0;
  for (i = 0; i < coll->count; i++) {
    seg = &coll->map[i >> 6][i & 63];
    if ((id < 0 || seg->id == id) && seg->count != 0) {
      n = c->count;
      close = 0;
      if (n != 0) {
        p = *srcAt_82788428(seg, seg->start);
        last = ptAt_82788428(&obj->cont, n - 1);
        dx = p.x - last->x;
        dy = p.y - last->y;
        if ((float)sqrt(dy * dy + dx * dx) <= lbl_820155A0) {
          close = 1;
        }
      }
      if (close) {
        for (j = 1; j < seg->count; j++) {
          Pt_82788428 pt1;
          s = srcAt_82788428(seg, seg->start + j);
          n = c->count;
          pt1.x = s->x;
          pt1.y = s->y;
          pt1.d = 0.0f;
          if (n > 1) {
            thr = lbl_820155A0;
            last = ptAt_82788428(c, n - 1);
            prev = ptAt_82788428(c, n - 2);
            dx = last->x - prev->x;
            dy = last->y - prev->y;
            d = (float)sqrt(dy * dy + dx * dx);
            prev->d = d;
            far = d > thr;
            if (!far && c->count != 0) {
              c->count--;
            }
          }
          fn_82779C60(c, &pt1);
        }
      }
      else {
        if (n != 0) {
          fn_82779CD8(c, 0);
          fn_82787D90(obj);
          c->count = 0;
          c->flag = 0;
        }
        for (j = 0; j < seg->count; j++) {
          Pt_82788428 pt2;
          s = srcAt_82788428(seg, seg->start + j);
          n = c->count;
          pt2.x = s->x;
          pt2.y = s->y;
          pt2.d = 0.0f;
          if (n > 1) {
            thr = lbl_820155A0;
            last = ptAt_82788428(c, n - 1);
            prev = ptAt_82788428(c, n - 2);
            dx = last->x - prev->x;
            dy = last->y - prev->y;
            d = (float)sqrt(dy * dy + dx * dx);
            prev->d = d;
            far = d > thr;
            if (!far && c->count != 0) {
              c->count--;
            }
          }
          fn_82779C60(c, &pt2);
        }
      }
    }
  }
  if (c->count > 1) {
    fn_82779CD8(c, 0);
    fn_82787D90(obj);
  }
}
