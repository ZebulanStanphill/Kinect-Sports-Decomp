int abs(int value);

static __forceinline int RowDifference(const unsigned char *current, const unsigned char *reference)
{
    return abs(current[7] - reference[7]) + abs(current[6] - reference[6]) + abs(current[5] - reference[5]) +
           abs(current[4] - reference[4]) + abs(current[3] - reference[3]) + abs(current[2] - reference[2]) +
           abs(current[1] - reference[1]) + abs(current[0] - reference[0]);
}

int fn_82EF8618(const unsigned char *current, int currentStride, const unsigned char *reference,
                int referenceStride, int rows)
{
    int evenSum = 0;
    int oddSum = 0;
    int row = 0;

    if (rows >= 2) {
        for (; row < rows - 1; row += 2) {
            const unsigned char *nextReference = reference + referenceStride;
            const unsigned char *nextCurrent = current + currentStride;

            evenSum += RowDifference(current, reference);
            oddSum += RowDifference(nextCurrent, nextReference);
            current = nextCurrent + currentStride;
            reference = nextReference + referenceStride;
        }
    }
    return oddSum + evenSum + (row < rows ? RowDifference(current, reference) : 0);
}
