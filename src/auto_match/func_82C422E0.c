extern unsigned fn_82C421D8(int real, int imag);

static __forceinline int multiply(int a, int b)
{
    return (int)((__int64)a * b >> 30);
}

void fn_82C422E0(int index, const int *input, unsigned *output, int stride, int sine, int cosine)
{
    int sum = sine + cosine;
    int diff = cosine - sine;
    int a = multiply(diff, input[2]) + multiply(sum, input[3]);
    int b = multiply(input[2], sum) - multiply(diff, input[3]);
    int sine2 = multiply(cosine, sine) << 1;
    int cosine2 = 0x3fffffff - (multiply(sine, sine) << 1);
    int diff2 = cosine2 - sine2;
    int sum2 = cosine2 + sine2;
    int c = multiply(input[0], diff2) + multiply(input[1], sum2);
    int d = multiply(input[0], sum2) - multiply(input[1], diff2);
    int sine3 = multiply(sine2, cosine) + multiply(cosine2, sine);
    int cosine3 = multiply(cosine2, cosine) - multiply(sine2, sine);
    int diff3 = cosine3 - sine3;
    int sum3 = cosine3 + sine3;
    int e = multiply(input[4], diff3) + multiply(input[5], sum3);
    int f = multiply(input[4], sum3) - multiply(input[5], diff3);
    int g = input[6] + input[7];
    int h = input[6] - input[7];
    output[index] = fn_82C421D8((g + e + c + a) >> 1, (h + f + d + b) >> 1);
    output[stride - index] = fn_82C421D8((g - f - c + b) >> 1, (d - h - e + a) >> 1);
    output[index + stride] = fn_82C421D8((g - c - b + f) >> 1, (h - e - d + a) >> 1);
    output[2 * stride - index] = fn_82C421D8((f - h - d + b) >> 1, (g - e - a + c) >> 1);
}
