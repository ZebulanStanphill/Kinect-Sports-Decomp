struct PathState_8275FA28 {
    char pad0[0x0c];
    int startX; /* 0x0c */
    int startY; /* 0x10 */
    int curX;   /* 0x14 */
    int curY;   /* 0x18 */
    char pad1c[0x18];
    unsigned char bits; /* 0x34 */
};

template <typename T> static inline T G_Max(const T a, const T b)
{
    return (a < b) ? b : a;
}

static __forceinline unsigned char BitWidth_8275FA28(unsigned int x)
{
    return x < 0x8000
               ? (x < 0x80 ? (x < 0x8 ? (x < 0x2 ? (x < 0x1 ? 0 : 1) : (x < 0x4 ? 2 : 3))
                                      : (x < 0x20 ? (x < 0x10 ? 4 : 5) : (x < 0x40 ? 6 : 7)))
                           : (x < 0x800 ? (x < 0x200 ? (x < 0x100 ? 8 : 9) : (x < 0x400 ? 10 : 11))
                                        : (x < 0x2000 ? (x < 0x1000 ? 12 : 13) : (x < 0x4000 ? 14 : 15))))
               : (x < 0x800000
                      ? (x < 0x80000 ? (x < 0x20000 ? (x < 0x10000 ? 16 : 17) : (x < 0x40000 ? 18 : 19))
                                     : (x < 0x200000 ? (x < 0x100000 ? 20 : 21) : (x < 0x400000 ? 22 : 23)))
                      : (x < 0x8000000
                             ? (x < 0x2000000 ? (x < 0x1000000 ? 24 : 25) : (x < 0x4000000 ? 26 : 27))
                             : (x < 0x20000000 ? (x < 0x10000000 ? 28 : 29)
                                               : (x < 0x40000000 ? 30 : (x < 0x80000000 ? 31 : 32)))));
}

extern "C" void fn_8275FA28(PathState_8275FA28 *self, int x, int y, unsigned int bits)
{
    self->curX = x;
    self->startX = x;
    self->curY = y;
    self->startY = y;

    if (bits > self->bits) {
        self->bits = (unsigned char)bits;
    } else if (bits == 0) {
        unsigned int ux = (x == 0) ? 0 : ((unsigned int)(x < 0 ? -x : x) << 1);
        unsigned int uy = (y == 0) ? 0 : ((unsigned int)(y < 0 ? -y : y) << 1);
        self->bits = G_Max<unsigned char>(self->bits, BitWidth_8275FA28(ux | uy));
    }
}
