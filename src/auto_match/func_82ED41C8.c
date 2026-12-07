#include <string.h>

#define MAX_82ED41C8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_82ED41C8(a, b) ((a) > (b) ? (b) : (a))

typedef struct Codec_82ED41C8 {
    char pad0[0x2d0];
    unsigned int mbWidth;  /* 0x2d0 */
    unsigned int mbHeight; /* 0x2d4 */
    char pad2d8[0x588 - 0x2d8];
    int quant; /* 0x588 */
    char pad58c[0x7b38 - 0x58c];
    int interlaced; /* 0x7b38 */
} Codec_82ED41C8;

typedef struct Analyzer_82ED41C8 {
    char pad0[0x38];
    Codec_82ED41C8 *codec; /* 0x38 */
    unsigned char *map;    /* 0x3c */
    unsigned int stride;   /* 0x40 */
    unsigned int flags;    /* 0x44 */
    unsigned int level;    /* 0x48 */
} Analyzer_82ED41C8;

extern unsigned char lbl_8215F880[3][0x20];

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void *fn_82ED2218(Analyzer_82ED41C8 *an);
extern int fn_82ED22F8(void *stats, unsigned int *value);
extern int fn_82ED3850(Analyzer_82ED41C8 *an, unsigned int y, unsigned int x, int mode);

int fn_82ED41C8(Analyzer_82ED41C8 *an, int *delta)
{
    Codec_82ED41C8 *codec;
    unsigned int value;
    unsigned int marked;
    unsigned int edges;
    unsigned int total;
    unsigned int height;
    unsigned int x;
    unsigned int y;
    unsigned char *p;
    void *stats;
    unsigned int kind;

    codec = an->codec;
    marked = 0;
    edges = 0;
    if (codec->quant < 3 || codec->quant >= 0x16) {
        return 0;
    }
    if (an->map == 0) {
        an->stride = (codec->mbWidth + 7) >> 3;
        height = codec->mbHeight;
        if (codec->interlaced != 0) {
            height *= 2;
        }
        an->map = fn_8265C940(an->stride * height, 0x248c8000);
        if (an->map == 0) {
            return 0;
        }
    }
    memset(an->map, 0, an->codec->mbHeight * an->stride);
    an->level = 0xe;
    if ((an->flags & 1) != 0 && (stats = fn_82ED2218(an)) != 0 && fn_82ED22F8(stats, &value) != 0) {
        an->level = MIN_82ED41C8(MAX_82ED41C8(value >> 1, 0xe), 0x1e);
    }
    for (y = 0; y < an->codec->mbHeight; y++) {
        for (x = 0; x < an->codec->mbWidth; x++) {
            kind = fn_82ED3850(an, y, x, 1);
            if (kind != 0) {
                marked++;
                edges += kind == 8;
                an->map[an->stride * y + x] = 1;
                if (kind == 8) {
                    an->map[an->stride * y + x] |= 0x80;
                }
            }
        }
    }
    for (y = 1; y < an->codec->mbHeight - 1; y++) {
        for (x = 1; x < an->codec->mbWidth - 1; x++) {
            p = an->map + an->stride * y + x;
            if (p[0] != 0 && p[-1] == 0 && p[1] == 0 && an->map[(y - 1) * an->stride + x] == 0 &&
                an->map[(y + 1) * an->stride + x] == 0) {
                marked--;
                p[0] = 0;
            }
        }
    }
    codec = an->codec;
    total = codec->mbHeight * codec->mbWidth;
    if (marked * 100 < total * 3 || marked * 100 > total * 90) {
        return 0;
    }
    if (an->level > 0xe) {
        if (an->level > 0x14) {
            *delta = lbl_8215F880[2][codec->quant];
        } else {
            *delta = lbl_8215F880[1][codec->quant];
        }
    } else if ((marked - edges) * 100 > total * 30) {
        *delta = lbl_8215F880[1][codec->quant];
    } else {
        *delta = lbl_8215F880[0][codec->quant];
    }
    *delta = *delta - an->codec->quant;
    return 1;
}
