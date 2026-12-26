typedef struct Shape_8275FFC0 {
    unsigned int pad;
    const unsigned char *data;
} Shape_8275FFC0;

void fn_8275FFC0(Shape_8275FFC0 *shape, unsigned int *x, unsigned int *y, unsigned int *z)
{
    const unsigned char *data = shape->data;
    unsigned int header = *data;
    unsigned char mode = header;
    unsigned int last;
    if ((header & 1) == 0 && (mode & 6) != 2) {
        if ((header & 7) == 0) {
            return;
        }
        if ((mode & 6) == 4) {
            const unsigned short *p = (const unsigned short *)((unsigned int)(data + 2) & ~1u);
            *x = *p++;
            *y = *p++;
            last = *p;
        } else {
            const unsigned int *p = (const unsigned int *)((unsigned int)(data + 4) & ~3u);
            *x = *p++;
            *y = *p++;
            last = *p;
        }
    } else {
        *x = data[1];
        *y = data[2];
        last = data[3];
    }
    *z = last;
}
