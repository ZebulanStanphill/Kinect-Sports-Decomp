typedef struct Entry_827673B0 {
    unsigned short key;
    unsigned short value;
} Entry_827673B0;

typedef struct Array_827673B0 {
    Entry_827673B0 *data;
} Array_827673B0;

static __forceinline void Swap(Entry_827673B0 *a, Entry_827673B0 *b)
{
    Entry_827673B0 t = *a;
    *a = *b;
    *b = t;
}

void fn_827673B0(Array_827673B0 *array, unsigned int first, unsigned int last)
{
    int stack[80];
    int *sp;
    int lo;
    int hi;
    int i;
    int j;
    int k;

    if (last - first < 2) {
        return;
    }
    sp = stack;
    lo = first;
    hi = last;
    for (;;) {
        if (hi - lo > 9) {
            int mid = lo + (hi - lo) / 2;
            unsigned short pivot;

            Swap(&array->data[lo], &array->data[mid]);
            i = lo + 1;
            j = hi - 1;
            if (array->data[j].key < array->data[i].key) {
                Swap(&array->data[j], &array->data[i]);
            }
            if (array->data[lo].key < array->data[i].key) {
                Swap(&array->data[lo], &array->data[i]);
            }
            if (array->data[j].key < array->data[lo].key) {
                Swap(&array->data[j], &array->data[lo]);
            }
            for (;;) {
                pivot = array->data[lo].key;
                do {
                    i++;
                } while (array->data[i].key < pivot);
                do {
                    j--;
                } while (pivot < array->data[j].key);
                if (i > j) {
                    break;
                }
                Swap(&array->data[i], &array->data[j]);
            }
            Swap(&array->data[lo], &array->data[j]);
            if (j - lo > hi - i) {
                sp[0] = lo;
                sp[1] = j;
                lo = i;
            } else {
                sp[1] = hi;
                hi = j;
                sp[0] = i;
            }
            sp += 2;
        } else {
            k = lo;
            for (i = lo + 1; i < hi; i++) {
                while (array->data[k + 1].key < array->data[k].key) {
                    Swap(&array->data[k + 1], &array->data[k]);
                    if (k == lo) {
                        break;
                    }
                    k--;
                }
                k = i;
            }
            if (sp <= stack) {
                return;
            }
            sp -= 2;
            lo = sp[0];
            hi = sp[1];
        }
    }
}
