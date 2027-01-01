/* Choose an encoding for one of the six macroblock bitplanes. */
typedef struct Block_82E99258 {
    int flags;
    char pad04[0x18];
    int f1c;
    char pad20[0x38];
    signed char type, subtype;
    char pad5a[2];
    int mode;
    char pad60[0x1c];
    int f7c;
    char pad80[0x114 - 0x80];
} Block_82E99258;

typedef struct Encoder_82E99258 {
    char pad[0x2d0];
    int width, height, count;
    char pad2dc[0x8c4 - 0x2dc];
    int mode0, mode1, mode2, mode3, disable;
    char pad8d8[8];
    int disable2;
    char pad8e4[0xaf0 - 0x8e4];
    int frameType;
    char padaf4[0x14];
    int disable3;
    char padb0c[0x1a74 - 0xb0c];
    int randomize;
    char pad1a78[0x1b84 - 0x1a78];
    signed char *plane;
    char pad1b88[0x1e54 - 0x1b88];
    Block_82E99258 *blocks;
    char pad1e58[0x44];
    signed char *plane3;
    char pad1ea0[0x5290 - 0x1ea0];
    signed char *plane2;
    char pad5294[0x6d54 - 0x5294];
    int interlace;
    char pad6d58[0x6ef8 - 0x6d58];
    int mode4, alt2, reserved, mode5;
    char pad6f08[0x76dc - 0x6f08];
    int enabled;
    char pad76e0[0x7b38 - 0x76e0];
    int field;
} Encoder_82E99258;

extern int lbl_82162860[], lbl_8215F808[];
extern void fn_82F19330(Encoder_82E99258 *, int);
extern int fn_82F65350(void);
extern void fn_82E95BB0(Encoder_82E99258 *, int *, int *);

#define FILL(test)                                                                                           \
    for (ones = 0, i = 0; i < enc->count; ++i) {                                                             \
        plane[i] = (test);                                                                                   \
        ones += plane[i];                                                                                    \
    }
#define TWO(p, i) ((p)[(i) + 1] + (p)[i])
#define THREE(p, i) ((p)[(i) + 2] + (p)[(i) + 1] + (p)[i])

