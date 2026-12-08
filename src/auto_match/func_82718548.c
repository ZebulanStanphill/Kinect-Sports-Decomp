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

Rect_82718548 *fn_82718548(Rect_82718548 *out, Obj_82718548 *obj, int arg)
{
    Rect_82718548 tmp;
    Rect_82718548 *b;
    unsigned char have;
    unsigned char empty;
    unsigned int i;
    unsigned int n;
    float x0;
    float y0;
    float x1;
    float y1;
    float m;

    have = 0;
    n = obj->sub->count;
    out->x0 = 0.0f;
    out->y0 = 0.0f;
    out->x1 = 0.0f;
    out->y1 = 0.0f;
    i = 0;
    if (n != 0) {
        do {
            b = fn_82717FE8(&tmp, obj, arg, i);
            x0 = b->x0;
            x1 = b->x1;
            y0 = b->y0;
            y1 = b->y1;
            empty = (x1 == x0 && y1 == y0);
            if (!empty) {
                if (have == 0) {
                    out->y1 = y1;
                    have = 1;
                } else {
                    if (out->x0 <= x0) {
                        x0 = out->x0;
                    }
                    if (out->x1 > x1) {
                        x1 = out->x1;
                    }
                    if (out->y0 <= y0) {
                        y0 = out->y0;
                    }
                    m = out->y1;
                    if (m <= y1) {
                        m = y1;
                    }
                    out->y1 = m;
                }
                out->x1 = x1;
                out->y0 = y0;
                out->x0 = x0;
            }
            i++;
        } while (i < obj->sub->count);
    }
    return out;
}
