#define CLAMP_U8(v) ((unsigned int)(v) > 255 ? ((v) < 0 ? 0 : 255) : (v))

void fn_82F42F10(unsigned char *dst, const unsigned char *src, int *tmp, int count, int stride)
{
    int last = count - 4;
    int i;

    tmp[0] = (34 * src[0] - 3 * src[stride * 2] + src[stride * 4] + 16) >> 5;
    tmp[1] = (25 * src[0] + 7 * src[stride * 2] + 16) >> 5;
    tmp[2] = (3 * (2 * src[0] - src[stride * 4]) + 28 * src[stride * 2] + src[stride * 6] + 16) >> 5;
    tmp[3] = (3 * (2 * src[stride * 4] - src[0]) + 28 * src[stride * 2] + src[0] + 16) >> 5;
    for (i = 4; i < last; i += 2) {
        tmp[i] = (3 * (2 * src[(i - 2) * stride] - src[(i + 2) * stride]) + 28 * src[i * stride] +
                  src[(i + 4) * stride] + 16) >>
                 5;
        tmp[i + 1] = (3 * (2 * src[(i + 2) * stride] - src[(i - 2) * stride]) + 28 * src[i * stride] +
                      src[(i - 4) * stride] + 16) >>
                     5;
    }
    tmp[last] = (3 * (2 * src[(count - 6) * stride] - src[(count - 2) * stride]) +
                 28 * src[(count - 4) * stride] + src[(count - 2) * stride] + 16) >>
                5;
    tmp[count - 3] = (3 * (2 * src[(count - 2) * stride] - src[(count - 6) * stride]) +
                      28 * src[(count - 4) * stride] + src[(count - 8) * stride] + 16) >>
                     5;
    tmp[count - 2] = (25 * src[(count - 2) * stride] + 7 * src[(count - 4) * stride] + 16) >> 5;
    tmp[count - 1] = (34 * src[(count - 2) * stride] - 3 * src[(count - 4) * stride] +
                      src[(count - 6) * stride] + 16) >>
                     5;
    for (i = 0; i < count; i++) {
        int v = tmp[i];
        dst[i * stride] = (unsigned char)CLAMP_U8(v);
    }
}
