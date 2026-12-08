int abs(int value);

extern int fn_82EF8B10(const unsigned char *current, int currentStride, const unsigned char *reference,
                       int referenceStride, int best);

int fn_82EF8DF0(const unsigned char *current, int currentStride, const unsigned char *reference,
                int referenceStride, int rows, int best)
{
    const unsigned char *current2;
    const unsigned char *reference2;
    int sum;
    int step;
    int limit;
    int row;

    if (rows == 8) {
        step = best * 14 / 64;
        limit = best - step * 3;
        sum = 0;
        current2 = current + currentStride * 4;
        reference2 = reference + referenceStride * 4;
        for (row = 0; row < 4; row++) {
            sum += abs(current[0] - reference[0]) + abs(current[1] - reference[1]) +
                   abs(current[2] - reference[2]) + abs(current[3] - reference[3]) +
                   abs(current[4] - reference[4]) + abs(current[5] - reference[5]) +
                   abs(current[6] - reference[6]) + abs(current[7] - reference[7]) +
                   abs(current[8] - reference[8]) + abs(current[9] - reference[9]) +
                   abs(current[10] - reference[10]) + abs(current[11] - reference[11]) +
                   abs(current[12] - reference[12]) + abs(current[13] - reference[13]) +
                   abs(current[14] - reference[14]) + abs(current[15] - reference[15]) +
                   abs(current2[0] - reference2[0]) + abs(current2[1] - reference2[1]) +
                   abs(current2[2] - reference2[2]) + abs(current2[3] - reference2[3]) +
                   abs(current2[4] - reference2[4]) + abs(current2[5] - reference2[5]) +
                   abs(current2[6] - reference2[6]) + abs(current2[7] - reference2[7]) +
                   abs(current2[8] - reference2[8]) + abs(current2[9] - reference2[9]) +
                   abs(current2[10] - reference2[10]) + abs(current2[11] - reference2[11]) +
                   abs(current2[12] - reference2[12]) + abs(current2[13] - reference2[13]) +
                   abs(current2[14] - reference2[14]) + abs(current2[15] - reference2[15]);
            if (sum >= limit) {
                sum = best;
                break;
            }
            current += currentStride;
            current2 += currentStride;
            reference += referenceStride;
            reference2 += referenceStride;
            limit += step;
        }
        return sum;
    }
    return fn_82EF8B10(current, currentStride, reference, referenceStride, best);
}
