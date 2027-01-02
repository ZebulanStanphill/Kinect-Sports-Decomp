extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
typedef int (*Compare)(const void *, const void *);

static __forceinline void swap_bytes(char *a, char *b, unsigned width)
{
    if (a != b) {
        while (width--) {
            char t = *a;
            *a++ = *b;
            *b++ = t;
        }
    }
}

static __forceinline void short_sort(char *lo, char *hi, unsigned width, Compare cmp)
{
    while (hi > lo) {
        char *max = lo, *p;
        for (p = lo + width; p <= hi; p += width)
            if (cmp(p, max) > 0)
                max = p;
        swap_bytes(max, hi, width);
        hi -= width;
    }
}

void fn_82F65FE0(void *base, unsigned count, unsigned width, Compare cmp)
{
    char *lo, *hi, *mid, *left, *right;
    unsigned n;
    char *low[30], *high[30];
    int top;
    if (!base && count) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    if (!width) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    if (!cmp) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }

    if (count < 2)
        return;
    top = 0;
    lo = base;
    hi = lo + (count - 1) * width;
sort:
    n = (hi - lo) / width + 1;
    if (n <= 8)
        short_sort(lo, hi, width, cmp);
    else {
        mid = lo + (n / 2) * width;
        if (cmp(lo, mid) > 0)
            swap_bytes(lo, mid, width);
        if (cmp(lo, hi) > 0)
            swap_bytes(lo, hi, width);
        if (cmp(mid, hi) > 0)
            swap_bytes(mid, hi, width);
        left = lo;
        right = hi;
        for (;;) {
            if (mid > left) {
                do {
                    left += width;
                } while (left < mid && cmp(left, mid) <= 0);
            }
            if (mid <= left) {
                do {
                    left += width;
                } while (left <= hi && cmp(left, mid) <= 0);
            }
            do {
                right -= width;
            } while (right > mid && cmp(right, mid) > 0);
            if (left > right)
                break;
            swap_bytes(left, right, width);
            if (mid == right)
                mid = left;
        }
        right += width;
        if (mid < right) {
            do {
                right -= width;
            } while (right > mid && cmp(right, mid) == 0);
        }
        if (mid >= right) {
            do {
                right -= width;
            } while (right > lo && cmp(right, mid) == 0);
        }
        if (right - lo >= hi - left) {
            if (lo < right) {
                low[top] = lo;
                high[top] = right;
                ++top;
            }
            if (left < hi) {
                lo = left;
                goto sort;
            }
        } else {
            if (left < hi) {
                low[top] = left;
                high[top] = hi;
                ++top;
            }
            if (lo < right) {
                hi = right;
                goto sort;
            }
        }
    }
    if (--top >= 0) {
        lo = low[top];
        hi = high[top];
        goto sort;
    }
}
