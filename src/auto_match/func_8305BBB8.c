void fn_8305BBB8(void *context, const double *values, int count, float *out, int offset)
{
    int i;

    for (i = 0; i < count; i++) {
        out[offset++] = (float)values[i];
    }
}
