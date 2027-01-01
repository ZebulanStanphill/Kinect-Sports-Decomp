typedef struct Reader_8275E678 {
    int pad0;
    unsigned int index, count;
    int x, y;
    int flags;
    unsigned int mask;
    short *shortData;
    int *intData;
    float scale;
} Reader_8275E678;

typedef struct Segment_8275E678 {
    float cx, cy, x, y;
    unsigned char isCurve;
} Segment_8275E678;

void fn_8275E678(Reader_8275E678 *it, Segment_8275E678 *out, unsigned char forceCurve)
{
    int cx, cy, dx, dy;
    unsigned char curve;
    if (it->index >= it->count)
        return;
    curve = 0;
    if (it->shortData) {
        if (it->mask > 0x8000) {
            it->flags = *it->shortData++;
            it->mask = 1;
        }
        if (it->flags & it->mask) {
            curve = 1;
            cx = *it->shortData++;
            cy = *it->shortData++;
            dx = *it->shortData++;
            dy = *it->shortData++;
        } else {
            cx = dx = *it->shortData++;
            cy = dy = *it->shortData++;
        }
    } else {
        if (!it->mask) {
            int bits = *it->intData++;
            it->mask = 1;
            it->flags = bits;
        }
        if (it->flags & it->mask) {
            curve = 1;
            cx = *it->intData++;
            cy = *it->intData++;
            dx = *it->intData++;
            dy = *it->intData++;
        } else {
            cx = dx = *it->intData++;
            cy = dy = *it->intData++;
        }
    }
    if (curve) {
        out->cx = (it->x + cx) * it->scale;
        out->cy = (it->y + cy) * it->scale;
        out->x = (it->x + dx + cx) * it->scale;
        out->y = (it->y + dy + cy) * it->scale;
        out->isCurve = 1;
        it->x += dx + cx;
        it->y += dy + cy;
    } else {
        out->x = (it->x + dx) * it->scale;
        out->y = (it->y + dy) * it->scale;
        if (forceCurve) {
            out->cx = (it->x + dx * 0.5f) * it->scale;
            out->cy = (it->y + dy * 0.5f) * it->scale;
            out->isCurve = 1;
        } else
            out->isCurve = 0;
        it->x += dx;
        it->y += dy;
    }
    ++it->index;
    it->mask <<= 1;
}
