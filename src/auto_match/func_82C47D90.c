extern void *memset(void *, int, unsigned);

typedef struct {
    char pad[0x5c];
    int extent;
    char gap[0xbc - 0x60];
    int limit;
    char reserved[0x55b4 - 0xc0];
    int mode;
    unsigned *positions, count, unused, *values, start, end, *cursor, *marked, index, capacity, total,
        intervals;
    int previous;
} Grid_82C47D90;

int fn_82C47D90(Grid_82C47D90 *g, int mode, unsigned *position, unsigned value, int skip)
{
    int result = 0;
    g->mode = mode;
    if (!mode) {
        g->positions[0] = 0;
        g->count = 1;
        memset(g->positions, 0, g->capacity * 4);
        memset(g->values, 0, g->capacity * 4);
        memset(g->marked, 0, g->capacity * 4);
        g->index = 0;
        g->start = 0;
        g->end = 0;
        g->cursor = g->marked;
        return 0;
    }
    if (g->count >= (unsigned)(g->limit >> 4))
        return 1;
    if (*position <= g->positions[g->count - 1])
        *position = g->capacity;
    if (*position >= g->capacity) {
        result = 1;
        if (g->count > 2) {
            unsigned sum = 0;
            int i;
            for (i = 2; i < (int)g->count; ++i)
                sum += g->positions[i] - g->positions[i - 1];
            *position = g->positions[g->count - 1] + sum / (g->count - 2);
        } else if (g->count == 2)
            *position = g->positions[1] * 2;
        else if (g->total > (unsigned)g->previous && g->previous > 2)
            *position = g->positions[g->count - 1] +
                        (((g->extent >> 4) * (g->previous - 1) + (g->total >> 1)) / (g->total - 1));
        else if (g->intervals > 1)
            *position = g->positions[g->count - 1] + (g->extent >> 4) / g->intervals;
        if (*position > g->capacity - 1) {
            if (g->capacity - 1 <= g->positions[g->count])
                return 1;
            *position = g->capacity - 1;
        }
    }
    g->marked[*position] = 1;
    if (skip) {
        g->positions[g->count + 1] = *position;
        g->values[g->count + 1] = value;
    } else {
        unsigned *pCount = &g->count;
        g->positions[(*pCount)] = *position;
        g->values[(*pCount)] = value;
    }
    ++g->count;
    ++g->total;
    return result;
}
