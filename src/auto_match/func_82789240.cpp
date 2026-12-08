/* Sorts arr->data[start..end) with an explicit-stack quicksort (median-of-three pivot, insertion sort for
   short ranges), ordering the indices with the table comparator fn_82788788. */
struct Table_82789240;

struct Less_82789240 {
    int unk0;
    Table_82789240 *table;
};

struct Array_82789240 {
    unsigned int *data;
};

extern "C" unsigned char fn_82788788(Less_82789240 *self, unsigned int a, unsigned int b);

static __forceinline void Swap_82789240(unsigned int &a, unsigned int &b)
{
    unsigned int temp = a;
    a = b;
    b = temp;
}

extern "C" void fn_82789240(Array_82789240 *arr, unsigned int start, unsigned int end, Less_82789240 less)
{
    int stack[80];
    int *top;
    int base;
    int limit;
    int len;
    int i;
    int j;
    int pivot;

    if (end - start < 2)
        return;
    top = stack;
    base = start;
    limit = end;
    for (;;) {
        len = limit - base;
        if (len > 9) {
            pivot = base + len / 2;
            Swap_82789240(arr->data[base], arr->data[pivot]);
            i = base + 1;
            j = limit - 1;
            if (fn_82788788(&less, arr->data[j], arr->data[i]))
                Swap_82789240(arr->data[j], arr->data[i]);
            if (fn_82788788(&less, arr->data[base], arr->data[i]))
                Swap_82789240(arr->data[base], arr->data[i]);
            if (fn_82788788(&less, arr->data[j], arr->data[base]))
                Swap_82789240(arr->data[j], arr->data[base]);
            for (;;) {
                do {
                    i++;
                } while (fn_82788788(&less, arr->data[i], arr->data[base]));
                do {
                    j--;
                } while (fn_82788788(&less, arr->data[base], arr->data[j]));
                if (i > j)
                    break;
                Swap_82789240(arr->data[i], arr->data[j]);
            }
            Swap_82789240(arr->data[base], arr->data[j]);
            if (j - base > limit - i) {
                top[0] = base;
                top[1] = j;
                base = i;
            } else {
                top[0] = i;
                top[1] = limit;
                limit = j;
            }
            top += 2;
        } else {
            j = base;
            for (i = j + 1; i < limit; j = i, i++) {
                for (; fn_82788788(&less, arr->data[j + 1], arr->data[j]); j--) {
                    Swap_82789240(arr->data[j + 1], arr->data[j]);
                    if (j == base)
                        break;
                }
            }
            if (top > stack) {
                top -= 2;
                base = top[0];
                limit = top[1];
            } else {
                break;
            }
        }
    }
}
