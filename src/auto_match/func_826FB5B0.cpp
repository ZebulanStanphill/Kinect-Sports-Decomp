struct Item_826FB5B0 {
    int pad00;
    int refs; /* 0x04 */
    char pad08[0x88];
    short depth; /* 0x90 */
};

extern "C" void fn_8267C498(Item_826FB5B0 *item);

// Intrusive reference: AddRef inline, Release out of line.
struct Ref_826FB5B0 {
    Item_826FB5B0 *p;

    operator Item_826FB5B0 *() const
    {
        return p;
    }

    Ref_826FB5B0(const Ref_826FB5B0 &other)
    {
        if (other) {
            other.p->refs++;
        }
        p = other.p;
    }

    ~Ref_826FB5B0()
    {
        if (p) {
            fn_8267C498(p);
        }
    }

    __forceinline Ref_826FB5B0 &operator=(const Ref_826FB5B0 &other)
    {
        if (other) {
            other.p->refs++;
        }
        if (p) {
            fn_8267C498(p);
        }
        p = other.p;
        return *this;
    }
};

struct Array_826FB5B0 {
    Ref_826FB5B0 *data;

    Ref_826FB5B0 &operator[](int i)
    {
        return data[i];
    }
};

static __forceinline void swap_826FB5B0(Ref_826FB5B0 &a, Ref_826FB5B0 &b)
{
    Ref_826FB5B0 tmp(a);
    a = b;
    b = tmp;
}

static __forceinline bool less_826FB5B0(const Ref_826FB5B0 &a, const Ref_826FB5B0 &b)
{
    return a.p->depth < b.p->depth;
}

extern "C" void fn_826FB5B0(Array_826FB5B0 *arr, unsigned int start, unsigned int end)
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
            swap_826FB5B0((*arr)[base], (*arr)[pivot]);
            i = base + 1;
            j = limit - 1;
            if (less_826FB5B0((*arr)[j], (*arr)[i])) {
                swap_826FB5B0((*arr)[j], (*arr)[i]);
            }
            if (less_826FB5B0((*arr)[base], (*arr)[i])) {
                swap_826FB5B0((*arr)[base], (*arr)[i]);
            }
            if (less_826FB5B0((*arr)[j], (*arr)[base])) {
                swap_826FB5B0((*arr)[j], (*arr)[base]);
            }
            for (;;) {
                do {
                    i++;
                } while (less_826FB5B0((*arr)[i], (*arr)[base]));
                do {
                    j--;
                } while (less_826FB5B0((*arr)[base], (*arr)[j]));
                if (i > j) {
                    break;
                }
                swap_826FB5B0((*arr)[i], (*arr)[j]);
            }
            swap_826FB5B0((*arr)[base], (*arr)[j]);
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
                for (; less_826FB5B0((*arr)[j + 1], (*arr)[j]); j--) {
                    swap_826FB5B0((*arr)[j + 1], (*arr)[j]);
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
