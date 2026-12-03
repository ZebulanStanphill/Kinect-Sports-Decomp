extern unsigned int fn_828E9FF8(void *stream, int bits);

int fn_8224BE90(void *stream, char *buf, unsigned int size, unsigned char nullTerminate)
{
    unsigned int i;
    unsigned char terminated;
    int overflow;
    char c;

    i = 0;
    terminated = 0;
    overflow = 0;
    while ((c = (char)fn_828E9FF8(stream, 8)) != 0) {
        if (i < size) {
            buf[i] = c;
            i++;
        } else {
            overflow = 1;
        }
    }
    if (i < size) {
        terminated = 1;
        buf[i] = 0;
    }
    if (!terminated && nullTerminate) {
        if (size != 0) {
            buf[size - 1] = 0;
        }
        return 1;
    }
    return overflow;
}
