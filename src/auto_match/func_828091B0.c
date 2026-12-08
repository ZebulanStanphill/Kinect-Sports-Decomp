/* Blends two key poses of a track into out: per bone (unless masked out, which copies the
   default pose), rotation by normalised lerp with the shortest-arc sign fix, translation
   and scale by linear interpolation; both key streams are prefetched 0x100 bytes ahead. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

void __dcbt(int offset, const void *base);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpgefp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Pose_828091B0 {
    __vector4 rotation;         /* 0x00 */
    __vector4 translation;      /* 0x10 */
    __vector4 scale;            /* 0x20 */
} Pose_828091B0;

typedef struct Track_828091B0 {
    char *data;                 /* 0x00 */
    unsigned int stride;        /* 0x04 */
    unsigned int channel;       /* 0x08 */
    char pad0c[0x38 - 0xc];
    unsigned int size;          /* 0x38 */
} Track_828091B0;

typedef struct Keys_828091B0 {
    int pad0;
    unsigned char *first;       /* 0x04 */
    unsigned char *second;      /* 0x08 */
} Keys_828091B0;

typedef struct Anim_828091B0 {
    char pad00[0x40];
    float t;                    /* 0x40 */
    char pad44[4];
    unsigned short count;       /* 0x48 */
    char pad4a[6];
    unsigned char *mask;        /* 0x50 */
    const Pose_828091B0 *dflt;  /* 0x54 */
    char pad58[0x64 - 0x58];
    Track_828091B0 *track;      /* 0x64 */
} Anim_828091B0;

extern void fn_82A1EFC0(void *dst, int value, int size);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

#define POSE(p, off) ((Pose_828091B0 *)((char *)(p) + (off)))

void fn_828091B0(Anim_828091B0 *self, const Keys_828091B0 *keys, Pose_828091B0 *out)
{
    Track_828091B0 *track = self->track;
    char *data = track->data;
    char *pa, *pb;
    __vector4 t, negT, sign, zero;
    int bytes;
    unsigned int i, off;

    fn_82A1EFC0(out, 0, track->size);
    sign = __vspltisw(-1);
    zero = __vspltisw(0);
    sign = __vslw(sign, sign);
    t = Replicate(&self->t);
    negT = __vxor(t, sign);
    pa = keys->first[track->channel] * track->stride + data;
    pb = keys->second[track->channel] * track->stride + data;
    off = 0;
    bytes = 0x80;
    for (i = 0; i < self->count; i++) {
        if (bytes >= 0x80) {
            bytes -= 0x80;
            __dcbt(off + 0x100, pa);
            __dcbt(off + 0x100, pb);
        }
        if (self->mask != 0 && self->mask[i] == 0) {
            fn_82A1DDC0(out, self->dflt, sizeof(Pose_828091B0));
        } else {
            __vector4 q0, q1, d, w, q, tr, sc;

            q0 = POSE(pa, off)->rotation;
            q1 = POSE(pb, off)->rotation;
            d = __vmsum4fp(q0, q1);
            w = __vsel(t, negT, __vcmpgefp(zero, d));
            q = __vmaddfp(w, q1, __vmaddfp(negT, q0, q0));
            tr = __vmaddfp(t, __vsubfp(POSE(pb, off)->translation, POSE(pa, off)->translation), POSE(pa, off)->translation);
            sc = __vmaddfp(t, __vsubfp(POSE(pb, off)->scale, POSE(pa, off)->scale), POSE(pa, off)->scale);
            POSE(out, off)->translation = tr;
            POSE(out, off)->scale = sc;
            q = __vmulfp(q, __vrsqrtefp(__vmsum4fp(q, q)));
            POSE(out, off)->rotation = q;
        }
        off += sizeof(Pose_828091B0);
        bytes += sizeof(Pose_828091B0);
    }
}
