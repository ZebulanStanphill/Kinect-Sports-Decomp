typedef unsigned int uint;
typedef unsigned char byte;

typedef struct Track {
    uint field0;
    float *scales, *defaults;
    const byte *masks;
    const char *data;
    const byte *nibbles;
    byte pad[6];
    unsigned short count;
} Track;

typedef struct Owner {
    float *buffer;
    uint bytes;
    byte pad[0x2a];
    unsigned short stride;
    byte *out;
    uint field38;
    int quaternion;
} Owner;

extern void fn_828055F8(Track *, const char **, const byte **, byte **, Owner *, byte, uint *, uint, int,
                        float **, byte *);
extern float fn_82809558(float);
extern void *memset(void *, int, uint);

/* The volatile counter preserves one bit-index update per default component, as in the decoder. */
static __forceinline void fill(Track *track, uint first, uint end, int column, volatile uint *bit, float *a,
                               float *b, float *c, float *d)
{
    uint i;
    for (i = first; i < track->count && i < end; i++, column++) {
        float value = track->defaults[i];
        ++*bit;
        a[column] = value;
        b[column] = value;
        c[column] = value;
        d[column] = value;
    }
}

void fn_828059E0(uint frames, Owner *owner, Track *track)
{
    int wide[7] = {4, 4, 3, 0, 0, 0, -1};
    int normal[4] = {3, 3, 3, -1};
    float *dst[4];
    const char *data = track->data;
    const byte *nibbles = track->nibbles;
    byte *out = owner->out;
    const byte *mask = track->masks;
    uint bit = 0, f;
    byte shift = 0;
    float *a = owner->buffer, *b = a + owner->bytes / 4, *c = a + owner->bytes * 2 / 4,
          *d = a + owner->bytes * 3 / 4;
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
    memset(a, 0, owner->bytes);
    memset(b, 0, owner->bytes);
    memset(c, 0, owner->bytes);
    memset(d, 0, owner->bytes);
    for (f = 0; f < frames; ++f) {
        int *width = 0;
        int column = 0;
        uint i;
        for (i = 0; i < track->count; i += 9, mask++) {
            if (!width || *width == -1) {
                width = normal;
                if (owner->quaternion)
                    width = wide;
            }
            if (!i && owner->quaternion) {
                float w;
                fn_828055F8(track, &data, &nibbles, &out, owner, *mask, 0, 0, column, dst, &shift);
                w = 1.0f - (a[0] * a[0] + a[1] * a[1] + a[2] * a[2]);
                if (!(w > 0)) {
                    a[column + 3] = 0;
                    b[column + 3] = 0;
                    c[column + 3] = 0;
                    d[column + 3] = 0;
                } else {
                    w = fn_82809558(w);
                    a[column + 3] = w;
                    b[column + 3] = w;
                    c[column + 3] = w;
                    d[column + 3] = w;
                }
            } else
                fn_828055F8(track, &data, &nibbles, &out, owner, *mask, &bit, i, column, dst, &shift);
            column += *width++;
            switch (*mask & 3u) {
            case 0:
                fill(track, i + 3, i + 6, column, &bit, a, b, c, d);
                column += *width++;
                fill(track, i + 6, i + 9, column, &bit, a, b, c, d);
                column += *width++;
                break;
            case 1:
                fill(track, i + 3, i + 6, column, &bit, a, b, c, d);
                column += *width++;
                fn_828055F8(track, &data, &nibbles, &out, owner, *++mask, &bit, i + 6, column, dst, &shift);
                column += *width++;
                break;
            case 2:
                fn_828055F8(track, &data, &nibbles, &out, owner, *++mask, &bit, i + 3, column, dst, &shift);
                column += *width++;
                fill(track, i + 6, i + 9, column, &bit, a, b, c, d);
                column += *width++;
                break;
            case 3:
                fn_828055F8(track, &data, &nibbles, &out, owner, *++mask, &bit, i + 3, column, dst, &shift);
                column += *width++;
                fn_828055F8(track, &data, &nibbles, &out, owner, *++mask, &bit, i + 6, column, dst, &shift);
                column += *width++;
                break;
            }
        }
        a += owner->stride;
        b += owner->stride;
        c += owner->stride;
        d += owner->stride;
        dst[0] = a;
        dst[1] = b;
        dst[2] = c;
        dst[3] = d;
    }
}
