extern int lbl_831B8F14[7];
extern int lbl_82162860[];
extern int lbl_8215F808[];

typedef struct {
    unsigned flags;
    char pad4[0x18];
    int field;
    char pad20[0x38];
    char type, subtype;
    char pad5a[2];
    int code;
    char pad60[0x1c];
    int alt;
    char pad80[0x114 - 0x80];
} Macroblock;

typedef struct {
    char pad[0x2d0];
    int width, height, count;
    char pad2dc[0x8c4 - 0x2dc];
    int mode0, mode1, unused, mode3, disable;
    char pad8d8[8];
    int slices;
    char pad8e4[0xaf0 - 0x8e4];
    int format;
    char padaf4[0xb08 - 0xaf4];
    int raw;
    char padb0c[0x1a88 - 0xb0c];
    char *plane1;
    char pad1a8c[0x1b84 - 0x1a8c];
    char *plane0;
    char pad1b88[0x1e54 - 0x1b88];
    Macroblock *blocks;
    char pad1e58[0x1e9c - 0x1e58];
    char *plane3;
    char pad1ea0[0x5290 - 0x1ea0];
    char *plane2;
    char pad5294[0x6d54 - 0x5294];
    int interlaced;
    char pad6d58[0x6ef8 - 0x6d58];
    int mode4, mode2;
    char *plane4;
    int mode5;
    char *plane5;
    char pad6f0c[0x7b38 - 0x6f0c];
    int paired;
} Decoder;

#define FILL(value)                                                                                          \
    for (sum = 0, i = 0; i < d->count; i++) {                                                                \
        p[i] = (char)(value);                                                                                \
        sum += p[i];                                                                                         \
    }
#define SELECT(cost, id)                                                                                     \
    if ((cost) < best) {                                                                                     \
        best = (cost);                                                                                       \
        mode = (id);                                                                                         \
    }

/* The caller selects a bit plane numbered 0 through 5. Price raw, paired,
 * tiled, row and column encodings and keep the first least-cost mode. */
