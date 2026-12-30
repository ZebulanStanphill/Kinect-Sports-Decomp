#define CLAMP_U8(v) ((unsigned int)(v) > 255 ? ((v) < 0 ? 0 : 255) : (v))

void fn_82F431F8(unsigned char *dst, const unsigned char *src, int *tmp, int count)
{
    int i;

    tmp[0] = (34 * src[0] + src[4] - 3 * src[2] + 15) >> 5;
    tmp[1] = (7 * src[2] + 25 * src[0] + 15) >> 5;
    tmp[2] = (src[6] + 28 * src[2] + 6 * src[0] - 3 * src[4] + 15) >> 5;
    tmp[3] = (6 * src[4] + 28 * src[2] - 2 * src[0] + 15) >> 5;
    for (i = 4; i < (count - 4); i += 2) {
        tmp[i] = (6 * src[i - 2] + 28 * src[i] - 3 * src[i + 2] + src[i + 4] + 15) >> 5;
        tmp[i + 1] = (src[i - 4] - 3 * src[i - 2] + 28 * src[i] + 6 * src[i + 2] + 15) >> 5;
    }
    tmp[count - 4] = (-2 * src[count - 2] + 28 * src[count - 4] + 6 * src[count - 6] + 15) >> 5;
    tmp[count - 3] =
        (src[count - 8] - 3 * src[count - 6] + 28 * src[count - 4] + 6 * src[count - 2] + 15) >> 5;
    tmp[count - 2] = (25 * src[count - 2] + 7 * src[count - 4] + 15) >> 5;
    tmp[count - 1] = (34 * src[count - 2] - 3 * src[count - 4] + src[count - 6] + 15) >> 5;
    for (i = 0; i < count; i++) {
        int v = tmp[i];
        dst[i] = (unsigned char)CLAMP_U8(v);
    }
}
