void *memcpy(void *dst, const void *src, unsigned int n);

typedef struct Value_829B3C30 {
    char pad00[0x14];
    unsigned int parent; /* 0x14 */
    int branch;          /* 0x18 */
    char pad1c[0x14];
    unsigned int stamp; /* 0x30 */
    char pad34[0x20];
    unsigned int state; /* 0x54 */
    char pad58[0x1c];
    unsigned int owner; /* 0x74 */
} Value_829B3C30;

typedef struct Inst_829B3C30 {
    char pad00[0x10];
    unsigned int *outputs; /* 0x10 */
    unsigned int depACnt;  /* 0x14 */
    unsigned int *depA;    /* 0x18 */
    unsigned int depBCnt;  /* 0x1c */
    unsigned int *depB;    /* 0x20 */
    unsigned int mark;     /* 0x24 */
} Inst_829B3C30;

typedef struct Context_829B3C30 {
    char pad00[0x14];
    Value_829B3C30 **values; /* 0x14 */
    Inst_829B3C30 **insts;   /* 0x18 */
} Context_829B3C30;

typedef struct Sorter_829B3C30 {
    int pad00;
    Context_829B3C30 *ctx;  /* 0x04 */
    unsigned int *inCounts; /* 0x08 */
    unsigned int *inStarts; /* 0x0c */
    unsigned int *inEdges;  /* 0x10 */
    unsigned int *scratch1; /* 0x14 */
    unsigned int *scratch2; /* 0x18 */
    char pad1c[0x0c];
    int *delta; /* 0x28 */
    char pad2c[0x08];
    int *fixed;              /* 0x34 */
    unsigned int count;      /* 0x38 */
    unsigned int *order;     /* 0x3c */
    unsigned int *bestOrder; /* 0x40 */
    char pad44[0x04];
    unsigned int stamp;    /* 0x48 */
    unsigned int bestPeak; /* 0x4c */
    unsigned int bestSum;  /* 0x50 */
} Sorter_829B3C30;

extern void fn_829B3A20(Sorter_829B3C30 *self, unsigned int *items, unsigned int *count);
extern void fn_829B3AC0(Sorter_829B3C30 *self, unsigned int *outSum, unsigned int *outPeak);

static __forceinline void MarkDeps(Sorter_829B3C30 *self, Inst_829B3C30 *inst)
{
    unsigned int i;

    for (i = 0; i < inst->depACnt; i++) {
        Context_829B3C30 *ctx;
        ctx = self->ctx;
        ctx->insts[inst->depA[i]]->mark = self->stamp;
    }
    for (i = 0; i < inst->depBCnt; i++) {
        self->ctx->insts[inst->depB[i]]->mark = self->stamp;
    }
}

static __forceinline void ReverseRange(Sorter_829B3C30 *self, unsigned int start, unsigned int end)
{
    unsigned int count = (end - start) >> 1;
    unsigned int lo = start;
    unsigned int hi = end - 1;

    while (count-- != 0) {
        unsigned int tmp = self->order[hi];
        unsigned int val = self->order[lo];
        self->order[lo] = tmp;
        self->order[hi] = val;
        lo++;
        hi--;
    }
}

