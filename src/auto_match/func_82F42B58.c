#define CLAMP_U8(v) ((unsigned int)(v) > 255 ? ((v) < 0 ? 0 : 255) : (v))

void fn_82F42B58(unsigned char *dst, const unsigned char *src, int *tmp, int count)
{
    int last = count - 2;
    int i;

    tmp[0] = (5 * (14 * (src[0] + src[1]) + src[2] + src[0]) - 11 * (src[3] + src[1]) + 64) >> 7;
    for (i = 2; i < last; i += 2) {
        tmp[i] = (5 * (14 * (src[i] + src[i + 1]) + src[i - 1] + src[i + 2]) -
                  11 * (src[i + 3] + src[i - 2]) + 64) >>
                 7;
    }
    tmp[last] = (5 * (14 * (src[count - 2] + src[count - 1]) + src[count - 3] + src[count - 1]) -
                 11 * (src[count - 4] + src[count - 2]) + 64) >>
                7;
    for (i = 0; i < count; i += 2) {
        int v = tmp[i];
        dst[i] = (unsigned char)CLAMP_U8(v);
        dst[i + 1] = 0;
    }
}
