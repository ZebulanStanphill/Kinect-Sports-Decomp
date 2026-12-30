typedef struct Ctx_82F06DA0 {
    char pad000[0x2d0];
    unsigned int w; /* 0x2d0 */
    unsigned int h; /* 0x2d4 */
    char pad2d8[0x6ac];
    int flags; /* 0x984 */
    char pad988[0x68];
    short *mvX; /* 0x9f0 */
    short *mvY; /* 0x9f4 */
    char pad9f8[0x107c];
    int enableRand; /* 0x1a74 */
} Ctx_82F06DA0;

extern int fn_82F1CF90(Ctx_82F06DA0 *ctx, int val);
extern unsigned int fn_82F65350(void);

int fn_82F06DA0(Ctx_82F06DA0 *ctx)
{
    int cRight = 0;
    int cLeft = 0;
    int cBot = 0;
    int cTop = 0;
    int sumRight = 0;
    int sumLeft = 0;
    int sumBot = 0;
    int sumTop = 0;
    unsigned int bot = (ctx->h - 1) * ctx->w * 4;
    unsigned int i;
    unsigned int stride;
    unsigned int left;
    unsigned int right;
    unsigned int avgY;
    unsigned int avgX;
    float thX;
    float thY;
    int res;
    int flX;
    int flY;

    {
        unsigned int top = 0;
        for (i = 0; i < ctx->w; i++) {
            if (ctx->mvX[top] != 0x4000) {
                int v = ctx->mvY[top];
                cTop += fn_82F1CF90(ctx, v);
                sumTop += v;
            }
            top++;
            if (ctx->mvX[top] != 0x4000) {
                int v = ctx->mvY[top];
                cTop += fn_82F1CF90(ctx, v);
                sumTop += v;
            }
            top++;
            if (ctx->mvX[bot] != 0x4000) {
                int v = ctx->mvY[bot];
                cBot += fn_82F1CF90(ctx, -v);
                sumBot += v;
            }
            bot++;
            if (ctx->mvX[bot] != 0x4000) {
                int v = ctx->mvY[bot];
                cBot += fn_82F1CF90(ctx, -v);
                sumBot += v;
            }
            bot++;
        }
    }

    stride = ctx->w * 2;
    left = 0;
    right = stride - 2;
    for (i = 0; i < ctx->h; i++) {
        int v = ctx->mvX[left];
        if (v != 0x4000) {
            cLeft += fn_82F1CF90(ctx, v);
            sumLeft += v;
        }
        left += ctx->w * 2;
        v = ctx->mvX[left];
        if (v != 0x4000) {
            cLeft += fn_82F1CF90(ctx, v);
            sumLeft += v;
        }
        left += ctx->w * 2;
        v = ctx->mvX[right];
        if (v != 0x4000) {
            cRight += fn_82F1CF90(ctx, -v);
            sumRight += v;
        }
        right += ctx->w * 2;
        v = ctx->mvX[right];
        if (v != 0x4000) {
            cRight += fn_82F1CF90(ctx, -v);
            sumRight += v;
        }
        right += ctx->w * 2;
        stride = ctx->w * 2;
    }

    avgY = 0;
    avgX = 0;
    thX = (ctx->flags & 5) ? 0.58f : 0.68f;
    thY = (ctx->flags & 10) ? 0.58f : 0.68f;
    ctx->flags = 0;

    if (cLeft > cRight) {
        if (cLeft > (int)((float)(ctx->h * 2) * thX)) {
            avgX = (unsigned int)sumLeft / (ctx->h * 2);
            ctx->flags = 1;
        }
    } else if (cRight > (int)((float)(ctx->h * 2) * thX)) {
        avgX = (unsigned int)(-sumRight) / (ctx->h * 2);
        ctx->flags = 4;
    }

    if (cTop > cBot) {
        if (cTop > (int)((float)stride * thY)) {
            avgY = (unsigned int)sumTop / stride;
            ctx->flags |= 2;
        }
    } else if (cBot > (int)((float)stride * thY)) {
        avgY = (unsigned int)(-sumBot) / stride;
        ctx->flags |= 8;
    }

    if (ctx->enableRand != 0 && ctx->flags == 0) {
        unsigned int r = fn_82F65350() & 0xf;
        switch (r) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 8:
        case 9:
        case 12:
            ctx->flags = (int)r;
            break;
        default:
            break;
        }
    }

    res = 0;
    flX = ctx->flags & 5;
    if (flX != 0) {
        avgX = (unsigned int)((int)avgX / 4 + 1);
        if ((int)avgX >= 6) {
            avgX = 6;
        }
        res = (int)avgX;
    }
    flY = ctx->flags & 10;
    if (flY != 0) {
        avgY = (unsigned int)((int)avgY / 4 + 1);
        if ((int)avgY >= 6) {
            avgY = 6;
        }
        res += (int)avgY;
    }
    if (flX != 0 && flY != 0) {
        res = (res + 2) >> 1;
    }
    return res;
}