int fn_829B3C30(Sorter_829B3C30 *self, unsigned int pos)
{
    unsigned int startPos;
    unsigned int endPos;
    unsigned int startInstIdx;
    unsigned int rootParent;
    int rootBranch;
    unsigned int list1Count;
    int dirty;
    int sumDelta;
    unsigned int list2Count;
    unsigned int newSum;
    unsigned int newPeak;
    int i;

    dirty = 0;
    startPos = pos;
    endPos = pos + 1;
    startInstIdx = self->order[pos];
    if (self->fixed[startInstIdx] != 0) {
        goto ret_one;
    }
    {
        Value_829B3C30 *rootVal = self->ctx->values[self->ctx->insts[startInstIdx]->outputs[0]];

        rootParent = rootVal->parent;
        rootBranch = rootVal->branch;
    }

    list1Count = self->inCounts[startInstIdx];
    memcpy(self->scratch1, &self->inEdges[self->inStarts[startInstIdx]], list1Count * 4);

    for (;;) {
        self->stamp++;
        sumDelta = 0;
        for (i = startPos; i < endPos; i++) {
            Inst_829B3C30 *inst = self->ctx->insts[self->order[i]];
            MarkDeps(self, inst);
            sumDelta += self->delta[self->order[i]];
        }

        for (i = 0; list1Count > i; i++) {
            Value_829B3C30 *val = self->ctx->values[i];
            val->stamp = self->stamp;
            val->state = (startInstIdx == val->owner) ? 1 : 0;
        }

        for (;;) {
            unsigned int scanPos;
            unsigned int otherStart;
            unsigned int otherEnd;
            int step;
            int otherDelta;
            int conflict;

            if (0 > sumDelta) {
                scanPos = startPos;
                otherStart = startPos;
                otherEnd = startPos;
                step = -1;
            } else {
                if (sumDelta > 0) {
                } else {
                    goto finish;
                }
                scanPos = endPos - 1;
                otherStart = endPos;
                otherEnd = endPos;
                step = 1;
            }

            list2Count = 0;
            otherDelta = 0;
            conflict = 0;

            scanPos = (unsigned int)((int)scanPos + step);

            if (scanPos < self->count) {
                do {
                    unsigned int curIdx = self->order[scanPos];
                    Value_829B3C30 *curVal = 0;
                    unsigned int curInCount;
                    unsigned int *curInEdges;

                    if (self->fixed[curIdx] == 0) {
                        unsigned int parent;
                        int branch;
                        Context_829B3C30 *ctx2;

                        ctx2 = self->ctx;

                        curVal = ctx2->values[self->ctx->insts[curIdx]->outputs[0]];
                        parent = curVal->parent;
                        branch = curVal->branch;
                        while (parent != (unsigned int)-1) {
                            if (rootParent == parent) {
                                break;
                            }
                            {
                                Value_829B3C30 *pVal = self->ctx->values[parent];
                                parent = pVal->parent;
                                branch = pVal->branch;
                            }
                        }
                        if (rootParent != parent || rootBranch != branch) {
                            goto finish;
                        }
                    }

                    if (otherStart > scanPos) {
                        otherStart = scanPos;
                    }
                    if (otherEnd <= scanPos) {
                        otherEnd = scanPos + 1;
                    }

                    curInCount = self->inCounts[curIdx];
                    curInEdges = &self->inEdges[self->inStarts[curIdx]];
                    memcpy(&self->scratch2[list2Count], curInEdges, curInCount * 4);
                    list2Count += self->inCounts[curIdx];
                    otherDelta += self->delta[curIdx];
                    conflict |= (self->ctx->insts[curIdx]->mark == self->stamp);

                    for (i = 0; i < curInCount; i++) {
                        Value_829B3C30 *val = self->ctx->values[curInEdges[i]];
                        if (val->stamp != self->stamp || curIdx == val->owner) {
                            val->stamp = self->stamp;
                            val->state = (curIdx == val->owner) ? (unsigned int)-1 : 0;
                        }
                    }

                    if (self->fixed[curIdx] == 0 && rootParent == curVal->parent &&
                        rootBranch == curVal->branch) {
                        break;
                    }

                    scanPos = (unsigned int)((int)scanPos + step);
                } while (scanPos < self->count);
            }

            if (otherStart >= otherEnd) {
                goto finish;
            }
            if (otherStart + 1 < otherEnd) {
                fn_829B3A20(self, self->scratch2, &list2Count);
            }

            if (conflict == 0) {
                if (sumDelta < 0) {
                    int adj = otherDelta;
                    for (i = 0; i < list2Count; i++) {
                        if (self->ctx->values[self->scratch2[i]]->state == 1) {
                            adj--;
                        }
                    }
                    if (sumDelta > adj) {
                        conflict = 1;
                    }
                } else {
                    int adj = sumDelta;
                    for (i = 0; i < list1Count; i++) {
                        if (self->ctx->values[self->scratch1[i]]->state == (unsigned int)-1) {
                            adj--;
                        }
                    }
                    if (adj < otherDelta) {
                        conflict = 1;
                    }
                }
            }

            {
                unsigned int mergedStart = startPos < otherStart ? startPos : otherStart;
                unsigned int mergedEnd = endPos > otherEnd ? endPos : otherEnd;

                if (conflict != 0) {
                    startPos = mergedStart;
                    endPos = mergedEnd;
                    for (i = 0; i < list2Count; i++) {
                        Value_829B3C30 *val = self->ctx->values[self->scratch2[i]];
                        val->state = val->state ? 1 : 0;
                    }
                    memcpy(&self->scratch1[list1Count], self->scratch2, list2Count * 4);
                    list2Count += list1Count;
                    sumDelta += otherDelta;
                    fn_829B3A20(self, self->scratch1, &list2Count);
                    for (i = otherStart; i < otherEnd; i++) {
                        MarkDeps(self, self->ctx->insts[self->order[i]]);
                    }
                    list1Count = list2Count;
                } else {
                    ReverseRange(self, startPos, endPos);
                    ReverseRange(self, otherStart, otherEnd);
                    ReverseRange(self, mergedStart, mergedEnd);
                    fn_829B3AC0(self, &newSum, &newPeak);
                    if ((newSum < self->bestSum && newPeak <= self->bestPeak) ||
                        (newSum <= self->bestSum && newPeak < self->bestPeak)) {
                        return 0;
                    }
                    if (sumDelta < 0) {
                        startPos -= otherEnd - otherStart;
                        endPos -= otherEnd - otherStart;
                    } else {
                        startPos += otherEnd - otherStart;
                        endPos += otherEnd - otherStart;
                    }
                    dirty = 1;
                    break;
                }
            }
        }
    }

finish:
    if (dirty != 0) {
        memcpy(self->order, self->bestOrder, self->count * 4);
        fn_829B3AC0(self, 0, 0);
    }
ret_one:
    return 1;
}
