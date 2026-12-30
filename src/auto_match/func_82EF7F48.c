int abs(int value);

extern float lbl_8324D79C;

int fn_82EF7F48(const unsigned char *current, int currentStride, const unsigned char *reference,
                int referenceStride, int threshold)
{
    int referenceStrideCopy = referenceStride;
    int step;
    int limit;
    int sum;
    int row;
    const unsigned char *cur1;
    const unsigned char *cur2;
    const unsigned char *ref1;
    const unsigned char *ref2;

    if (threshold < 0) {
        return 0;
    }
    step = (threshold * 7) / 64;
    limit = threshold - step * 7;
    cur1 = current;
    cur2 = current + currentStride * 8;
    ref1 = reference;
    ref2 = reference + referenceStrideCopy * 8;
    sum = 0;
    row = 8;
    while (row-- != 0) {
        sum += abs(cur1[0] - ref1[0]) + abs(cur1[1] - ref1[1]) + abs(cur1[2] - ref1[2]) +
               abs(cur1[3] - ref1[3]) + abs(cur1[4] - ref1[4]) + abs(cur1[5] - ref1[5]) +
               abs(cur1[6] - ref1[6]) + abs(cur1[7] - ref1[7]) + abs(cur1[8] - ref1[8]) +
               abs(cur1[9] - ref1[9]) + abs(cur1[10] - ref1[10]) + abs(cur1[11] - ref1[11]) +
               abs(cur1[12] - ref1[12]) + abs(cur1[13] - ref1[13]) + abs(cur1[14] - ref1[14]) +
               abs(cur1[15] - ref1[15]);
        sum += abs(cur2[0] - ref2[0]) + abs(cur2[1] - ref2[1]) + abs(cur2[2] - ref2[2]) +
               abs(cur2[3] - ref2[3]) + abs(cur2[4] - ref2[4]) + abs(cur2[5] - ref2[5]) +
               abs(cur2[6] - ref2[6]) + abs(cur2[7] - ref2[7]) + abs(cur2[8] - ref2[8]) +
               abs(cur2[9] - ref2[9]) + abs(cur2[10] - ref2[10]) + abs(cur2[11] - ref2[11]) +
               abs(cur2[12] - ref2[12]) + abs(cur2[13] - ref2[13]) + abs(cur2[14] - ref2[14]) +
               abs(cur2[15] - ref2[15]);
        if (sum >= limit) {
            sum = threshold;
            break;
        }
        cur1 += currentStride;
        cur2 += currentStride;
        ref1 += referenceStrideCopy;
        ref2 += referenceStrideCopy;
        limit += step;
    }
    lbl_8324D79C += (float)(8 - row) * 0.125f;
    return sum;
}
