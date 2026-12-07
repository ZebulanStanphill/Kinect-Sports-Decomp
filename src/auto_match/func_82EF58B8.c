typedef void (*CostFn_82EF58B8)(void *cur, void *ref, int pos, int stride, int *costA, int *costB);

typedef struct Search_82EF58B8 {
    char pad0[0x6da4];
    int keepLast; /* 0x6da4 */
    char pad6da8[0x6dc4 - 0x6da8];
    int chromaMask; /* 0x6dc4 */
    char pad6dc8[0x6dd0 - 0x6dc8];
    int maxCandidates; /* 0x6dd0 */
    char pad6dd4[0x6dd8 - 0x6dd4];
    int threshold; /* 0x6dd8 */
    char pad6ddc[0x6f38 - 0x6ddc];
    CostFn_82EF58B8 cost; /* 0x6f38 */
} Search_82EF58B8;

int fn_82EF58B8(Search_82EF58B8 *s, void *curY, void *curU, void *curV, void *refY, void *refC, int posY,
                int posU, int posV, int strideY, int strideC, int unused11, int unused12, int unused13,
                int xMin, int xMax, int yMin, int yMax, int *listA, int *listB)
{
    int maxCount;
    int costA;
    int costB;
    int costUA;
    int costUB;
    int costVA;
    int costVB;
    int candA;
    int candB;
    int countA;
    int countB;
    int rowY;
    int rowU;
    int rowV;
    int x;
    int y;
    int i;
    int j;

    costUA = 0;
    costUB = 0;
    costVA = 0;
    costVB = 0;
    maxCount = s->maxCandidates;
    s->cost(curY, refY, posY, strideY, &costA, &costB);
    if ((s->chromaMask & 1) != 0) {
        s->cost(curU, refC, posU, strideC, &costUA, &costUB);
    }
    if ((s->chromaMask & 2) != 0) {
        s->cost(curV, refC, posV, strideC, &costVA, &costVB);
    }
    costA += (costUA + costVA) >> 2;
    costB += (costUB + costVB) >> 2;
    listA[0] = costA;
    listB[0] = costB;
    listB[0x40] = 0;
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
    rowY = yMin * strideY + posY;
    rowU = yMin * strideC + posU;
    rowV = yMin * strideC + posV;
    for (y = yMin; y <= yMax; y++) {
        for (x = xMin; x <= xMax; x++) {
            if (y == 0 && x == 0) {
                continue;
            }
            s->cost(curY, refY, rowY + x, strideY, &candA, &candB);
            if ((s->chromaMask & 1) != 0) {
                s->cost(curU, refC, rowU + x, strideC, &costUA, &costUB);
            }
            if ((s->chromaMask & 2) != 0) {
                s->cost(curV, refC, rowV + x, strideC, &costVA, &costVB);
            }
            candA += (costUA + costVA) >> 2;
            candB += (costUB + costVB) >> 2;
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
        rowY += strideY;
        rowU += strideC;
        rowV += strideC;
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
