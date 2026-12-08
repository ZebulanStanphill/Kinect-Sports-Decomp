typedef struct Vec_82BC0618 {
    unsigned int capacity;
    unsigned int size;
    int *data;
} Vec_82BC0618;

typedef struct Table_82BC0618 {
    unsigned int count;
    unsigned int pad4;
    Vec_82BC0618 **buckets;
} Table_82BC0618;

typedef struct Iter_82BC0618 {
    Table_82BC0618 *table;
    unsigned int bucket;
    Vec_82BC0618 *vec;
    int index;
    int value;
} Iter_82BC0618;

extern int *fn_82BC0088(Vec_82BC0618 *v, unsigned int i);

static __forceinline int *At(Vec_82BC0618 *v, unsigned int i)
{
    if (i < v->size) return v->data + i;
    return fn_82BC0088(v, i);
}
void fn_82BC0618(Iter_82BC0618 *it)
{
    int i = it->index;
    for (;;) {
        if (i >= 0) {
            it->index = i - 1;
            it->value = *At(it->vec, i);
            return;
        }
        {
            Table_82BC0618 *t = it->table;
            Vec_82BC0618 *v;
            do {
                unsigned int b = ++it->bucket;
                if (b >= t->count) {
                    it->value = 0;
                    return;
                }
                v = t->buckets[b];
                it->vec = v;
            } while (v == 0 || v->size == 0);
            i = v->size - 1;
        }
    }
}
