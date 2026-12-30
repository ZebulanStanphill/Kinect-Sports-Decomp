void *memset(void *, int, unsigned int);
int abs(int value);

void fn_82EFB028(const unsigned char *cur, int curStride, const unsigned char *ref, int refStride, int *out)
{
    int i;
    const unsigned char *c = cur;
    const unsigned char *r = ref;
    memset(out, 0, 10 * sizeof(int));
    for (i = 0; i < 2; i++) {
        out[0] += abs(c[0] - r[0]);
        out[0] += abs(c[1] - r[1]);
        out[1] += abs(c[2] - r[2]);
        out[1] += abs(c[3] - r[3]);
        out[5] += abs(c[4] - r[4]);
        out[5] += abs(c[5] - r[5]);
        out[6] += abs(c[6] - r[6]);
        out[6] += abs(c[7] - r[7]);
        c += curStride;
        r += refStride;
    }
    for (i = 0; i < 2; i++) {
        out[2] += abs(c[0] - r[0]);
        out[2] += abs(c[1] - r[1]);
        out[3] += abs(c[2] - r[2]);
        out[3] += abs(c[3] - r[3]);
        out[7] += abs(c[4] - r[4]);
        out[7] += abs(c[5] - r[5]);
        out[8] += abs(c[6] - r[6]);
        out[8] += abs(c[7] - r[7]);
        c += curStride;
        r += refStride;
    }
    out[4] = out[0] + out[1] + out[2] + out[3];
    out[9] = out[5] + out[6] + out[7] + out[8];
}
