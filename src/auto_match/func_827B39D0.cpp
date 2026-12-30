typedef bool (*Less_827B39D0)(void *a, void *b);

struct Array_827B39D0 {
    void **items;

    void *&operator[](int i)
    {
        return items[i];
    }
};

static __forceinline void swap_827B39D0(void *&a, void *&b)
{
    void *tmp = a;
    a = b;
    b = tmp;
}

extern "C" void fn_827B39D0(Array_827B39D0 *arr, unsigned int start, unsigned int end, Less_827B39D0 less)
{
    int stack[80];
    int *top;
    int base;
    int limit;

    if (end - start < 2) {
        return;
    }
    top = stack;
    base = start;
    limit = end;
    for (;;) {
        int len = limit - base;
        int i;
        int j;

        if (len > 9) {
            int pivot = base + len / 2;
            swap_827B39D0((*arr)[base], (*arr)[pivot]);
            i = base + 1;
            j = limit - 1;
            if (less((*arr)[j], (*arr)[i])) {
                swap_827B39D0((*arr)[j], (*arr)[i]);
            }
            if (less((*arr)[base], (*arr)[i])) {
                swap_827B39D0((*arr)[base], (*arr)[i]);
            }
            if (less((*arr)[j], (*arr)[base])) {
                swap_827B39D0((*arr)[j], (*arr)[base]);
            }
            for (;;) {
                do {
                    i++;
                } while (less((*arr)[i], (*arr)[base]));
                do {
                    j--;
                } while (less((*arr)[base], (*arr)[j]));
                if (i > j) {
                    break;
                }
                swap_827B39D0((*arr)[i], (*arr)[j]);
            }
            swap_827B39D0((*arr)[base], (*arr)[j]);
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
            i = j + 1;
            for (; i < limit; j = i, i++) {
                for (; less((*arr)[j + 1], (*arr)[j]); j--) {
                    swap_827B39D0((*arr)[j + 1], (*arr)[j]);
                    if (j == base) {
                        break;
                    }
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
