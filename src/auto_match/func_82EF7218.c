int abs(int value);

int fn_82EF7218(const unsigned char *current, int currentStride, const unsigned char *reference,
                int referenceStride, int limit)
{
    const unsigned char *currentLower;
    const unsigned char *referenceLower;
    int sum = 0;
    int step;
    int threshold;
    int pairs;

    if (limit < 0) {
        return 0;
    }

    step = (int)((unsigned int)limit * 3) / 16;
    threshold = limit - step * 3;
    currentLower = current + 4 * currentStride;
    referenceLower = reference + 4 * referenceStride;
    current += 6;
    reference += 6;
    currentLower += 6;
    referenceLower += 6;
    pairs = 4;
    do {
        --pairs;
        sum += abs(current[-6] - reference[-6]) + abs(current[-5] - reference[-5]) +
               abs(current[-4] - reference[-4]) + abs(current[-3] - reference[-3]) +
               abs(current[-2] - reference[-2]) + abs(current[-1] - reference[-1]) +
               abs(current[1] - reference[1]) + abs(currentLower[-6] - referenceLower[-6]) +
               abs(currentLower[-5] - referenceLower[-5]) + abs(currentLower[-4] - referenceLower[-4]) +
               abs(currentLower[-3] - referenceLower[-3]) + abs(currentLower[-2] - referenceLower[-2]) +
               abs(currentLower[-1] - referenceLower[-1]) + abs(currentLower[1] - referenceLower[1]) +
               abs(currentLower[0] - referenceLower[0]) + abs(current[0] - reference[0]);
        if (sum >= threshold) {
            return limit;
        }
        current += currentStride;
        currentLower += currentStride;
        reference += referenceStride;
        referenceLower += referenceStride;
        threshold += step;
    } while (pairs != 0);
    return sum;
}
