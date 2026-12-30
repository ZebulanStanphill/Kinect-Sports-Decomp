/* Full-pel motion-vector candidate search across 5 sub-blocks (4x 8x8 plus 16x16):
   evaluates the origin (0, 0) first, early-exits when both 16x16 field costs are within
   threshold, otherwise scans [xMin..xMax] x [yMin..yMax] keeping up to maxCandidates
   sorted candidates per sub-block for both lists. */

typedef void (*CostFn_82EF5D60)(void *cur, void *ref, int pos, int stride, int costs[2][5]);

typedef struct Search_82EF5D60 {
    char pad0[0x6da4];
    int keepLast; /* 0x6da4 */
    char pad6da8[0x6dd0 - 0x6da8];
    int maxCandidates; /* 0x6dd0 */
    char pad6dd4[0x6dd8 - 0x6dd4];
    int threshold; /* 0x6dd8 */
    char pad6ddc[0x6f3c - 0x6ddc];
    CostFn_82EF5D60 cost; /* 0x6f3c */
} Search_82EF5D60;

int fn_82EF5D60(Search_82EF5D60 *s, void *cur, void *ref, int pos, int stride, int unused6, int unused7,
                int unused8, int xMin, int xMax, int yMin, int yMax, int (*listA)[3][32], int (*listB)[3][32])
{
    int maxCount;
    int baseCost[2][5];
    int cand[2][5];
    int countA;
    int countB;
    int rowPos;
    int x;
    int y;
    int i;
    int j;
    int k;

    maxCount = s->maxCandidates;
    s->cost(cur, ref, pos, stride, baseCost);
    for (k = 0; k < 5; k++) {
        listA[k][0][0] = baseCost[0][k];
        listB[k][0][0] = baseCost[1][k];
        listA[k][2][0] = 0;
        listA[k][1][0] = 0;
        listB[k][2][0] = 0;
        listB[k][1][0] = 0;
        if (s->keepLast != 0) {
            listA[k][2][s->maxCandidates] = 0;
            listA[k][1][s->maxCandidates] = 0;
            listB[k][2][s->maxCandidates] = 0;
            listB[k][1][s->maxCandidates] = 0;
        }
    }
    for (i = 1; i < s->maxCandidates; i++) {
        for (k = 0; k < 5; k++) {
            listA[k][0][i] = 0x0fffffff;
            listB[k][0][i] = 0x0fffffff;
        }
    }
    countA = 1;
    countB = 1;
    if (baseCost[0][4] <= s->threshold && baseCost[1][4] <= s->threshold) {
        return 1;
    }
    rowPos = yMin * stride + pos;
    for (y = yMin; y <= yMax; y++) {
        for (x = xMin; x <= xMax; x++) {
            if (y == 0 && x == 0) {
                continue;
            }
            s->cost(cur, ref, rowPos + x, stride, cand);
            for (k = 0; k < 5; k++) {
                int *cA = listA[k][0];
                if (cand[0][k] < cA[countA]) {
                    int *xA = listA[k][1];
                    int *yA = listA[k][2];
                    i = 0;
                    while (cand[0][k] > cA[i]) {
                        i++;
                    }
                    for (j = countA; j > i; j--) {
                        cA[j] = cA[j - 1];
                        xA[j] = xA[j - 1];
                        yA[j] = yA[j - 1];
                    }
                    cA[i] = cand[0][k];
                    xA[i] = x;
                    yA[i] = y;
                    if (countA < s->maxCandidates - 1) {
                        countA++;
                    }
                }
                {
                    int *cB = listB[k][0];
                    if (cand[1][k] < cB[countB]) {
                        int *xB;
                        int *yB;
                        i = 0;
                        xB = listB[k][1];
                        yB = listB[k][2];
                        while (cand[1][k] > cB[i]) {
                            i++;
                        }
                        for (j = countB; j > i; j--) {
                            cB[j] = cB[j - 1];
                            xB[j] = xB[j - 1];
                            yB[j] = yB[j - 1];
                        }
                        cB[i] = cand[1][k];
                        xB[i] = x;
                        yB[i] = y;
                        if (countB < s->maxCandidates - 1) {
                            countB++;
                        }
                    }
                }
            }
        }
        rowPos += stride;
    }
    if (s->keepLast == 0) {
        return maxCount;
    }
    for (k = 0; k < 5; k++) {
        if (listA[k][0][maxCount - 1] < baseCost[0][k]) {
            return maxCount + 1;
        }
        if (listB[k][0][maxCount - 1] < baseCost[1][k]) {
            return maxCount + 1;
        }
    }
    return maxCount;
}
