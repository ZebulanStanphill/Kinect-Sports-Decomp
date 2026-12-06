int abs(int value);

extern float lbl_8324D79C[];

/* Sums of absolute differences of the left and right 4x4 halves of an 8x4 block. */
void fn_82EFADC0(const unsigned char *current, int currentStride, const unsigned char *reference,
                 int referenceStride, int *leftSum, int *rightSum)
{
    const unsigned char *ref;
    int left = 0;
    const unsigned char *cur = current;
    int right = 0;
    int row;

    lbl_8324D79C[2] += 2.0f;
    ref = reference;
    for (row = 0; row < 4; row++) {
        left += abs(cur[0] - ref[0]) + abs(cur[1] - ref[1]) + abs(cur[2] - ref[2]) + abs(cur[3] - ref[3]);
        right += abs(cur[4] - ref[4]) + abs(cur[5] - ref[5]) + abs(cur[6] - ref[6]) + abs(cur[7] - ref[7]);
        cur += currentStride;
        ref += referenceStride;
    }
    *leftSum = left;
    *rightSum = right;
}
