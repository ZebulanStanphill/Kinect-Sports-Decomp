int abs(int value);

int fn_82EF8918(const unsigned char *current, int currentStride, const unsigned char *reference,
                int referenceStride, int rows)
{
    int sum = 0;
    int row;

    for (row = 0; row < rows; row++) {
        sum += abs(current[0] - reference[0]) + abs(current[1] - reference[1]) +
               abs(current[2] - reference[2]) + abs(current[3] - reference[3]) +
               abs(current[4] - reference[4]) + abs(current[5] - reference[5]) +
               abs(current[6] - reference[6]) + abs(current[7] - reference[7]) +
               abs(current[8] - reference[8]) + abs(current[9] - reference[9]) +
               abs(current[10] - reference[10]) + abs(current[11] - reference[11]) +
               abs(current[12] - reference[12]) + abs(current[13] - reference[13]) +
               abs(current[14] - reference[14]) + abs(current[15] - reference[15]);
        current += currentStride;
        reference += referenceStride;
    }
    return sum;
}
