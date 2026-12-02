extern int fn_82A6C470();
extern void *memset(void *, int, unsigned);
extern float lbl_8208EDAC;

int fn_82A6C5D8(char *p1, unsigned char *p2, int n, int m, int *dst, int x, int y)
{
    int hr = 0;
    int total;
    int i;
    int off;
    int j;
    if (p1 != 0 && p2 != 0 && dst != 0 && n >= 1 && n <= m) {
        float *fd = (float *)dst;
        float sc;
        total = n * n;
        memset(dst, 0, total * 4);
        for (i = 0; i < n; i++) {
            *(int *)((char *)dst + ((n + 1) << 2) * i) = p2[i] == 0 ? 0xc0000000 : 0x40000000;
        }
        off = 0;
        for (j = 0; j < n; j++) {
            i = j;
            hr = fn_82A6C470(p1 + off, dst, i + 1, n, x, y);
            if (hr < 0)
                return hr;
            off = i + off;
        }
        for (i = 0; i < total; i++) {
            int v = dst[i];
            if (v >= 0)
                v += 0x200000;
            else
                v += 0x1fffff;
            dst[i] = v & 0xffc00000;
        }
        sc = lbl_8208EDAC;
        for (i = 0; i < total; i++) {
            fd[i] = (float)dst[i] * sc;
        }
        return hr;
    }
    return 0x80070057;
}
