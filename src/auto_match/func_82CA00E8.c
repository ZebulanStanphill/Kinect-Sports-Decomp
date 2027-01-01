typedef unsigned char Byte;

typedef struct {
    char pad[0x88];
    int width;
} Decoder;

#define PAIR8(p) ((((p)[0] & 3) << 2) | ((p)[2] & 3))
#define TOP4(p) ((((p)[0] & 0x30) << 2) | ((p)[2] & 0x30))
#define BOTTOM4(p) ((signed char)(((p)[0] & 0x30) | (((p)[2] & 0x30) >> 2)) >> 2)

// The macroblock input is separate from all six destination planes, so reads can use restrict.
void fn_82CA00E8(Decoder *d, Byte *y8, Byte *u8, Byte *v8, Byte *y4, Byte *u4, Byte *v4,
                 const Byte *__restrict info, int count)
{
    int half = (count + 1) >> 1;
    int groups = count >> 2;
    Byte *right4 = y4 + half, *right8;
    const signed char *p = (const signed char *)info;
    int i, x, width;
    Byte a, b, c, e, f, g, h, k;
    // The first column has no left neighbour for the 8x8 edges.
    for (i = 0; i < groups; i++) {
        a = PAIR8(p + 1) << 4;
        b = TOP4(p);
        c = TOP4(p + 1);
        e = (p[4] & 0x30) << 2;
        f = (p[5] & 0x30) << 2;
        p += 6 * d->width;
        a |= PAIR8(p + 1);
        b |= BOTTOM4(p);
        c |= BOTTOM4(p + 1);
        e |= p[4] & 0x30;
        f |= p[5] & 0x30;
        p += 6 * d->width;
        *y8++ = a;
        *y4++ = b;
        *right4++ = c;
        a = PAIR8(p + 1) << 4;
        b = TOP4(p);
        c = TOP4(p + 1);
        e |= (p[4] & 0x30) >> 2;
        f |= (p[5] & 0x30) >> 2;
        p += 6 * d->width;
        a |= PAIR8(p + 1);
        b |= BOTTOM4(p);
        c |= BOTTOM4(p + 1);
        e |= (p[4] & 0x30) >> 4;
        f |= (p[5] & 0x30) >> 4;
        p += 6 * d->width;
        *y8++ = a;
        *y4++ = b;
        *right4++ = c;
        *u4++ = e;
        *v4++ = f;
    }
    if (count & 3) {
        a = PAIR8(p + 1) << 4;
        b = TOP4(p);
        c = TOP4(p + 1);
        e = (p[4] & 0x30) << 2;
        f = (p[5] & 0x30) << 2;
        p += 6 * d->width;
        if ((count & 2) == 2) {
            a |= PAIR8(p + 1);
            b |= BOTTOM4(p);
            c |= BOTTOM4(p + 1);
            e |= p[4] & 0x30;
            f |= p[5] & 0x30;
            p += 6 * d->width;
        }
        *y4++ = b;
        *right4++ = c;
        *y8++ = a;
        if ((count & 3) == 3) {
            b = TOP4(p);
            c = TOP4(p + 1);
            a = PAIR8(p + 1) << 4;
            e |= (p[4] & 0x30) >> 2;
            f |= (p[5] & 0x30) >> 2;
            *y4++ = b;
            *right4++ = c;
            *y8++ = a;
        }
        *u4++ = e;
        *v4++ = f;
    }
    width = d->width;
    y4 = right4;
    right4 = y4 + half;
    right8 = y8 + half;
    info += 6;
    for (x = 1; x < width; x++) {
        p = (const signed char *)info;
        for (i = 0; i < groups; i++) {
            a = PAIR8(p) << 4;
            k = PAIR8(p + 1) << 4;
            b = TOP4(p);
            c = TOP4(p + 1);
            e = (p[4] & 0x30) << 2;
            f = (p[5] & 0x30) << 2;
            g = (p[4] & 3) << 6;
            h = (p[5] & 3) << 6;
            p += 6 * width;
            a |= PAIR8(p);
            k |= PAIR8(p + 1);
            b |= BOTTOM4(p);
            c |= BOTTOM4(p + 1);
            e |= p[4] & 0x30;
            f |= p[5] & 0x30;
            g |= (p[4] & 3) << 4;
            h |= (p[5] & 3) << 4;
            p += 6 * width;
            *y8++ = a;
            *y4++ = b;
            *right4++ = c;
            *right8++ = k;
            a = PAIR8(p) << 4;
            k = PAIR8(p + 1) << 4;
            b = TOP4(p);
            c = TOP4(p + 1);
            e |= (p[4] & 0x30) >> 2;
            f |= (p[5] & 0x30) >> 2;
            g |= (p[4] & 3) << 2;
            h |= (p[5] & 3) << 2;
            p += 6 * width;
            a |= PAIR8(p);
            k |= PAIR8(p + 1);
            b |= BOTTOM4(p);
            c |= BOTTOM4(p + 1);
            e |= (p[4] & 0x30) >> 4;
            f |= (p[5] & 0x30) >> 4;
            g |= p[4] & 3;
            h |= p[5] & 3;
            p += 6 * width;
            *y4++ = b;
            *right4++ = c;
            *y8++ = a;
            *right8++ = k;
            *u8++ = g;
            *v8++ = h;
            *u4++ = e;
            *v4++ = f;
        }
        if (count & 3) {
            a = PAIR8(p) << 4;
            k = PAIR8(p + 1) << 4;
            b = TOP4(p);
            c = TOP4(p + 1);
            e = (p[4] & 0x30) << 2;
            f = (p[5] & 0x30) << 2;
            g = (p[4] & 3) << 6;
            h = (p[5] & 3) << 6;
            p += 6 * width;
            if ((count & 2) == 2) {
                a |= PAIR8(p);
                k |= PAIR8(p + 1);
                g |= (p[4] & 3) << 4;
                h |= (p[5] & 3) << 4;
                b |= BOTTOM4(p);
                c |= BOTTOM4(p + 1);
                e |= p[4] & 0x30;
                f |= p[5] & 0x30;
                p += 6 * width;
            }
            *y4++ = b;
            *y8++ = a;
            *right4++ = c;
            *right8++ = k;
            if ((count & 3) == 3) {
                a = PAIR8(p) << 4;
                k = PAIR8(p + 1) << 4;
                b = TOP4(p);
                c = TOP4(p + 1);
                g |= (p[4] & 3) << 2;
                h |= (p[5] & 3) << 2;
                e |= (p[4] & 0x30) >> 2;
                f |= (p[5] & 0x30) >> 2;
                *y8++ = a;
                *y4++ = b;
                *right8++ = k;
                *right4++ = c;
            }
            *u8++ = g;
            *v8++ = h;
            *u4++ = e;
            *v4++ = f;
        }
        y4 = right4;
        y8 = right8;
        right4 = y4 + half;
        right8 = y8 + half;
        info += 6;
    }
}
