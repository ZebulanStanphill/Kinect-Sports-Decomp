extern int fn_82A5CF88(int a, int b, int c, unsigned int d, int e, int f, unsigned int *out);
extern int fn_82A76808(int a, int b, int c, int d, unsigned int *out);

int fn_82A5D068(int p1, int p2, int p3, int p4, int p5, int p6, int p7, unsigned int *p8, int p9, int p10)
{
    unsigned int tmp = 0;
    unsigned int result = 0;
    int hr = fn_82A76808(p2, p3, p5, p6, &tmp);
    if (hr >= 0) {
        hr = fn_82A5CF88(p1, p9, p4, tmp, p7, p10, &result);
        if (hr >= 0)
            *p8 = result;
    }
    return hr;
}
