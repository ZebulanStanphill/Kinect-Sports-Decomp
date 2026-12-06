extern unsigned int fn_826BD078(const char **putf8);

int fn_826BD758(const char *buf, int buflen)
{
    const char *p = buf;
    int length = 0;

    if (buflen != -1) {
        while (p - buf < buflen) {
            if (fn_826BD078(&p) == 0) {
                break;
            }
            length++;
        }
    } else {
        while (fn_826BD078(&p) != 0) {
            length++;
        }
    }
    return length;
}
