typedef struct Rect_82718548 {
    float x0;
    float y0;
    float x1;
    float y1;
} Rect_82718548;

typedef struct Sub_82718548 {
    char pad[0x1c];
    unsigned int count;
} Sub_82718548;

typedef struct Obj_82718548 {
    char pad[0x9c];
    Sub_82718548 *sub;
} Obj_82718548;

extern Rect_82718548 *fn_82717FE8(Rect_82718548 *out, Obj_82718548 *obj, int arg, unsigned int index);

static __forceinline unsigned char IsEmpty(float x0, float y0, float x1, float y1)
{
    return x1 == x0 && y1 == y0;
}

Rect_82718548 fn_82718548(Obj_82718548 *obj, int arg)
{
    Rect_82718548 out;
    Rect_82718548 tmp;
    unsigned char have = 0;
    unsigned int i;

    out.x0 = 0.0f;
    out.y0 = 0.0f;
    out.x1 = 0.0f;
    out.y1 = 0.0f;
    for (i = 0; i < obj->sub->count; i++) {
        Rect_82718548 *b = fn_82717FE8(&tmp, obj, arg, i);
        float x0 = b->x0;
        float x1 = b->x1;
        float y0 = b->y0;
        float y1 = b->y1;
        if (!IsEmpty(x0, y0, x1, y1)) {
            if (!have) {
                out.x0 = x0;
                out.y0 = y0;
                out.x1 = x1;
                out.y1 = y1;
                have = 1;
            } else {
                float nx0 = (out.x0 <= x0) ? out.x0 : x0;
                float nx1 = (out.x1 > x1) ? out.x1 : x1;
                float ny0 = (out.y0 <= y0) ? out.y0 : y0;
                float ny1 = (out.y1 > y1) ? out.y1 : y1;
                out.x0 = nx0;
                out.y0 = ny0;
                out.x1 = nx1;
                out.y1 = ny1;
            }
        }
    }
    return out;
}
