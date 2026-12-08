void fn_82E6BC68(float *sum, float *diff, float *a, float *b, int n)
{
    int i;

    i = 0;
    if (n >= 4) {
        do {
            sum[i] = a[i] + b[i];
            diff[i] = a[i] - b[i];
            sum[i + 1] = b[i + 1] + a[i + 1];
            diff[i + 1] = a[i + 1] - b[i + 1];
            sum[i + 2] = a[i + 2] + b[i + 2];
            diff[i + 2] = a[i + 2] - b[i + 2];
            sum[i + 3] = a[i + 3] + b[i + 3];
            diff[i + 3] = a[i + 3] - b[i + 3];
            i += 4;
        } while (i < n - 3);
    }
    while (i < n) {
        sum[i] = a[i] + b[i];
        diff[i] = a[i] - b[i];
        i++;
    }
}
