
typedef struct Item_8272D148 {
    int a, b, c, d, e;
} Item_8272D148;

typedef struct Array_8272D148 {
    Item_8272D148 *data;
    unsigned size;
} Array_8272D148;

extern int fn_8272C128(Item_8272D148 *, void *);

unsigned fn_8272D148(Array_8272D148 *self, void *key)
{
    unsigned high, low, previous, mid;
    int cmp;
    if (self->size == 0)
        return 0;
    low = 0;
    high = self->size - 1;
    previous = 0;
    if (high != 0)
        do {
            if (high == -1)
                break;
            mid = (high + low) >> 1;
            cmp = fn_8272C128(&self->data[mid], key);
            if (cmp == 0)
                return mid;
            if (cmp < 0) {
                previous = low;
                low = mid + 1;
            } else
                high = mid - 1;
        } while (low < high);
    if (low == high && fn_8272C128(&self->data[low], key) == 0)
        return low;
    if (previous < high) {
        Item_8272D148 *data = self->data;
        do {
            if (fn_8272C128(&data[previous + 1], key) >= 0)
                break;
            previous++;
        } while (previous < high);
    }
    return previous;
}
