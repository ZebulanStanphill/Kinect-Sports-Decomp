/* Quick sort of a slice of a paged array (64 items of 8 bytes per page) with a
 * comparison callback. */
struct Item_827B0D18 {
    unsigned short first, second;
    int value;
};

typedef bool (*Less_827B0D18)(const Item_827B0D18 &a, const Item_827B0D18 &b);

struct Array_827B0D18 {
    int m_00;
    int m_04;
    int m_08;
    Item_827B0D18 **pages; /* 0x0c */

    Item_827B0D18 &operator[](int i)
    {
        Item_827B0D18 **base = pages;
        unsigned slot = i & 63;
        return base[(unsigned)i >> 6][slot];
    }
};

static __forceinline void swap_827B0D18(Item_827B0D18 &a, Item_827B0D18 &b)
{
    Item_827B0D18 tmp(a);
    a = b;
    b = tmp;
}

extern "C" void fn_827B0D18(Array_827B0D18 *arr, unsigned int start, unsigned int end, Less_827B0D18 less)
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
            swap_827B0D18((*arr)[base], (*arr)[pivot]);
            i = base + 1;
            j = limit - 1;
            if (less((*arr)[j], (*arr)[i])) {
                swap_827B0D18((*arr)[j], (*arr)[i]);
            }
            if (less((*arr)[base], (*arr)[i])) {
                swap_827B0D18((*arr)[base], (*arr)[i]);
            }
            if (less((*arr)[j], (*arr)[base])) {
                swap_827B0D18((*arr)[j], (*arr)[base]);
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
                swap_827B0D18((*arr)[i], (*arr)[j]);
            }
            swap_827B0D18((*arr)[base], (*arr)[j]);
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
                    swap_827B0D18((*arr)[j + 1], (*arr)[j]);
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
