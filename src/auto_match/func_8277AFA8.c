typedef unsigned char bool;

extern float lbl_8201545C;
extern double sqrt(double);

typedef struct { float x, y; } Vec2;
typedef struct { float x, y, d; } Pt;

typedef struct {
    int pad0[5];
    Vec2 **map;          /* +0x14 */
} PtObj;

typedef struct {
    PtObj *obj;          /* +0x00 */
    unsigned count;      /* +0x04 */
    unsigned start;      /* +0x08 */
    int pad0c;
    int pad10;
    int id;              /* +0x14 */
} Seg;

typedef struct {
    unsigned size;       /* +0x00 */
    int pad4;
    int pad8;
    Pt **map;            /* +0x0c */
    bool flag;           /* +0x10 */
} PtDeque;

typedef struct {
    unsigned size;
    int pad4;
    int pad8;
    Seg **map;
} SegDeque;

typedef struct {
    char pad[0x18];
    PtDeque c;           /* +0x18 */
} Holder_8277AFA8;

typedef struct {
    char pad[0x18];
    SegDeque c;          /* +0x18 */
} Source_8277AFA8;

extern void fn_82779C60(PtDeque *c, Pt *p);
extern void fn_82779CD8(PtDeque *c, bool b);
extern void fn_8277A9E0(Holder_8277AFA8 *self, int arg, bool flag);

static __forceinline Pt *PtAt(PtDeque *d, unsigned i)
{
    return &d->map[i >> 6][i & 63];
}

void fn_8277AFA8(Holder_8277AFA8 *self, Source_8277AFA8 *src, int id, int arg, bool flag)
{
    PtDeque *c;
    unsigned i, j, n, m, k;
    Seg *seg;
    bool close;
    Pt pa, pb;

    self->c.size = 0;
    self->c.flag = 0;
    c = &self->c;
    for (i = 0; i < src->c.size; i++) {
        seg = &src->c.map[i >> 6][i & 63];
        if ((id < 0 || seg->id == id) && seg->count != 0) {
            n = c->size;
            close = 0;
            if (n != 0) {
                Vec2 p = seg->obj->map[seg->start >> 8][seg->start & 0xff];
                Pt *last = PtAt(&self->c, n - 1);
                float dx = p.x - last->x;
                float dy = p.y - last->y;
                if ((float)sqrt(dx * dx + dy * dy) <= lbl_8201545C) {
                    close = 1;
                }
            }
            if (close) {
                j = 1;
                if (j < seg->count) {
                    pa.d = 0.0f;
                    do {
                        Vec2 *q;
                        float x, y;
                        k = seg->start + j;
                        q = &seg->obj->map[k >> 8][k & 0xff];
                        m = c->size;
                        x = q->x;
                        y = q->y;
                        pa.x = x;
                        pa.y = y;
                        if (m > 1) {
                            float t = lbl_8201545C;
                            Pt *a = PtAt(c, m - 1);
                            Pt *b = PtAt(c, m - 2);
                            float dx = a->x - b->x;
                            float dy = a->y - b->y;
                            float d;
                            bool far;
                            d = (float)sqrt(dx * dx + dy * dy);
                            b->d = d;
                            far = d > t;
                            if (!far && c->size != 0) {
                                c->size--;
                            }
                        }
                        fn_82779C60(c, &pa);
                        j++;
                    } while (j < seg->count);
                }
            } else {
                if (n != 0) {
                    fn_82779CD8(c, flag == 0);
                    fn_8277A9E0(self, arg, flag);
                    c->size = 0;
                    c->flag = 0;
                }
                j = 0;
                if (j < seg->count) {
                    pb.d = 0.0f;
                    do {
                        Vec2 *q;
                        float x, y;
                        k = seg->start + j;
                        q = &seg->obj->map[k >> 8][k & 0xff];
                        m = c->size;
                        x = q->x;
                        y = q->y;
                        pb.x = x;
                        pb.y = y;
                        if (m > 1) {
                            float t = lbl_8201545C;
                            Pt *a = PtAt(c, m - 1);
                            Pt *b = PtAt(c, m - 2);
                            float dx = a->x - b->x;
                            float dy = a->y - b->y;
                            float d;
                            bool far;
                            d = (float)sqrt(dx * dx + dy * dy);
                            b->d = d;
                            far = d > t;
                            if (!far && c->size != 0) {
                                c->size--;
                            }
                        }
                        fn_82779C60(c, &pb);
                        j++;
                    } while (j < seg->count);
                }
            }
        }
    }
    if (c->size > 1) {
        fn_82779CD8(c, flag == 0);
        fn_8277A9E0(self, arg, flag);
    }
}
