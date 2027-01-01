
typedef struct Entry_82F1C7B8 {
    int index, offset, upper, lower, step, width, x, y, spanX, spanY, scale, inverseStep;
    float inverseScale;
} Entry_82F1C7B8;

typedef struct Codec_82F1C7B8 {
    char pad[0x624];
    int useSmall;
    char pad628[0x52f0 - 0x628];
    Entry_82F1C7B8 extended[64], standard[64];
} Codec_82F1C7B8;

void fn_82F1C7B8(Codec_82F1C7B8 *self)
{
    int i;
    Entry_82F1C7B8 *p;
    for (i = 2; i < 64; i++) {
        int half = i >> 1;
        p = &self->standard[i];
        if (half <= 4) {
            if (self->useSmall && half <= 2)
                p->scale = 2 * half;
            else
                p->scale = 8;
        } else
            p->scale = half / 2 + 6;
        p->inverseScale = 1.0f / p->scale;
        p->index = i;
        p->offset = 0;
        p->x = i * 12 - 1;
        p->y = i * 28 - 1;
        p->spanX = 2 * p->x + 1;
        p->spanY = 2 * p->y + 1;
        p->step = p->index << 4;
        p->inverseStep = (int)(16384.0f / p->step);
        p->width = i << 2;
        p->upper = p->index;
        p->lower = -p->upper;
    }
    for (i = 2; i < 64; i++) {
        int half = i >> 1;
        p = &self->extended[i];
        if (half <= 4) {
            if (self->useSmall && half <= 2)
                p->scale = 2 * half;
            else
                p->scale = 8;
        } else
            p->scale = half / 2 + 6;
        p->inverseScale = 1.0f / p->scale;
        p->index = i;
        p->offset = p->index >> 1;
        p->upper = i + half;
        p->x = i * 20 - 1;
        p->y = i * 36 - 1;
        p->spanX = 2 * p->x + 1;
        p->spanY = 2 * p->y + 1;
        p->step = p->index << 4;
        p->inverseStep = (int)(16384.0f / p->step);
        p->width = i << 2;

        p->lower = -p->upper;
    }
}
