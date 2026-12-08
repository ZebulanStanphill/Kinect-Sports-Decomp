typedef union {
    unsigned __int64 q[10];
    int v[20];
} Tbl_82F44C18;

void fn_82F44C18(int *lens, int stride, int count, int *out, int outStride)
{
    Tbl_82F44C18 t;
    int last;
    int i;
    int k;
    int m;
    int *p;

    last = 0;
    for (k = 0; k < 10; k++) {
        t.q[k] = 0;
    }
    t.v[0] = 0x100000;
    if (count > 0) {
        p = lens - stride;
        for (i = 0; i < count; i++) {
            int len;
            int shift;
            int bit;
            int code;
            int next;
            int j;

            p += stride;
            len = *p;
            if (len >= 20) {
                return;
            }
            shift = 20 - len;
            bit = 1 << shift;
            code = t.v[len];
            *out = code >> shift;
            out += outStride;
            m = bit & code;
            next = m ? t.v[len - 1] : bit + code;
            t.v[len] = next;
            if (next == 0x100000) {
                last = len;
            }
            for (j = len - 1; j > last; j--) {
                int v = t.v[j];
                if (v != code) {
                    break;
                }
                bit <<= 1;
                m = v & bit;
                t.v[j] = m ? t.v[j - 1] : v + bit;
                if (t.v[j] == 0x100000) {
                    last = j;
                }
            }
            for (j = len + 1; j < 20; j++) {
                if (t.v[j] != code) {
                    break;
                }
                t.v[j] = next;
            }
        }
    }
}
