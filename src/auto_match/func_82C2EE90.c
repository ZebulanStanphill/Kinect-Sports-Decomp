extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int lbl_820F9C18[];
extern int lbl_820F9D18[];

#define MULT_BP2(a, b) ((int)(((__int64)(a) * (b)) >> 30))

int fn_82C2EE90(char *angles, int *data, int n, int stride, int *rowA, int *rowB)
{
    int i, j;
    int cosv, sinv;

    if (n > 1) {
        for (i = 0; i < n - 1; i++) {
            cosv = lbl_820F9C18[angles[i] + 32];
            sinv = lbl_820F9D18[angles[i] + 32];
            memcpy(rowA, &data[i * stride], n * sizeof(int));
            memcpy(rowB, &data[(n - 1) * stride], n * sizeof(int));
            for (j = 0; j < n; j++) {
                data[i * stride + j] = MULT_BP2(rowA[j], cosv) + MULT_BP2(rowB[j], sinv);
                data[(n - 1) * stride + j] = MULT_BP2(rowB[j], cosv) + MULT_BP2(rowA[j], -sinv);
            }
        }
    }
    return 0;
}
