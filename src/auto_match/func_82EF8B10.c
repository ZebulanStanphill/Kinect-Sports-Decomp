int abs(int value);

extern const int lbl_82160650[16];
extern const int lbl_82160690[16];

/* Subsampled SAD of a 16x16 block in 4x4 groups, giving up once the running sum passes the budget. */
int fn_82EF8B10(const unsigned char *current, int currentStride, const unsigned char *reference,
                int referenceStride, int threshold)
{
    int sums[16];
    int total = 0;
    int budget;
    int bias = (threshold * 3 + 128) >> 8;
    int limit;
    int count;
    int referenceStep = referenceStride * 4;
    int currentStep = currentStride * 4;
    int result;

    budget = threshold + 8;
    for (count = 0; count < 16; count++) {
        const unsigned char *ref = reference + lbl_82160650[count] * referenceStride + lbl_82160690[count];
        const unsigned char *cur = current + lbl_82160650[count] * currentStride + lbl_82160690[count];
        int sad;

        sad = abs(cur[0] - ref[0]) + abs(cur[4] - ref[4]) + abs(cur[8] - ref[8]) + abs(cur[12] - ref[12]);
        cur += currentStep;
        ref += referenceStep;
        sad += abs(cur[0] - ref[0]) + abs(cur[4] - ref[4]) + abs(cur[8] - ref[8]) + abs(cur[12] - ref[12]);
        cur += currentStep;
        ref += referenceStep;
        sad += abs(cur[0] - ref[0]) + abs(cur[4] - ref[4]) + abs(cur[8] - ref[8]) + abs(cur[12] - ref[12]);
        cur += currentStep;
        ref += referenceStep;
        sad += abs(cur[0] - ref[0]) + abs(cur[4] - ref[4]) + abs(cur[8] - ref[8]) + abs(cur[12] - ref[12]);

        total += sad;
        sums[count] = sad;
        limit = (budget >> 4) + bias;
        if (total > limit) {
            total = threshold;
            break;
        }
        budget += threshold;
    }
    if (count == 16 && total > limit) {
        result = threshold;
    } else {
        result = total;
    }
    return result;
}
