struct Point_8277D350 {
    float x, y;
};

template <class T> struct Array_8277D350 {
    unsigned count, capacity, reserved;
    T **pages;

    T &operator[](int i)
    {
        T **base = pages;
        unsigned slot = i & 1023;
        return base[(unsigned)i >> 10][slot];
    }
};

struct Less_8277D350 {
    Array_8277D350<Point_8277D350> *points;

    bool operator()(unsigned a, unsigned b) const
    {
        return (*points)[a].y < (*points)[b].y;
    }
};

static __forceinline void swap_8277D350(unsigned &a, unsigned &b)
{
    unsigned tmp(a);
    a = b;
    b = tmp;
}

extern "C" void fn_8277D350(Array_8277D350<unsigned> *arr, unsigned int start, unsigned int end,
                            Less_8277D350 less)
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
            swap_8277D350((*arr)[base], (*arr)[pivot]);
            i = base + 1;
            j = limit - 1;
            if (less((*arr)[j], (*arr)[i])) {
                swap_8277D350((*arr)[j], (*arr)[i]);
            }
            if (less((*arr)[base], (*arr)[i])) {
                swap_8277D350((*arr)[base], (*arr)[i]);
            }
            if (less((*arr)[j], (*arr)[base])) {
                swap_8277D350((*arr)[j], (*arr)[base]);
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
                swap_8277D350((*arr)[i], (*arr)[j]);
            }
            swap_8277D350((*arr)[base], (*arr)[j]);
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
                    swap_8277D350((*arr)[j + 1], (*arr)[j]);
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
