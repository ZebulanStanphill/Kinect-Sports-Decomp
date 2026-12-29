typedef struct Stats_82E92D78 {
    char pad0[0x14];
    float value;
    char pad18[0x800];
    int valid;
} Stats_82E92D78;

typedef struct Entry_82E92D78 {
    void *data;
    Stats_82E92D78 *stats;
    int diff1, change, diff2, flag, diff3, reserved, type, ready;
} Entry_82E92D78;

typedef struct History_82E92D78 {
    int active, count, reserved;
    float first, second;
    int values[5];
} History_82E92D78;

typedef struct Track_82E92D78 {
    Entry_82E92D78 *entries;
    unsigned int capacity;
    int width, height;
    unsigned int bytes, head, tail, count;
    int enabled;
    History_82E92D78 history;
} Track_82E92D78;

extern void fn_82E91B28(Stats_82E92D78 *, void *, int, int);
extern int fn_82E92718(Stats_82E92D78 *, Stats_82E92D78 *, unsigned int, float *, float *);
extern void fn_82E92350(Track_82E92D78 *);
extern void fn_82E92C20(Track_82E92D78 *);
extern History_82E92D78 *fn_82E91F20(History_82E92D78 *);

static int changed(Stats_82E92D78 *a, Stats_82E92D78 *b, float *ratio)
{
    if (b && a->valid && b->valid) {
        *ratio = a->value / (b->value + 0.01f);
        if (*ratio > 1.2)
            return 1;
    }
    return 0;
}

void fn_82E92D78(Track_82E92D78 *t)
{
    unsigned int pending, n;
    if (t->tail == t->head)
        return;
    if (t->tail >= t->head)
        pending = t->tail - t->head;
    else
        pending = t->capacity - t->head + t->tail;
    for (n = 0; n < pending; n++) {
        unsigned int current = t->head;
        unsigned int i1, i2, i3;
        Entry_82E92D78 *e = &t->entries[current];
        Entry_82E92D78 *prev, *second, *third;
        float a, b;
        fn_82E91B28(e->stats, e->data, t->height, t->width);
        if (t->count > 0) {
            i1 = current ? current - 1 : t->capacity - 1;
            prev = &t->entries[i1];
            {
                Stats_82E92D78 *stats = e->stats;
                e->change = changed(stats, prev->stats, &a);
                e->diff1 = fn_82E92718(stats, prev->stats, t->bytes, &a, &b);
            }
        }
        if (t->count > 1) {
            i2 = i1 ? i1 - 1 : t->capacity - 1;
            second = &t->entries[i2];
            e->diff2 = fn_82E92718(e->stats, second->stats, t->bytes, &a, &b);
        }
        if (t->count > 2) {
            i3 = i2 ? i2 - 1 : t->capacity - 1;
            third = &t->entries[i3];
            e->diff3 = fn_82E92718(e->stats, third->stats, t->bytes, &a, &b);
        }
        e->ready = 1;
        t->count++;
        t->head = t->count % t->capacity;
        if (t->enabled)
            fn_82E92350(t);
        if (t->count >= 4) {
            if (t->enabled) {
                History_82E92D78 *h;
                fn_82E92C20(t);
                h = &t->history;
                if (h->active) {
                    int limit = t->count - 3;
                    unsigned int index;
                    int i;
                    if (t->history.count < limit)
                        limit = t->history.count;
                    if (limit >= (int)t->capacity - 3)
                        limit = t->capacity - 3;
                    index = i3;
                    for (i = 0; i < limit; ++i) {
                        t->entries[index].type = 4;
                        if (!index)
                            index = t->capacity;
                        index--;
                    }
                    if (h->count > 0)
                        h = fn_82E91F20(h);
                    h->active = 0;
                    h->count = 0;
                    h->first = 0.0f;
                    h->values[0] = 0;
                    h->second = 0.0f;
                    h->values[1] = 0;
                    h->values[2] = 0;
                    h->values[3] = 0;
                    h->values[4] = 0;
                }
            }
            if (second->diff1) {
                if (second->change && (!e->diff3 || changed(second->stats, e->stats, &a))) {
                    second->type = 3;
                    if (prev->flag) {
                        prev->type = 3;
                        e->diff1 = 0;
                        e->type = 0;
                    } else {
                        prev->diff1 = 0;
                        prev->type = 0;
                    }
                } else if (!third->type && prev->diff2 && e->diff3 && !prev->diff1 && !e->diff1)
                    second->type = 2;
            }
        }
    }
}