void fn_82E99258(Encoder_82E99258 *enc, int stage)
{
    Block_82E99258 *blocks;
    signed char *plane, *diff, *out;
    int i, x, y, idx, ones, inv, cost, pred, target;

    int pair, dpair, six, dsix, mode, best, extraX, extraY;
    if (!enc->enabled) {
        fn_82F19330(enc, stage);
        return;
    }
    blocks = enc->blocks;
    target = enc->interlace && enc->field ? 4 : 1;
    mode = 0;
    best = enc->count + 3;
    pair = 4;
    six = 4;
    dpair = 4;
    dsix = 4;

    switch (stage) {
    case 0:
        plane = enc->plane;
        FILL(blocks[i].flags < 0)
        break;
    case 1:
        plane = enc->plane;
        FILL((unsigned)(blocks[i].type == 1 || blocks[i].type == 5 || blocks[i].type == 6) > 0)
        break;
    case 2:
        plane = enc->plane2;
        if (enc->interlace) {
            if (enc->frameType != 0 && enc->frameType != 4) {
                FILL(blocks[i].type == 2)
            } else {
                FILL(blocks[i].subtype == 1)
            }
        } else {
            FILL(blocks[i].type == 2)
        }
        break;
    case 3:
        plane = enc->plane3;
        FILL((blocks[i].mode >> 28) == target)
        break;
    case 4:
        plane = enc->plane;
        FILL(blocks[i].f1c)
        break;
    case 5:
        plane = enc->plane;
        FILL(blocks[i].f7c)
        break;
    }
    inv = ones * 2 > enc->count;
    out = plane + enc->count;
    if (enc->randomize) {
        fn_82F65350();
        inv = 0;
    }
    for (y = 0; y < enc->height; ++y) {
        for (x = 0; x < enc->width; ++x) {
            if (x + y == 0)
                pred = inv;
            else if (!y)
                pred = plane[-1];
            else if (!x)
                pred = plane[-enc->width];
            else if (plane[-1] == plane[-enc->width])
                pred = plane[-1];
            else
                pred = inv;
            *out++ = (unsigned)(*plane ^ pred) > 0;
            ++plane;
        }
    }
    diff = plane;
    plane -= enc->count;
    for (i = 0; i < enc->count; i++)
        plane[i] ^= (signed char)inv;
    i = enc->count & 1u;
    if (enc->count & 1u)
        pair = dpair = 2;
    if (i < enc->count) {
        /* The differential plane immediately follows the original plane. */
        signed char *next = plane + 1;
        signed char *p = diff + i;
        int gap = plane - diff;
        for (; i < enc->count; i += 2, p += 2) {
            int s1 = p[gap] + next[i];
            int s2 = diff[i + 1] + *p;
            pair += lbl_82162860[s1];
            dpair += lbl_82162860[s2];
        }
    }
    if (pair < best) {
        best = pair;
        mode = 1;
    }
    if (dpair < best) {
        best = dpair;
        mode = 2;
    }

    /* Compare the two six-bit tile orientations and the uncovered borders. */
    if (enc->height % 3u == 0 && enc->width % 3u != 0) {
        extraY = 0;
        extraX = enc->width & 1;
        for (y = 0; y < enc->height; y += 3) {
            for (x = extraX; x < enc->width; x += 2) {
                idx = y * enc->width + x;
                i = TWO(plane, idx);
                cost = TWO(diff, idx);
                idx += enc->width;
                i += TWO(plane, idx);
                cost += TWO(diff, idx);
                idx += enc->width;
                i += TWO(plane, idx);
                cost += TWO(diff, idx);
                six += lbl_8215F808[i];
                dsix += lbl_8215F808[cost];
            }
        }
    } else {
        extraY = enc->height & 1;
        extraX = enc->width % 3u;
        for (y = extraY; y < enc->height; y += 2) {
            for (x = extraX; x < enc->width; x += 3) {
                idx = y * enc->width + x;
                i = THREE(plane, idx);
                cost = THREE(diff, idx);
                idx += enc->width;
                i += THREE(plane, idx);
                cost += THREE(diff, idx);
                six += lbl_8215F808[i];
                dsix += lbl_8215F808[cost];
            }
        }
    }
    for (x = 0; x < extraX; x++) {
        for (y = 0; y < enc->height; y++) {
            if (plane[y * enc->width + x]) {
                six += enc->height;
                break;
            }
        }
        for (y = 0; y < enc->height; y++) {
            if (diff[y * enc->width + x]) {
                dsix += enc->height;
                break;
            }
        }
        ++six;
        ++dsix;
    }
    cost = enc->height + 4;
    if (extraY) {
        for (x = extraX; x < enc->width; x++) {
            if (plane[x]) {
                six += enc->width - extraX;
                break;
            }
        }
        for (x = extraX; x < enc->width; x++) {
            if (diff[x]) {
                dsix += enc->width - extraX;
                break;
            }
        }
    }
    if (six < best) {
        best = six;
        mode = 3;
    }
    if (dsix < best) {
        best = dsix;
        mode = 4;
    }
    for (y = 0; y < enc->height; y++) {
        for (x = 0; x < enc->width; x++) {
            if (plane[y * enc->width + x]) {
                cost += enc->width;
                break;
            }
        }
    }
    if (cost < best) {
        best = cost;
        mode = 5;
    }
    cost = enc->width + 4;
    for (x = 0; x < enc->width; x++) {
        for (y = 0; y < enc->height; y++) {
            if (plane[y * enc->width + x]) {
                cost += enc->height;
                break;
            }
        }
    }
    if (cost < best) {
        best = cost;
        mode = 6;
    }
    {
        int lastCost;
        fn_82E95BB0(enc, &enc->mode2, &lastCost);
        lastCost += 4;
        if (lastCost < best)
            mode = 7;
    }
    if (enc->randomize)
        mode = fn_82F65350() % 7;
    if (enc->disable || enc->disable2 || enc->disable3)
        mode = 0;
    if (mode)
        mode = (mode << 1) | inv;
    switch (stage) {
    case 0:
        enc->mode0 = mode;
        break;
    case 1:
        enc->mode1 = mode;
        break;
    case 2:
        enc->alt2 = mode;
        break;
    case 3:
        enc->mode3 = mode;
        break;
    case 4:
        enc->mode4 = mode;
        break;
    case 5:
        enc->mode5 = mode;
        break;
    }
}
