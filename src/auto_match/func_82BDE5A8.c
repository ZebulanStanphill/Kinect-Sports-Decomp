typedef struct Entry_82BDE5A8 {
    int v[4];
} Entry_82BDE5A8;

extern int lbl_8329EC80;
extern int fn_82BDE2B0(int level, int a, int *base, Entry_82BDE5A8 *e);

void fn_82BDE5A8(int n, int m, int target, int *base, int *a, int *levels, int *order, int *pos,
                 int *bits, Entry_82BDE5A8 *tbl)
{
    int total = 0;
    int stride;
    int i;
    int j;
    int lev;
    int next;
    int lim;
    int k;

    *pos = 0;
    lim = (m >> 1) - 1;
    if (lim > 0) {
        do {
            k = *pos;
            *pos = k + 1;
            levels[order[k]]++;
        } while (k + 1 < lim);
    }
    stride = lbl_8329EC80;
    for (i = 0; i < n; i++) {
        lev = levels[i];
        if (lev < 7 && lev >= 0) {
            bits[i] = fn_82BDE2B0(lev, a[i], base + i * stride, tbl + i);
        } else {
            bits[i] = 0;
        }
        total += bits[i];
    }
    while (total < target && *pos > 0) {
        j = order[--*pos];
        if (--levels[j] < 0) {
            levels[j] = 0;
        }
        lev = levels[j];
        total -= bits[j];
        if (lev < 7 && lev >= 0) {
            bits[j] = fn_82BDE2B0(lev, a[j], base + j * stride, tbl + j);
        } else {
            bits[j] = 0;
        }
        total += bits[j];
    }
    while (total > target) {
        next = *pos + 1;
        if (next >= m) {
            break;
        }
        j = order[*pos];
        total -= bits[j];
        lev = ++levels[j];
        if (lev < 7 && lev >= 0) {
            bits[j] = fn_82BDE2B0(lev, a[j], base + j * stride, tbl + j);
        } else {
            bits[j] = 0;
        }
        *pos = next;
        total += bits[j];
    }
}
