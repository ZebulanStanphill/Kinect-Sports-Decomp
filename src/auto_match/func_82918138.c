extern void fn_82631350(void *device, unsigned int start, const float *data, unsigned int count);

int fn_82918138(void *device, unsigned int start, const float *data, int *values, unsigned int count)
{
    unsigned int i, n = count * 4;

    for (i = 0; i < n; i++) {
        values[i] = (int)data[i];
    }
    fn_82631350(device, start, data, count);
    return 0;
}
