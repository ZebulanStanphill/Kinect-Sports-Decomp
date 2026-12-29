typedef unsigned int uint;

struct Texel_82B64DF0 {
    float r, g, b, a;

    Texel_82B64DF0()
    {
    }

    Texel_82B64DF0(float R, float G, float B, float A) : r(R), g(G), b(B), a(A)
    {
    }

    __forceinline Texel_82B64DF0 operator+(const Texel_82B64DF0 &v) const
    {
        Texel_82B64DF0 res;
        res.r = r + v.r;
        res.g = g + v.g;
        res.b = b + v.b;
        res.a = a + v.a;
        return res;
    }

    __forceinline Texel_82B64DF0 operator*(float f) const
    {
        return Texel_82B64DF0(r * f, g * f, b * f, a * f);
    }
};

struct Volume_82B64DF0;

struct VolumeTable_82B64DF0 {
    void *unused;
    void (*get)(Volume_82B64DF0 *, uint y, uint z, Texel_82B64DF0 *row);
    void (*set)(Volume_82B64DF0 *, uint y, uint z, Texel_82B64DF0 *row);
};

struct Volume_82B64DF0 {
    VolumeTable_82B64DF0 *vt;
    int format;
    char pad08[8];
    int transform;
    char pad14[12];
    void *data;
    char pad24[0x3c];
    int pitch;
    int slice;
    uint width, height, depth;
    uint rowBytes, texelBytes;
};

struct Filter_82B64DF0 {
    Volume_82B64DF0 *src, *dst;
    uint flags;
};

typedef int (*FilterProc)(void *, void *, uint, uint, int, int);
extern "C" FilterProc lbl_83161014, lbl_83161018;
extern "C" int fn_82B64380(Filter_82B64DF0 *);
extern "C" int fn_82B64278(Filter_82B64DF0 *);
extern "C" int fn_82B64580(Filter_82B64DF0 *);
extern "C" int fn_82920BD8(Filter_82B64DF0 *);
extern "C" int fn_82B64480(Filter_82B64DF0 *);
extern "C" int fn_82B64178(Filter_82B64DF0 *);
extern "C" int fn_82920AD8(Filter_82B64DF0 *);

extern "C" int fn_82B64DF0(Filter_82B64DF0 *f)
{
    Texel_82B64DF0 *out, *top, *bottom, *right, *lowerRight;
    uint x, y;
    if ((f->flags & 255) != 5 ||
        (f->dst->width != f->src->width / 2 && (f->dst->width != 1 || f->src->width != 1)) ||
        (f->dst->height != f->src->height / 2 && (f->dst->height != 1 || f->src->height != 1)) ||
        f->dst->depth != 1 || f->src->depth != 1)
        return 0x80004005;
    if (f->src->width > 1 && (f->src->width & 1)) {
        f->src->width &= ~1;
        f->src->rowBytes -= f->src->texelBytes;
    }
    if (f->src->height > 1)
        f->src->height &= ~1;

    if (!(f->flags & 0x80000) && !((f->dst->format ^ f->src->format) & ~0x100) && f->src->width >= 2 &&
        f->src->height >= 2 && !f->dst->transform && !f->src->transform) {
        int hr;
        switch (f->src->format) {
        case 0x18280186:
        case 0x1a200186: {
            void *src = f->src->data, *dst = f->dst->data;
            hr = lbl_83161014(dst, src, f->src->width, f->src->height, f->src->pitch, f->dst->pitch);
        } break;
        case 0x1828014f:
            hr = fn_82B64380(f);
            break;
        case 0x18280143:
            hr = fn_82B64278(f);
            break;
        case 0x0800014a:
            hr = fn_82B64580(f);
            break;
        case 0x04900102:
        case 0x28000102:
            hr = fn_82920BD8(f);
            break;
        case 0x28280186:
        case 0x2a200186: {
            void *src = f->src->data, *dst = f->dst->data;
            hr = lbl_83161018(dst, src, f->src->width, f->src->height, f->src->pitch, f->dst->pitch);
        } break;
        case 0x2828014f:
            hr = fn_82B64480(f);
            break;
        case 0x28280144:
            hr = fn_82B64178(f);
            break;
        case 0x28280143:
            hr = fn_82920AD8(f);
            break;
        default:
            hr = 0x80004005;
        }
        if (hr >= 0)
            return 0;
    }
    out = new Texel_82B64DF0[f->dst->width];
    if (!out)
        return 0x8007000e;
    if (f->src->height == 1) {
        top = new Texel_82B64DF0[f->src->width];
        bottom = top;
    } else {
        top = new Texel_82B64DF0[f->src->width * 2];
        bottom = top + f->src->width;
    }
    if (!top) {
        delete[] out;
        return 0x8007000e;
    }
    if (f->src->width == 1) {
        right = top;
        lowerRight = bottom;
    } else {
        right = top + 1;
        lowerRight = bottom + 1;
    }
    for (y = 0; y < f->dst->height; y++) {
        uint sy = y << 1;
        f->src->vt->get(f->src, sy, 0, top);
        if (bottom != top)
            f->src->vt->get(f->src, sy + 1, 0, bottom);
        for (x = 0; x < f->dst->width; x++) {
            uint i = x << 1;
            out[x] = (top[i] + right[i] + bottom[i] + lowerRight[i]) * 0.25f;
        }
        f->dst->vt->set(f->dst, y, 0, out);
    }
    delete[] top;
    delete[] out;
    return 0;
}