void fn_82F19330(Decoder *d, int plane)
{
    Macroblock *mb = d->blocks;
    int code = d->interlaced && d->paired ? 4 : 1;
    int best = lbl_831B8F14[0];
    int mode = 0;
    int pairs = lbl_831B8F14[1] + 1, dpairs = lbl_831B8F14[2] + 1;
    int tiles = lbl_831B8F14[3] + 1, dtiles = lbl_831B8F14[4] + 1;
    int rows = lbl_831B8F14[5] + 1, cols = lbl_831B8F14[6] + 1;
    int i, k, x, y, sum, invert, left, top;
    char *p, *delta, *q;
    best += d->count;
    switch (plane) {
    case 0:
        p = d->plane0;
        FILL(mb[i].flags >> 31);
        break;
    case 1:
        p = d->plane1;
        for (sum = 0, i = 0; i < d->count; i++) {
            char type = mb[i].type;
            p[i] = (char)((type == 1 || type == 5 || type == 6) != 0);
            sum += p[i];
        }
        break;
    case 2:
        p = d->plane2;
        if (d->interlaced) {
            if (d->format == 0 || d->format == 4) {
                FILL(mb[i].subtype == 1);
            } else {
                FILL(mb[i].type == 2);
            }
        } else {
            FILL(mb[i].type == 2);
        }
        break;
    case 3:
        p = d->plane3;
        FILL((mb[i].code >> 28) == code);
        break;
    case 4:
        p = d->plane4;
        FILL(mb[i].field);
        break;
    case 5:
        p = d->plane5;
        FILL(mb[i].alt);
        break;
    }
    invert = 2 * sum > d->count;
    /* The second half of the plane holds prediction errors. */
    q = p + d->count;
    for (y = 0; y < d->height; y++) {
        for (x = 0; x < d->width; x++, p++, q++) {
            int pred;
            if (x + y == 0)
                pred = invert;
            else if (y == 0)
                pred = p[-1];
            else if (x == 0)
                pred = p[-d->width];
            else if (p[-1] == p[-d->width])
                pred = p[-1];
            else
                pred = invert;
            *q = (*p ^ pred) == 0 ? 0 : 1;
        }
    }
    delta = p;
    p -= d->count;
    for (x = 0; x < d->count; x++)
        p[x] ^= (char)invert;
    if ((d->count & 1U) != 0)
        pairs = dpairs = 2;
    for (i = d->count & 1; i < d->count; i += 2) {
        pairs += lbl_82162860[p[i] + p[i + 1]];
        dpairs += lbl_82162860[delta[i] + delta[i + 1]];
    }
    SELECT(pairs, 1);
    SELECT(dpairs, 2);
    top = 0;
    if (((unsigned int)d->height % 3) == 0 && ((unsigned int)d->width % 3) != 0) {
        left = d->width & 1;
        for (y = 0; y < d->height; y += 3) {
            for (x = left; x < d->width; x += 2) {
                int a, b;
                k = y * d->width + x;
                a = p[k];
                b = delta[k];
                a += p[k + 1];
                b += delta[k + 1];
                k += d->width;
                a += p[k];
                b += delta[k];
                a += p[k + 1];
                b += delta[k + 1];
                k += d->width;
                a += p[k];
                b += delta[k];
                a += p[k + 1];
                b += delta[k + 1];
                tiles += lbl_8215F808[a];
                dtiles += lbl_8215F808[b];
            }
        }
    } else {
        left = (unsigned int)d->width % 3;
        top = d->height & 1;
        for (y = top; y < d->height; y += 2) {
            for (x = left; x < d->width; x += 3) {
                int a, b;
                k = y * d->width + x;
                a = p[k];
                b = delta[k];
                a += p[k + 1];
                b += delta[k + 1];
                a += p[k + 2];
                b += delta[k + 2];
                k += d->width;
                a += p[k];
                b += delta[k];
                a += p[k + 1];
                b += delta[k + 1];
                a += p[k + 2];
                b += delta[k + 2];
                tiles += lbl_8215F808[a];
                dtiles += lbl_8215F808[b];
            }
        }
    }
    for (x = 0; x < left; x++) {
        for (y = 0; y < d->height; y++)
            if (p[y * d->width + x]) {
                tiles += d->height;
                break;
            }
        for (y = 0; y < d->height; y++)
            if (delta[y * d->width + x]) {
                dtiles += d->height;
                break;
            }
        tiles++;
        dtiles++;
    }
    if (top != 0) {
        char *it;
        for (x = left; x < d->width; x++)
            if (p[x]) {
                tiles += d->width - left;
                break;
            }
        for (x = left, it = delta + left; x < d->width; x++, it++)
            if (*it) {
                dtiles += d->width - left;
                break;
            }
    }
    SELECT(tiles, 3);
    SELECT(dtiles, 4);
    rows += d->height;
    for (y = 0; y < d->height; y++) {
        for (x = 0; x < d->width; x++)
            if (p[y * d->width + x]) {
                rows += d->width;
                break;
            }
    }
    SELECT(rows, 5);
    cols += d->width;
    for (x = 0; x < d->width; x++) {
        for (y = 0; y < d->height; y++)
            if (p[y * d->width + x]) {
                cols += d->height;
                break;
            }
    }
    SELECT(cols, 6);
    if (d->disable || d->slices || d->raw)
        mode = 0;
    if (mode)
        mode = (mode << 1) | invert;
    switch (plane) {
    case 0:
        d->mode0 = mode;
        break;
    case 1:
        d->mode1 = mode;
        break;
    case 2:
        d->mode2 = mode;
        break;
    case 3:
        d->mode3 = mode;
        break;
    case 4:
        d->mode4 = mode;
        break;
    case 5:
        d->mode5 = mode;
        break;
    }
}
