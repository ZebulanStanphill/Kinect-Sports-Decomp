typedef struct Vector_82E9E5A8 {
    int x, y;
} Vector_82E9E5A8;

typedef void (*Interpolate_82E9E5A8)(const unsigned char *, int, unsigned char *, int, int, int, int, int,
                                     int);

typedef struct Encoder_82E9E5A8 {
    char pad0[0x564];
    int stride;
    char pad568[0xb0];
    int mode;
    char pad61c[0x39c];
    Interpolate_82E9E5A8 interpolate;
    char pad9bc[4];
    Interpolate_82E9E5A8 interpolateAlt;
    char pad9c4[0x68];
    int rangeX, rangeY;
} Encoder_82E9E5A8;

extern int lbl_831898B8[];
extern int fn_82E9AB00(Encoder_82E9E5A8 *, int, int, const int *);
extern void fn_82E9E258(Encoder_82E9E5A8 *, const unsigned char *, unsigned char *, unsigned char *,
                        const Vector_82E9E5A8 *, int, int, int, int, int, int, int, const int *, void *,
                        int *, int *, int *, int);

void fn_82E9E5A8(Encoder_82E9E5A8 *e, const unsigned char *source, const unsigned char *reference,
                 unsigned char *other, const Vector_82E9E5A8 *vectors, int x, int y, int subX, int subY,
                 int best, int predX, int predY, int predSubX, int predSubY, unsigned char *block, int scale,
                 int mode, const int *costs, void *context, int *outX, int *outY, int *outSubX, int *outSubY,
                 int *outCost, int flag)
{
    int dx = 0, dy = 0, i, cost;
    for (i = 0; i < 4; ++i) {
        int tx = vectors[i].x + x;
        int ty = vectors[i].y + y;
        if (tx < e->rangeX && tx >= -e->rangeX && ty < e->rangeY && ty >= -e->rangeY) {
            const unsigned char *pixel = reference + (ty >> 2) * e->stride + (tx >> 2);
            if (mode == 1)
                e->interpolate(pixel, e->stride, block, 16, tx & 3, ty & 3, 1, e->mode, 16);
            else
                e->interpolateAlt(pixel, e->stride, block, 16, tx & 3, ty & 3, mode, e->mode, 16);
            fn_82E9E258(e, source, other, block, vectors, subX, subY, best, predSubX, predSubY, scale, mode,
                        costs, context, &subX, &subY, &cost, flag);
            cost += fn_82E9AB00(e, tx - predX, ty - predY, costs);
            if (cost < best) {
                dx = vectors[i].x;
                dy = vectors[i].y;
                best = cost;
            }
        }
    }

    x += dx;
    y += dy;
    dy = 0;
    dx = 0;
    for (i = 4; i < 8; ++i) {
        int tx = vectors[i].x + x;
        int ty = vectors[i].y + y;
        if (tx < e->rangeX && tx >= -e->rangeX && ty < e->rangeY && ty >= -e->rangeY) {
            const unsigned char *pixel = reference + (ty >> 2) * e->stride + (tx >> 2);
            if (mode == 1)
                e->interpolate(pixel, e->stride, block, 16, tx & 3, ty & 3, 1, e->mode, 16);
            else
                e->interpolateAlt(pixel, e->stride, block, 16, tx & 3, ty & 3, mode, e->mode, 16);
            fn_82E9E258(e, source, other, block, vectors, subX, subY, best, predSubX, predSubY, scale, mode,
                        costs, context, &subX, &subY, &cost, flag);
            {
                int ax = tx - predX;
                int ay = ty - predY;
                int penalty;
                ax = ax < 0 ? -ax : ax;
                ay = ay < 0 ? -ay : ay;
                if (ax <= 158 && ay <= 158)
                    penalty = costs[lbl_831898B8[ay]] + costs[lbl_831898B8[ax]];
                else
                    penalty = costs[5] * 2;
                cost += penalty;
            }
            if (cost < best) {
                dx = vectors[i].x;
                dy = vectors[i].y;
                best = cost;
            }
        }
    }
    *outX = x + dx;
    *outY = y + dy;
    *outSubX = subX;
    *outSubY = subY;
    *outCost = best;
}
