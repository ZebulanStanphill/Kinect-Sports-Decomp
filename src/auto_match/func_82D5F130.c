typedef struct {
    unsigned data[8];
} Record;

static __forceinline void copy(Record *dst, const Record *src)
{
    int i;
    unsigned *a = dst->data;
    for (i = 0; i < 8; i += 4) {
        a[i] = src->data[i];
        a[i + 1] = src->data[i + 1];
        a[i + 2] = src->data[i + 2];
        a[i + 3] = src->data[i + 3];
    }
}

static __forceinline void swap(Record *x, Record *y)
{
    Record tmp;
    copy(&tmp, x);
    copy(x, y);
    copy(y, &tmp);
}

void fn_82D5F130(Record *items, int first, int last, void *context)
{
    int i = first, j = last;
    Record pivot;
    copy(&pivot, &items[(first + last) >> 1]);
    do {
        while (items[i].data[0] < pivot.data[0])
            ++i;
        while (pivot.data[0] < items[j].data[0])
            --j;
        if (j < i)
            break;
        if (j != i) {
            swap(&items[j], &items[i]);
        }
        --j;
        ++i;
    } while (i <= j);
    if (first < j)
        fn_82D5F130(items, first, j, context);
    if (i < last)
        fn_82D5F130(items, i, last, context);
}
