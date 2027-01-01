typedef unsigned char Byte;
typedef unsigned char Edge;

typedef struct Decoder {
    char pad00[0x88];
    int mbWidth;
} Decoder;

/* Four adjacent 2-bit filter codes share a byte. */
static __forceinline Byte highPair(Edge a, Edge b)
{
    return (a & 0xc0) | (((signed char)b >> 2) & 0x30);
}

static __forceinline Byte lowPair(Edge a, Edge b)
{
    return ((a & 0xc) << 4) | ((b & 0xc) << 2);
}

static __forceinline Byte highFour(Edge a, Edge b, Edge c, Edge d)
{
    return (a & 0xc0) | (((signed char)b >> 2) & 0x30) | (((signed char)c >> 4) & 0xc) |
           (((signed char)d >> 6) & 3);
}

static __forceinline Byte lowFour(Edge a, Edge b, Edge c, Edge d)
{
    return lowPair(a, b) | (c & 0xc) | ((d & 0xc) >> 2);
}

void fn_82C9F760(Decoder *d, Byte *h8Y, Byte *h8U, Byte *h8V, Byte *h4Y, Byte *h4U, Byte *h4V,
                 const Edge *info, int startRow, int endRow, int top)
{
    int width = d->mbWidth;
    unsigned int stride = (width + 1U) >> 1;
    Byte *next4 = h4Y + stride;
    Byte *next8 = h8Y + stride;
    int i;
    if (top) {
        startRow = 1;
        /* The top border has no preceding row for the 8-pixel filter. */
        for (i = 0; i < (width >> 2); i++) {
            Byte a = highFour(info[0], info[1], info[6], info[7]);
            Byte b = highFour(info[2], info[3], info[8], info[9]);
            Byte c = lowFour(info[2], info[3], info[8], info[9]);
            Byte e = highFour(info[12], info[13], info[18], info[19]);
            Byte f = highFour(info[14], info[15], info[20], info[21]);
            Byte g = lowFour(info[14], info[15], info[20], info[21]);
            Byte u = highFour(info[4], info[10], info[16], info[22]);
            Byte v = highFour(info[5], info[11], info[17], info[23]);
            *h4Y++ = a;
            *next4++ = b;
            *h8Y++ = c;
            *h4Y++ = e;
            *next4++ = f;
            *h8Y++ = g;
            *h4U++ = u;
            *h4V++ = v;
            info += 24;
        }
        if (width & 3) {
            Byte a = highPair(info[0], info[1]);
            Byte b = highPair(info[2], info[3]);
            Byte c = lowPair(info[2], info[3]);
            Byte u = info[4] & 0xc0, v = info[5] & 0xc0;
            info += 6;
            if ((width & 2) == 2) {
                a |= (((signed char)info[0] >> 4) & 12) | (((signed char)info[1] >> 6) & 3);
                b |= (((signed char)info[2] >> 4) & 12) | (((signed char)info[3] >> 6) & 3);
                c |= (info[2] & 12) | ((info[3] & 12) >> 2);
                u |= ((signed char)info[4] >> 2) & 48;
                v |= ((signed char)info[5] >> 2) & 48;
                info += 6;
            }
            *h8Y++ = c;
            *h4Y++ = a;
            *next4++ = b;
            if ((width & 3) == 3) {
                a = highPair(info[0], info[1]);
                b = highPair(info[2], info[3]);
                c = lowPair(info[2], info[3]);
                u |= ((signed char)info[4] >> 4) & 12;
                v |= ((signed char)info[5] >> 4) & 12;
                *h8Y++ = c;
                *h4Y++ = a;
                *next4++ = b;
                info += 6;
            }
            *h4U++ = u;
            *h4V++ = v;
        }
        h4Y = next4;
        next4 = h4Y + stride;
        next8 = h8Y + stride;
    }
    for (; startRow < endRow; startRow++) {
        for (i = 0; i < (width >> 2); i++) {
            Byte a = highFour(info[0], info[1], info[6], info[7]);
            Byte b = highFour(info[2], info[3], info[8], info[9]);
            Byte c = lowFour(info[0], info[1], info[6], info[7]);
            Byte e = lowFour(info[2], info[3], info[8], info[9]);
            Byte a2 = highFour(info[12], info[13], info[18], info[19]);
            Byte b2 = highFour(info[14], info[15], info[20], info[21]);
            Byte c2 = lowFour(info[12], info[13], info[18], info[19]);
            Byte e2 = lowFour(info[14], info[15], info[20], info[21]);
            Byte u = highFour(info[4], info[10], info[16], info[22]);
            Byte v = highFour(info[5], info[11], info[17], info[23]);
            Byte u8 = lowFour(info[4], info[10], info[16], info[22]);
            Byte v8 = lowFour(info[5], info[11], info[17], info[23]);
            *h4Y++ = a;
            *next4++ = b;
            *h4Y++ = a2;
            *h8Y++ = c;
            *next8++ = e;
            *h8U++ = u8;
            *h8V++ = v8;
            *h8Y++ = c2;
            *next4++ = b2;
            *next8++ = e2;
            *h4U++ = u;
            *h4V++ = v;
            info += 24;
        }
        if (width & 3) {
            Byte a = highPair(info[0], info[1]);
            Byte b = highPair(info[2], info[3]);
            Byte c = lowPair(info[0], info[1]);
            Byte e = lowPair(info[2], info[3]);
            Byte u = info[4] & 0xc0, v = info[5] & 0xc0;
            Byte u8 = (info[4] & 12) << 4, v8 = (info[5] & 12) << 4;
            info += 6;
            if ((width & 2) == 2) {
                a |= (((signed char)info[0] >> 4) & 12) | (((signed char)info[1] >> 6) & 3);
                b |= (((signed char)info[2] >> 4) & 12) | (((signed char)info[3] >> 6) & 3);
                c |= (info[0] & 12) | ((info[1] & 12) >> 2);
                e |= (info[2] & 12) | ((info[3] & 12) >> 2);
                u |= ((signed char)info[4] >> 2) & 48;
                v |= ((signed char)info[5] >> 2) & 48;
                u8 |= (info[4] & 12) << 2;
                v8 |= (info[5] & 12) << 2;
                info += 6;
            }
            *h4Y++ = a;
            *h8Y++ = c;
            *next4++ = b;
            *next8++ = e;
            if ((width & 3) == 3) {
                a = highPair(info[0], info[1]);
                b = highPair(info[2], info[3]);
                c = lowPair(info[0], info[1]);
                e = lowPair(info[2], info[3]);
                u |= ((signed char)info[4] >> 4) & 12;
                v |= ((signed char)info[5] >> 4) & 12;
                u8 |= info[4] & 12;
                v8 |= info[5] & 12;
                *h4Y++ = a;
                *h8Y++ = c;
                *next8++ = e;
                *next4++ = b;
                info += 6;
            }
            *h8U++ = u8;
            *h8V++ = v8;
            *h4U++ = u;
            *h4V++ = v;
        }
        h8Y = next8;
        h4Y = next4;
        next4 = h4Y + stride;
        next8 = h8Y + stride;
    }
}
