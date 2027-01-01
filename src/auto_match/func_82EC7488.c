typedef struct Block_82EC7488 {
    char pad[0x38];
    unsigned char flags[6];
    char pad3e[12];
    unsigned char values[6];
    int pad50;
    int mode;
    unsigned char active;
    char pad59[27];
    int selected;
    char pad78[0x114 - 0x78];
} Block_82EC7488;

typedef struct Scores_82EC7488 {
    double base, first, second, third, other, skip;
    char pad[0x3c8 - 48];
} Scores_82EC7488;

extern void fn_82EC7228(void *, int);
extern void fn_82E8D8E0(void *);
extern void fn_82F0F9A0(void *, int);
extern void fn_82F07788(void *, int);
extern int fn_82E9B280(void *);
extern void fn_82F26618(void *, int, int, int);
extern unsigned char fn_82F1AF30(void *, int, int, int);
extern void fn_82E85CF0(void *, void *);
extern void *memset(void *, int, unsigned int);
extern const double lbl_82005710, lbl_8215F7F0, lbl_8215F878;

#define FIELD(type, off) (*(type *)(enc + (off)))
#define WORD(off) FIELD(int, off)
#define SCORES ((const Scores_82EC7488 *)(enc + 0xb90))
#define WIDTH WORD(0x2d0)
#define HEIGHT WORD(0x2d4)
#define MODE WORD(0x89c)
#define COUNT FIELD(unsigned int, 0x4c00)
#define PLANE(off) FIELD(unsigned short *, off)
#define FLAGS FIELD(unsigned char *, 0x1a88)
#define REPLICATE(off, value)                                                                                \
    PLANE(off)[pos] = value;                                                                                 \
    PLANE(off)[pos + 2 * WIDTH] = PLANE(off)[pos];                                                           \
    PLANE(off)[pos + 2 * WIDTH + 1] = PLANE(off)[pos + 2 * WIDTH];                                           \
    PLANE(off)[pos + 1] = PLANE(off)[pos + 2 * WIDTH + 1]

