typedef struct Pixel {
    float r, g, b, a;
    __forceinline Pixel operator+(const Pixel &q) const;
    __forceinline Pixel operator*(float w) const;

    Pixel()
    {
    }

    Pixel(float x, float y, float z, float w) : r(x), g(y), b(z), a(w)
    {
    }

    Pixel &operator=(const Pixel &v)
    {
        r = v.r;
        g = v.g;
        b = v.b;
        a = v.a;
        return *this;
    }
} Pixel;
typedef struct Volume Volume;

typedef struct VolumeOps {
    void *release;
    void (*get)(Volume *, unsigned, unsigned, Pixel *);
    void (*set)(Volume *, unsigned, unsigned, Pixel *);
} VolumeOps;

struct Volume {
    VolumeOps *ops;
    char pad[0x64];
    unsigned width, height, depth;
};

typedef struct Filter {
    Volume *src, *dst;
    unsigned flags;
} Filter;

typedef struct Sample {
    unsigned left;
    float a;
    unsigned right;
    float b;
} Sample;

extern "C" Sample *fn_82921D58(unsigned, unsigned, int);
extern "C" void *fn_8265C940(unsigned, unsigned);
extern "C" void fn_8265C990(void *, unsigned);

__forceinline Pixel Pixel::operator*(float w) const
{
    const Pixel &p = *this;
    Pixel q;
    q.r = p.r * w;
    q.g = p.g * w;
    q.b = p.b * w;
    q.a = p.a * w;
    return q;
}

__forceinline Pixel Pixel::operator+(const Pixel &q) const
{
    const Pixel &p = *this;
    Pixel r;
    float red = p.r + q.r;
    r.r = red;
    r.g = p.g + q.g;
    r.b = p.b + q.b;
    r.a = p.a + q.a;
    return r;
}

/* Trilinear filtering keeps two rows from each of the two source slices. */
extern "C" int fn_829221D0(Filter *p)
{
    Pixel *out = 0, *rows = 0, *first, *second, *third, *fourth;
    Sample *xs, *ys, *zs;
    unsigned x, y, z, last0, last1;
    int result;
    int wrapU, wrapV, wrapW;
    if ((p->flags & 255) != 3)
        return 0x80004005;
    wrapU = !(p->flags & 0x10000);
    wrapV = !(p->flags & 0x20000);
    wrapW = !(p->flags & 0x40000);
    xs = fn_82921D58(p->src->width, p->dst->width, wrapU);
    ys = fn_82921D58(p->src->height, p->dst->height, wrapV);
    zs = fn_82921D58(p->src->depth, p->dst->depth, wrapW);
    if (!xs || !ys || !zs || !(out = (Pixel *)fn_8265C940(p->dst->width * sizeof(Pixel), 0x24810000)) ||
        !(rows = (Pixel *)fn_8265C940(p->src->width * 4 * sizeof(Pixel), 0x24810000))) {
        result = 0x8007000e;
    } else {
        first = rows;
        second = rows + p->src->width;
        third = rows + p->src->width * 2;
        fourth = rows + p->src->width * 3;
        Sample *w = zs;
        for (z = 0; z < p->dst->depth; z++, w++) {
            for (y = 0, last0 = ~0u, last1 = ~0u; y < p->dst->height; y++) {
                Sample *v = ys + y;
                x = 0;
                unsigned top = v->left;
                if (top != last0) {
                    if (top != last1) {
                        last0 = top;
                        p->src->ops->get(p->src, last0, w->left, first);
                        p->src->ops->get(p->src, last0, w->right, third);
                    } else {
                        Pixel *tmp = first;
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
                Sample *h = xs;
                for (; x < p->dst->width; x++, h++) {
                    out[x] = ((first[h->left] * h->a + first[h->right] * h->b) * v->a +
                              (second[h->left] * h->a + second[h->right] * h->b) * v->b) *
                                 w->a +
                             ((third[h->left] * h->a + third[h->right] * h->b) * v->a +
                              (fourth[h->left] * h->a + fourth[h->right] * h->b) * v->b) *
                                 w->b;
                }
                p->dst->ops->set(p->dst, y, z, out);
            }
        }
        result = 0;
    }
    fn_8265C990(xs, 0x24810000);
    fn_8265C990(ys, 0x24810000);
    fn_8265C990(zs, 0x24810000);
    fn_8265C990(out, 0x24810000);
    fn_8265C990(rows, 0x24810000);
    return result;
}
