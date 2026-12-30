typedef void (*CostFn_82EF62F8)(void *cur, void *ref, int pos, int stride, int *costA, int *costB);
typedef void (*Cost5Fn_82EF62F8)(void *cur, void *ref, int pos, int stride, int *costs);

typedef struct Search_82EF62F8 {
    char pad0[0x6da4];
    int keepLast; /* 0x6da4 */
    char pad6da8[0x6dc4 - 0x6da8];
    int chromaMask; /* 0x6dc4 */
    char pad6dc8[0x6dd0 - 0x6dc8];
    int maxCandidates; /* 0x6dd0 */
    char pad6dd4[0x6dd8 - 0x6dd4];
    int threshold; /* 0x6dd8 */
    char pad6ddc[0x6f38 - 0x6ddc];
    CostFn_82EF62F8 cost;   /* 0x6f38 */
    Cost5Fn_82EF62F8 cost5; /* 0x6f3c */
} Search_82EF62F8;

int fn_82EF62F8(Search_82EF62F8 *s, void *curY, void *curU, void *curV, void *refY, void *refC, int posY,
                int posU, int posV, int strideY, int strideC, int unused11, int unused12, int unused13,
                int xMin, int xMax, int yMin, int yMax, int *listA, int *listB)
{
    int maxCount;
    int cost0[10];
    int cand[10];
    int costUA;
    int costVA;
    int costUB;
    int costVB;
    int countA;
    int countB;
    int limit;
    int rowY;
    int rowU;
    int rowV;
    int x;
    int y;
    int i;
    int j;
    int k;

    costUA = 0;
    costVA = 0;
    costUB = 0;
    costVB = 0;
    maxCount = s->maxCandidates;
    s->cost5(curY, refY, posY, strideY, cost0);
    if ((s->chromaMask & 1) != 0) {
        s->cost(curU, refC, posU, strideC, &costUA, &costUB);
    }
    if ((s->chromaMask & 2) != 0) {
        s->cost(curV, refC, posV, strideC, &costVA, &costVB);
    }
    cost0[4] += (costUA + costVA) >> 2;
    cost0[9] += (costUB + costVB) >> 2;
    for (k = 0; k < 5; k++) {
        listA[k * 0x60] = cost0[k];
        listB[k * 0x60] = cost0[k + 5];
        listA[k * 0x60 + 0x40] = 0;
        listA[k * 0x60 + 0x20] = 0;
        listB[k * 0x60 + 0x40] = 0;
        listB[k * 0x60 + 0x20] = 0;
        if (s->keepLast != 0) {
            listA[k * 0x60 + s->maxCandidates + 0x40] = 0;
            listA[k * 0x60 + s->maxCandidates + 0x20] = 0;
            listB[k * 0x60 + s->maxCandidates + 0x40] = 0;
            listB[k * 0x60 + s->maxCandidates + 0x20] = 0;
        }
    }
    for (i = 1; i < s->maxCandidates; i++) {
        for (k = 0; k < 5; k++) {
            listA[k * 0x60 + i] = 0x0fffffff;
            listB[k * 0x60 + i] = 0x0fffffff;
        }
    }
    countA = 1;
    countB = 1;
    limit = s->maxCandidates - 1;
    if (cost0[4] <= s->threshold && cost0[9] <= s->threshold) {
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
            s->cost5(curY, refY, rowY + x, strideY, cand);
            if ((s->chromaMask & 1) != 0) {
                s->cost(curU, refC, rowU + x, strideC, &costUA, &costUB);
            }
            if ((s->chromaMask & 2) != 0) {
                s->cost(curV, refC, rowV + x, strideC, &costVA, &costVB);
            }
            cand[4] += (costUA + costVA) >> 2;
            {
                int *pCandElem = &cand[9];
                *pCandElem += (costUB + costVB) >> 2;
            }
            for (k = 0; k < 5; k++) {
                int *pA = listA + k * 0x60;
                int *pB = listB + k * 0x60;
                if (cand[k] < pA[countA]) {
                    int *pAX = pA + 0x20;
                    int *pAY = pA + 0x40;
                    i = 0;
                    while (cand[k] > pA[i]) {
                        i++;
                    }
                    for (j = countA; j > i; j--) {
                        pA[j] = pA[j - 1];
                        pAX[j] = pAX[j - 1];
                        pAY[j] = pAY[j - 1];
                    }
                    pA[i] = cand[k];
                    pAX[i] = x;
                    pAY[i] = y;
                    if (countA < limit) {
                        countA++;
                    }
                }
                if (cand[k + 5] < pB[countB]) {
                    int *pBX;
                    int *pBY;
                    i = 0;
                    pBX = listB + k * 0x60 + 0x20;
                    pBY = listB + k * 0x60 + 0x40;
                    while (cand[k + 5] > pB[i]) {
                        i++;
                    }
                    for (j = countB; j > i; j--) {
                        pB[j] = pB[j - 1];
                        pBX[j] = pBX[j - 1];
                        pBY[j] = pBY[j - 1];
                    }
                    pB[i] = cand[k + 5];
                    pBX[i] = x;
                    pBY[i] = y;
                    if (countB < limit) {
                        countB++;
                    }
                }
            }
        }
        rowY += strideY;
        rowU += strideC;
        rowV += strideC;
    }
    if (s->keepLast != 0) {
        for (k = 0; k < 5; k++) {
            if (listA[k * 0x60 + maxCount - 1] < cost0[k]) {
                return maxCount + 1;
            }
            if (listB[k * 0x60 + maxCount - 1] < cost0[k + 5]) {
                return maxCount + 1;
            }
        }
    }
    return maxCount;
}