int fn_82EC7488(char *enc)
{
    int saved, x, y, k, index;
    unsigned int i;
    double best, base, first, second, third, skip;
    WORD(0x1e94) = 4;
    WORD(0x904) = 1;
    WORD(0x4b1c) = WORD(0x588) * 16;
    fn_82EC7228(enc, WORD(0x1fa8) & (int)((unsigned int)(WORD(0x1db0) - 1) > 0 ? -1 : 0));
    fn_82E8D8E0(enc);
    if (WORD(0xaf0) == 1)
        WORD(0x5154) = WORD(0x5158);
    else
        WORD(0x5154) = WORD(0x515c);
    if (WORD(0x6d74))
        WORD(0x4b20) = WORD(0x6f14);
    else
        WORD(0x4b20) = WORD(0x588) * 4;
    fn_82F0F9A0(enc, 6);
    fn_82F07788(enc, (WIDTH + 4) * 4);
    if (WORD(0xaf0) == 2) {
        if (MODE == 0 || MODE == 1)
            MODE = 1;
        else
            MODE = 3;
    }
    saved = WORD(0x7b2c);
    if (WORD(0x6d74)) {
        WORD(0x7b2c) = 0;
        WORD(0x2010) = WORD(0x594) ? WORD(0x2020) : WORD(0x201c);
    }
    fn_82F0F9A0(enc, 9);
    COUNT >>= 2;
    if (WORD(0x6d74)) {
        WORD(0x7b2c) = saved;
        WORD(0x2010) = WORD(0x594) ? WORD(0x2018) : WORD(0x2014);
    }
    best = base = first = second = third = skip = lbl_82005710;
    if (WORD(0xaf0) == 1) {
        if (WORD(0x6d5c)) {
            for (i = 0; i < FIELD(unsigned int, 0x658); ++i) {
                base += SCORES[i].base;
                first += SCORES[i].first;
                second += SCORES[i].second;
                third += SCORES[i].third;
                skip += SCORES[i].skip;
            }
            if (!(WORD(0x68c) & 1))
                first = lbl_8215F7F0;
            if (!(WORD(0x68c) & 2))
                second = lbl_8215F7F0;
            if (!(WORD(0x68c) & 4))
                third = lbl_8215F7F0;
            if (WORD(0x6d74))
                best = base + fn_82E9B280(enc) * WORD(0x6f14);
            else
                best = base + fn_82E9B280(enc) * WORD(0x588) * 2;
            if (best < first) {
                if (best >= second)
                    goto checkSecond;
                if (best >= third)
                    goto useThird;
                MODE = 0;
                goto chosen;
            }
        } else {
            for (i = 0; i < FIELD(unsigned int, 0x658); ++i) {
                first += SCORES[i].first;
                second += SCORES[i].second;
                third += SCORES[i].third;
                skip += SCORES[i].skip;
            }
            if (!(WORD(0x68c) & 1))
                first = lbl_8215F7F0;
            if (!(WORD(0x68c) & 2))
                second = lbl_8215F7F0;
            if (!(WORD(0x68c) & 4))
                third = lbl_8215F7F0;
        }
        if (first < second) {
            if (first >= third)
                goto useThird;
            best = first;
            MODE = 1;
        } else {
        checkSecond:
            if (second < third) {
                best = second;
                MODE = 2;
            } else {
            useThird:
                best = third;
                MODE = 3;
            }
        }
    } else {
        for (i = 0; i < FIELD(unsigned int, 0x658); ++i) {
            skip += SCORES[i].skip;
            best += SCORES[i].other;
        }
    }
chosen:
    if (!WORD(0x6d74))
        best *= lbl_8215F878;
    if (!WORD(0x1f78) && skip < best)
        WORD(0x1be4) = 1;
    else if (WORD(0xaf0) == 1) {
        /* Only nonzero modes use the two input planes. */
        const unsigned short *a, *b;
        if (MODE) {
            COUNT = 0;
            if (MODE == 1) {
                a = PLANE(0x1d6c);
                b = PLANE(0x1d70);
            } else if (MODE == 2) {
                a = PLANE(0x1d7c);
                b = PLANE(0x1d80);
            } else {
                a = PLANE(0x1d74);
                b = PLANE(0x1d78);
            }
        }
        index = 0;
        for (y = 0; y < HEIGHT; ++y) {
            for (x = 0; x < WIDTH; ++x, ++index) {
                int pos = (WIDTH * y * 2 + x) * 2;
                if (MODE) {
                    FLAGS[index] = 0;
                    REPLICATE(0x9f0, a[index]);
                    REPLICATE(0x9f4, b[index]);
                    if (PLANE(0x9f0)[pos] == 0x4000) {
                        PLANE(0x9f8)[index] = 0x4000;
                        PLANE(0x9fc)[index] = 0x4000;
                        if (WORD(0x84c) > 0 && WORD(0xaf0) == 1) {
                            PLANE(0xaec)[index * 4] = 0;
                            PLANE(0xaec)[index * 4 + 1] = 0;
                            FIELD(Block_82EC7488 *, 0x1e6c)[index].mode = 3;
                            fn_82F26618(enc, x, y, 1);
                        }
                        ++COUNT;
                    } else
                        fn_82F26618(enc, x, y, 1);
                } else {
                    if (!FLAGS[index])
                        fn_82F26618(enc, x, y, 1);
                    else
                        fn_82F26618(enc, x, y, 0);
                }
            }
        }
    } else {
        Block_82EC7488 *block = FIELD(Block_82EC7488 *, 0x1e54);
        memset(FLAGS, 0, WORD(0x2d8));
        for (y = 0; y < HEIGHT; ++y) {
            for (x = 0; x < WIDTH; ++x, ++block) {
                block->active = 0;
                block->selected = block->mode == 3;
                for (k = 0; k < 6; ++k)
                    block->values[k] = fn_82F1AF30(enc, x, y, k);
                block->flags[0] = 0;
                block->flags[1] = 0;
                block->flags[3] = 0;
                block->flags[5] = 0;
                block->flags[4] = 0;
                block->flags[2] = 0;
            }
        }
    }
    if (WORD(0x6d90)) {
        if (WORD(0x6d8c))
            FIELD(double, 0x6da8) = best;
        else
            FIELD(double, 0x6db0) = best;
    }
    if (WORD(0xaf0) == 1 && !WORD(0x1be4))
        fn_82E85CF0(enc, enc + 0x7618);
    return COUNT;
}
