extern int abs(int);

int fn_82EF83B0(const unsigned char *current, int currentStride, const unsigned char *reference,
                int referenceStride, int limit)
{
    int limitCopy = limit;
    const unsigned char *cur = current;
    const unsigned char *ref = reference;
    int sum;
    int step;
    int cutoff;
    int row;

    if (limitCopy < 0) {
        return 0;
    }

    step = (limitCopy * 3) / 16;
    sum = 0;
    row = 4;
    cutoff = limitCopy - step * 3;
    do {
        --row;
        sum += abs(cur[0] - ref[0]) + abs(cur[1] - ref[1]) + abs(cur[2] - ref[2]) + abs(cur[3] - ref[3]) +
               abs(cur[4] - ref[4]) + abs(cur[5] - ref[5]) + abs(cur[7] - ref[7]) + abs(cur[6] - ref[6]);
        if (sum >= cutoff) {
            sum = limitCopy;
            break;
        }
        cutoff += step;
        cur += currentStride;
        ref += referenceStride;
    } while (row != 0);

    return sum;
}
