extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);

typedef int (*Compare_82F6F440)(void *, const void *, const void *);

static __forceinline void swapBytes(char *a, char *b, unsigned int size)
{
    if (a != b) {
        while (size--) {
            char tmp = *a;
            *a++ = *b;
            *b++ = tmp;
        }
    }
}

static __forceinline void sortSmall(char *lo, char *hi, unsigned int size, Compare_82F6F440 compare,
                                    void *context)
{
    while (hi > lo) {
        char *p, *max = lo;
        for (p = lo + size; p <= hi; p += size)
            if (compare(context, p, max) > 0)
                max = p;
        swapBytes(max, hi, size);
        hi -= size;
    }
}

void fn_82F6F440(void *base, unsigned int count, unsigned int size, Compare_82F6F440 compare, void *context)
{
    char *lo, *hi, *mid, *left, *right;
    char *lowStack[32], *highStack[32];
    unsigned int n;
    int depth;
    if (!base && count) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    if (!size) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    if (!compare) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    if (count < 2)
        return;
    depth = 0;
    lo = (char *)base;
    hi = lo + size * (count - 1);
partition:
    n = (hi - lo) / size + 1;
    if (n <= 8) {
        sortSmall(lo, hi, size, compare, context);
    } else {
        mid = lo + (n / 2) * size;
        if (compare(context, lo, mid) > 0)
            swapBytes(lo, mid, size);
        if (compare(context, lo, hi) > 0)
            swapBytes(lo, hi, size);
        if (compare(context, mid, hi) > 0)
            swapBytes(mid, hi, size);
        left = lo;
        right = hi;
        for (;;) {
            if (mid > left) {
                do {
                    left += size;
                } while (left < mid && compare(context, left, mid) <= 0);
            }
            if (mid <= left) {
                do {
                    left += size;
                } while (left <= hi && compare(context, left, mid) <= 0);
            }
            do {
                right -= size;
            } while (right > mid && compare(context, right, mid) > 0);
            if (left > right)
                break;
            swapBytes(left, right, size);
            if (mid == right)
                mid = left;
        }
        right += size;
        if (mid < right) {
            do {
                right -= size;
            } while (right > mid && compare(context, right, mid) == 0);
        }
        if (mid >= right) {
            do {
                right -= size;
            } while (right > lo && compare(context, right, mid) == 0);
        }
        // Defer the larger partition so the stack depth stays logarithmic.
        if (right - lo >= hi - left) {
            if (lo < right) {
                lowStack[depth] = lo;
                highStack[depth] = right;
                ++depth;
            }
            if (left < hi) {
                lo = left;
                goto partition;
            }
        } else {
            if (left < hi) {
                lowStack[depth] = left;
                highStack[depth] = hi;
                ++depth;
            }
            if (lo < right) {
                hi = right;
                goto partition;
            }
        }
    }
    if (--depth >= 0) {
        lo = lowStack[depth];
        hi = highStack[depth];
        goto partition;
    }
}
