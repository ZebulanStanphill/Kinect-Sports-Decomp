void __dcbt(int offset, const void *base);

void fn_82FD3C18(char *start, char *current, char *end, unsigned int size)
{
    unsigned int count;
    unsigned int offset;
    if (size >= 1024) {
        size = 1024;
    }
    count = (unsigned int)(end - current);
    if (count >= size) {
        count = size;
    }
    for (offset = 0; offset < count; offset += 128) {
        __dcbt(offset, current);
    }
    if (count < size) {
        unsigned int remaining = (unsigned int)(end - start);
        if (remaining >= size - count) {
            remaining = size - count;
        }
        for (offset = 0; offset < remaining; offset += 128) {
            __dcbt(offset, current);
        }
    }
}
