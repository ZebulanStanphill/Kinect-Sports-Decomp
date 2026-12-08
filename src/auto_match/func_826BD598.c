extern int fn_826BCFF8(unsigned int c);

int fn_826BD598(const unsigned short *text, int count)
{
    int length = 0;
    int i;

    if (count != -1) {
        for (i = 0; i < count; i++) {
            if (*text == 0) {
                break;
            }
            length += fn_826BCFF8(*text);
            text++;
        }
    } else {
        i = 0;
        while (text[i] != 0) {
            length += fn_826BCFF8(text[i]);
            i++;
        }
    }
    return length;
}
