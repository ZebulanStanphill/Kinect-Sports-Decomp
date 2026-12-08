typedef struct Rect_82776158 {
    float x0;
    float y0;
    float x1;
    float y1;
} Rect_82776158;

typedef struct Quad_82776158 {
    Rect_82776158 pos;
    Rect_82776158 uv;
} Quad_82776158;

static __forceinline unsigned char Overlaps_82776158(float ax0, float ay0, float ax1, float ay1,
                                                     float bx0, float by0, float bx1, float by1)
{
    if (ay1 < by0 || by1 < ay0 || bx1 < ax0 || ax1 < bx0)
        return 0;
    return 1;
}

static __forceinline unsigned char IsEmpty_82776158(float x0, float y0, float x1, float y1)
{
    if (x0 < x1 && y0 < y1)
        return 0;
    return 1;
}

static __forceinline unsigned char Differs_82776158(float rx0, float ry0, float rx1, float ry1,
                                                    float ax0, float ay0, float ax1, float ay1)
{
    if (rx0 == ax0 && rx1 == ax1 && ry0 == ay0 && ry1 == ay1)
        return 0;
    return 1;
}

int fn_82776158(Quad_82776158 *q, Rect_82776158 *clip)
{
    float ax0 = q->pos.x0;
    float ay0 = q->pos.y0;
    float ax1 = q->pos.x1;
    float ay1 = q->pos.y1;
    float bx0 = clip->x0;
    float by0 = clip->y0;
    float bx1 = clip->x1;
    float by1 = clip->y1;
    float rx0 = ax0;
    float ry0 = ay0;
    float rx1 = ax1;
    float ry1 = ay1;

    if (!Overlaps_82776158(ax0, ay0, ax1, ay1, bx0, by0, bx1, by1)) {
        rx0 = 0.0f;
        ry0 = 0.0f;
        rx1 = 0.0f;
        ry1 = 0.0f;
    } else {
        if (rx0 <= bx0)
            rx0 = bx0;
        if (rx1 > bx1)
            rx1 = bx1;
        if (ry0 <= by0)
            ry0 = by0;
        if (ry1 > by1)
            ry1 = by1;
    }

    if (IsEmpty_82776158(rx0, ry0, rx1, ry1)) {
        q->pos.x0 = bx0;
        q->pos.y0 = by0;
        q->pos.x1 = bx0;
        q->pos.y1 = by0;
        q->uv.x1 = q->uv.x0;
        q->uv.y1 = q->uv.y0;
        return 0;
    }

    if (Differs_82776158(rx0, ry0, rx1, ry1, ax0, ay0, ax1, ay1)) {
        float u0 = q->uv.x0;
        float v0 = q->uv.y0;
        float u1 = q->uv.x1;
        float v1 = q->uv.y1;
        Rect_82776158 *uv = &q->uv;
        float n0 = u0;
        float n1 = v0;
        float n2 = u1;
        float n3 = v1;

        if (ax0 != rx0)
            n0 = ((rx0 - ax0) * (u1 - u0)) / (ax1 - ax0) + q->uv.x0;
        if (ay0 != ry0)
            n1 = ((ry0 - ay0) * (v1 - v0)) / (ay1 - ay0) + q->uv.y0;
        if (ax1 != rx1)
            n2 = q->uv.x1 - ((ax1 - rx1) * (u1 - u0)) / (ax1 - ax0);
        if (ay1 != ry1)
            n3 = q->uv.y1 - ((ay1 - ry1) * (v1 - v0)) / (ay1 - ay0);
        q->pos.x0 = rx0;
        q->pos.y0 = ry0;
        q->pos.x1 = rx1;
        q->pos.y1 = ry1;
        uv->x0 = n0;
        uv->y0 = n1;
        uv->x1 = n2;
        uv->y1 = n3;
    }
    return 1;
}
