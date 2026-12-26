float fn_82C39F10(float *samples, int count)
{
    float sum = 0;
    int left = count;

    for (; left > 0; --left, ++samples) {
        sum += *samples * *samples;
    }
    return sum / (float)count;
}
