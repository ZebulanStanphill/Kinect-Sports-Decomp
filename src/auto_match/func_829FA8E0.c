// mth_element: quickselect over a run of vectors keyed by their y component. Partitions
// a[start + 1 .. start + n) against the pivot a[start] (flags from a vector compare, stored as
// words), then narrows the range towards the k-th element; the pivot ends up swapped into place.
// Gives up with a debug message after n * n partition passes.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
void __stvewx(__vector4 v, void *base, int offset);
void __dcbt(int offset, const void *base);

void fn_82A2B528(const unsigned short *message);

int fn_829FA8E0(__vector4 *a, int k, int start, int n)
{
    int below[4796];
    __int64 iterations = 0;
    __int64 maxIterations = (__int64)n * n;
    int i;
    int j;
    int end;
    int count;
    __vector4 pivot;
    __vector4 t;

    while (iterations < maxIterations) {
        pivot = a[start];
        end = start + n;
        iterations++;
        for (i = start + 1; i < end; i++) {
            __dcbt(0x80, &a[i]);
            __dcbt(0x80, &below[i]);
            __stvewx(__vpermwi(__vcmpgtfp(pivot, a[i]), 85), &below[i], 0);
        }
        j = start + 1;
        for (i = start + 1; i < end; i++) {
            __dcbt(0x80, &a[i]);
            __dcbt(0x80, &below[i]);
            if (below[i] == -1) {
                if (j != i) {
                    t = a[j];
                    a[j] = a[i];
                    a[i] = t;
                }
                j++;
            }
        }
        count = j - start - 1;
        if (count == k) {
            t = a[start];
            a[start] = a[j - 1];
            a[j - 1] = t;
            goto found;
        }
        if (count <= 0) {
            k--;
            start = start + 1;
            n--;
            if (k == 0)
                goto found;
        } else if (count > k) {
            a[start] = a[j - 1];
            n = count;
        } else if (count < k) {
            k = k - count - 1;
            n = n - count - 1;
            start = j;
        }
    }
    fn_82A2B528(L"mth_element: maximum iteration count exceeded.\n");
    return 0;
found:
    return 1;
}
