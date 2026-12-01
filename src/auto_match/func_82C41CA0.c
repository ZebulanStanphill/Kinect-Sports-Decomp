void fn_82C41CA0(void *context, const int *first, int firstCount, const int *second, int secondCount,
                 int *out, int *outCount)
{
    int products[100];
    int i;
    int j;
    int count;

    for (i = 0; i < firstCount; ++i) {
        if (i >= secondCount) {
            break;
        }
        products[i] = 0;
        for (j = 0; j <= i; ++j) {
            products[i] += (int)(((__int64)second[i - j] * first[j]) >> 30);
        }
    }

    count = firstCount + secondCount;
    for (i = firstCount; i < count / 2; ++i) {
        products[i] = 0;
        for (j = 0; j < firstCount; ++j) {
            products[i] += (int)(((__int64)second[i - j] * first[j]) >> 30);
        }
    }

    *outCount = count - 1;
    for (i = 0; i < *outCount / 2; ++i) {
        out[i] = products[i];
        out[*outCount - i - 1] = products[i];
    }
    out[*outCount / 2] = products[*outCount / 2];
}
