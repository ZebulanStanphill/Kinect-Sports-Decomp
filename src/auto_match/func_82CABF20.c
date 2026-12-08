typedef union {
    int t[20];
    __int64 q[10];
} Table_82CABF20;

int fn_82CABF20(unsigned int *p, int n)
{
    Table_82CABF20 tab;
    int last;
    int i;
    int j;
    unsigned int len;
    int sh;
    int bit;
    int v;
    int nv;
    int k;

    last = 0;
    p[0] = (p[0] & 0x3f) | (n << 6);
    for (k = 0; k < 10; k++) {
        tab.q[k] = 0;
    }
    tab.t[0] = 0x100000;
    for (i = 0; i < n; i++) {
        len = p[i + 1] & 0x3f;
        if (len >= 20) {
            return -3;
        }
        sh = 20 - len;
        bit = 1 << sh;
        v = tab.t[len];
        p[i + 1] = ((v >> sh) << 6) | len;
        if (v & bit) {
            nv = tab.t[len - 1];
        } else {
            nv = v + bit;
        }
        tab.t[len] = nv;
        if (nv == 0x100000) {
            last = len;
        }
        for (j = len - 1; j > last; j--) {
            if (tab.t[j] != v) {
                break;
            }
            bit <<= 1;
            if (tab.t[j] & bit) {
                tab.t[j] = tab.t[j - 1];
            } else {
                tab.t[j] = tab.t[j] + bit;
            }
            if (tab.t[j] == 0x100000) {
                last = j;
            }
        }
        for (j = len + 1; j < 20; j++) {
            if (tab.t[j] != v) {
                break;
            }
            tab.t[j] = nv;
        }
    }
    return 0;
}
