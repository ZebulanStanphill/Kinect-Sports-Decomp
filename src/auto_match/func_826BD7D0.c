extern unsigned int fn_826BD078(const char **putf8);

int fn_826BD7D0(int index, const char *str, int length)
{
    int remaining = index;
    const char *p = str;

    if (length != -1) {
        while (p - str < length && remaining > 0) {
            remaining--;
            if (fn_826BD078(&p) == 0) {
                return p - str;
            }
        }
        return p - str;
    }
    while (remaining > 0) {
        remaining--;
        if (fn_826BD078(&p) == 0) {
            break;
        }
    }
    return p - str;
}
