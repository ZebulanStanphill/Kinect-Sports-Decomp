typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

static float distSq(const __vector4 *p, const __vector4 *center)
{
    __vector4 d = __vsubfp(*p, *center);
    float r;
    __stvewx(__vmsum3fp(d, d), &r, 0);
    return r;
}

static unsigned char closer(const __vector4 *a, const __vector4 *b, const __vector4 *center)
{
    return distSq(a, center) < distSq(b, center);
}

void fn_82D10EF8(__vector4 *a, int lo, int hi, const __vector4 *center)
{
    int i, j;
    __vector4 pivot;
begin:
    j = hi;
    i = lo;
    pivot = a[(lo + hi) >> 1];
    do {
        while (closer(&a[i], &pivot, center)) i++;
        while (closer(&pivot, &a[j], center)) j--;
        if (j < i) break;
        if (j != i) {
            __vector4 t = a[j];
            a[j] = a[i];
            a[i] = t;
        }
        j--;
        i++;
    } while (i <= j);
    if (lo < j) fn_82D10EF8(a, lo, j, center);
    if (i < hi) {
        lo = i;
        goto begin;
    }
}
