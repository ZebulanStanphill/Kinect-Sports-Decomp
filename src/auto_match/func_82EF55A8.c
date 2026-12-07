typedef void (*CostFn_82EF55A8)(void *cur, void *ref, int pos, int stride, int *costA, int *costB);

typedef struct Search_82EF55A8 {
    char pad0[0x6da4];
    int keepLast; /* 0x6da4 */
    char pad6da8[0x6dd0 - 0x6da8];
    int maxCandidates; /* 0x6dd0 */
    char pad6dd4[0x6dd8 - 0x6dd4];
    int threshold; /* 0x6dd8 */
    char pad6ddc[0x6f38 - 0x6ddc];
    CostFn_82EF55A8 cost; /* 0x6f38 */
} Search_82EF55A8;

int fn_82EF55A8(Search_82EF55A8 *s, void *cur, void *ref, int pos, int stride, int unused6, int unused7,
                int unused8, int xMin, int xMax, int yMin, int yMax, int *listA, int *listB)
{
    int maxCount;
    int costA;
    int costB;
    int candA;
    int candB;
    int countA;
    int countB;
    int rowPos;
    int x;
    int y;
    int i;
    int j;

    maxCount = s->maxCandidates;
    s->cost(cur, ref, pos, stride, &costA, &costB);
    listA[0] = costA;
    listB[0x40] = 0;
    listB[0] = costB;
    listB[0x20] = 0;
    listA[0x40] = 0;
    listA[0x20] = 0;
    if (s->keepLast != 0) {
        listB[s->maxCandidates + 0x40] = 0;
        listB[s->maxCandidates + 0x20] = 0;
        listA[s->maxCandidates + 0x40] = 0;
        listA[s->maxCandidates + 0x20] = 0;
    }
    countA = 1;
    countB = 1;
    listB[1] = 0x0fffffff;
    listA[1] = 0x0fffffff;
    if (costA <= s->threshold && costB <= s->threshold) {
        return 1;
    }
    rowPos = yMin * stride + pos;
    for (y = yMin; y <= yMax; y++) {
        for (x = xMin; x <= xMax; x++) {
            if (y == 0 && x == 0) {
                continue;
            }
            s->cost(cur, ref, rowPos + x, stride, &candA, &candB);
            if (candA < listA[countA]) {
                i = 0;
                while (candA > listA[i]) {
                    i++;
                }
                for (j = countA; j > i; j--) {
                    listA[j] = listA[j - 1];
                    listA[j + 0x20] = listA[j + 0x1f];
                    listA[j + 0x40] = listA[j + 0x3f];
                }
                listA[i] = candA;
                listA[i + 0x20] = x;
                listA[i + 0x40] = y;
                if (countA < s->maxCandidates - 1) {
                    countA++;
                }
            }
            if (candB < listB[countB]) {
                i = 0;
                while (candB > listB[i]) {
                    i++;
                }
                for (j = countB; j > i; j--) {
                    listB[j] = listB[j - 1];
                    listB[j + 0x20] = listB[j + 0x1f];
                    listB[j + 0x40] = listB[j + 0x3f];
                }
                listB[i] = candB;
                listB[i + 0x20] = x;
                listB[i + 0x40] = y;
                if (countB < s->maxCandidates - 1) {
                    countB++;
                }
            }
        }
        rowPos += stride;
    }
    if (s->keepLast != 0) {
        if (listA[maxCount - 1] < costA) {
            return maxCount + 1;
        }
        if (listB[maxCount - 1] < costB) {
            return maxCount + 1;
        }
    }
    return maxCount;
}
