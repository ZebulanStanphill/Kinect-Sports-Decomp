typedef struct Pixel_82B65C78 {
    float r, g, b, a;
    __forceinline Pixel_82B65C78 operator+(const Pixel_82B65C78 &q) const;
    __forceinline Pixel_82B65C78 operator*(float w) const;

    Pixel_82B65C78()
    {
    }

    Pixel_82B65C78(float x, float y, float z, float w) : r(x), g(y), b(z), a(w)
    {
    }

} Pixel_82B65C78;
typedef struct Volume_82B65C78 Volume_82B65C78;

typedef struct VolumeOps_82B65C78 {
    void *release;
    void (*get)(Volume_82B65C78 *, unsigned, unsigned, Pixel_82B65C78 *);
    void (*set)(Volume_82B65C78 *, unsigned, unsigned, Pixel_82B65C78 *);
} VolumeOps_82B65C78;

struct Volume_82B65C78 {
    VolumeOps_82B65C78 *ops;
    char pad[0x64];
    unsigned width, height, depth;
};

typedef struct Filter_82B65C78 {
    Volume_82B65C78 *src, *dst;
    unsigned flags;
} Filter_82B65C78;

typedef struct Sample_82B65C78 {
    unsigned left;
    float a;
    unsigned right;
    float b;
} Sample_82B65C78;

extern "C" Sample_82B65C78 *fn_82B657B8(unsigned, unsigned, int);

__forceinline Pixel_82B65C78 Pixel_82B65C78::operator*(float w) const
{
    const Pixel_82B65C78 &p = *this;
    Pixel_82B65C78 q;
    float red = p.r * w;
    q.r = red;
    q.g = p.g * w;
    q.b = p.b * w;
    q.a = p.a * w;
    return q;
}

__forceinline Pixel_82B65C78 Pixel_82B65C78::operator+(const Pixel_82B65C78 &q) const
{
    const Pixel_82B65C78 &p = *this;
    Pixel_82B65C78 r;
    float red = p.r + q.r;
    r.r = red;
    r.g = p.g + q.g;
    r.b = p.b + q.b;
    r.a = p.a + q.a;
    return r;
}

static __forceinline Pixel_82B65C78 operator*(float w, const Pixel_82B65C78 &p)
{
    return p * w;
}

/* Trilinear filtering keeps two rows from each of the two source slices. */
extern "C" int fn_82B65C78(Filter_82B65C78 *p)
{
    Pixel_82B65C78 *out = 0, *rows = 0, *first, *second, *third, *fourth;
    Sample_82B65C78 *xs, *ys, *zs;
    unsigned x, y, z, last0, last1;
    int result;
    int wrapU, wrapV, wrapW;
    if ((p->flags & 255) != 3)
        return 0x80004005;
    wrapU = !(p->flags & 0x10000);
    wrapV = !(p->flags & 0x20000);
    wrapW = !(p->flags & 0x40000);
    xs = fn_82B657B8(p->src->width, p->dst->width, wrapU);
    ys = fn_82B657B8(p->src->height, p->dst->height, wrapV);
    zs = fn_82B657B8(p->src->depth, p->dst->depth, wrapW);
    if (!xs || !ys || !zs || !(out = new Pixel_82B65C78[p->dst->width]) ||
        !(rows = new Pixel_82B65C78[p->src->width * 4])) {
        result = 0x8007000e;
    } else {
        first = rows;
        second = rows + p->src->width;
        third = rows + p->src->width * 2;
        fourth = rows + p->src->width * 3;
        Sample_82B65C78 *w = zs;
        for (z = 0; z < p->dst->depth; z++, w++) {
            for (y = 0, last0 = ~0u, last1 = ~0u; y < p->dst->height; y++) {
                Sample_82B65C78 *v = ys + y;
                x = 0;
                unsigned top = v->left;
                if (top != last0) {
                    if (top != last1) {
                        last0 = top;
                        p->src->ops->get(p->src, last0, w->left, first);
                        p->src->ops->get(p->src, last0, w->right, third);
                    } else {
                        Pixel_82B65C78 *tmp = first;
                        last0 = last1;
                        first = second;
                        last1 = ~0u;
                        second = tmp;
                        tmp = third;
                        third = fourth;
                        fourth = tmp;
                    }
                }
                if (v->right != last1) {
                    last1 = v->right;
                    p->src->ops->get(p->src, last1, w->left, second);
                    p->src->ops->get(p->src, last1, w->right, fourth);
                }
                Sample_82B65C78 *h = xs;
                for (; x < p->dst->width; x++, h++) {
                    out[x] = ((h->a * first[h->left] + first[h->right] * h->b) * v->a +
                              (h->a * second[h->left] + second[h->right] * h->b) * v->b) *
                                 w->a +
                             ((h->a * third[h->left] + third[h->right] * h->b) * v->a +
                              (h->a * fourth[h->left] + fourth[h->right] * h->b) * v->b) *
                                 w->b;
                }
                p->dst->ops->set(p->dst, y, z, out);
            }
        }
        result = 0;
    }
    delete[] xs;
    delete[] ys;
    delete[] zs;
    delete[] out;
    delete[] rows;
    return result;
}
