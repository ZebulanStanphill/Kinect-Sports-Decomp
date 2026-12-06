extern unsigned int fn_826BD078(const char **src);

int fn_826BD6B0(unsigned short *dst, const char *src, int count)
{
    unsigned short *start = dst;
    unsigned int c;

    if (count == -1) {
        while ((c = fn_826BD078(&src)) != 0) {
            if (c >= 0xffff) {
                c = 0xfffd;
            }
            *dst++ = (unsigned short)c;
        }
    } else {
        while (count > 0) {
            c = fn_826BD078(&src);
            count--;
            if (c == 0) {
                break;
            }
            if (c >= 0xffff) {
                c = 0xfffd;
            }
            *dst++ = (unsigned short)c;
        }
    }
    *dst = 0;
    return dst - start;
}
