typedef struct Image_8291EFD8 {
    unsigned int format; /* 0x00 */
    unsigned int *bits;  /* 0x04 */
    char pad08[0x4];
    unsigned int width;  /* 0x0c */
    unsigned int height; /* 0x10 */
    unsigned int depth;  /* 0x14 */
    char pad18[0x18];
    unsigned int pitch;   /* 0x30 */
    unsigned int palette; /* 0x34 */
    unsigned int levels;  /* 0x38 */
} Image_8291EFD8;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern int isspace(int c);
extern int isdigit(int c);

/* Loads a P3 (ASCII) or P6 (binary) portable pixmap into an A8R8G8B8 image. */
int fn_8291EFD8(Image_8291EFD8 *image, const unsigned char *data, unsigned int size)
{
    int one = 1;
    int ascii;
    unsigned int field;
    unsigned int width;
    unsigned int maxValue;
    unsigned int value;
    unsigned int remaining;
    unsigned int pixelCount;
    const unsigned char *p;
    unsigned int *out;
    unsigned int *end;

    if (size < 2) {
        return 0x80004005;
    }
    if (data[0] == 'P' && data[1] == '3') {
        ascii = one;
    } else if (data[0] == 'P' && data[1] == '6') {
        ascii = 0;
    } else {
        return 0x80004005;
    }
    remaining = size - 2;
    p = data + 2;
    field = 0;
    width = 0;
    maxValue = 0xff;
    while (remaining != 0) {
        if (!ascii && field == 3) {
            if (maxValue > 0xff) {
                return 0x80004005;
            }
            if (remaining > 1 && *p == '\r') {
                p++;
                remaining--;
            }
            remaining--;
            p++;
            while (remaining != 0 && out < end) {
                *out = (((0xffff0000 | (((p[0] * 0xff) / maxValue & 0xff) << 8)) | (p[1] * 0xff) / maxValue)
                        << 8) |
                       (p[2] * 0xff) / maxValue;
                out++;
                p += 3;
                remaining -= 3;
            }
            return out != end ? 0x80004005 : 0;
        }
        if (isspace(*p)) {
            goto next;
        }
        if (*p == '#') {
            while (remaining != 0 && *p != '\n') {
                remaining--;
                p++;
            }
        next:
            p++;
            remaining--;
            continue;
        }
        value = 0;
        while (remaining != 0 && !isspace(*p)) {
            if (!isdigit(*p)) {
                return 0x80004005;
            }
            value = value * 10 + *p - '0';
            remaining--;
            p++;
        }
        switch (field) {
        case 0:
            width = value;
            if (value == 0) {
                return 0x80004005;
            }
            break;
        case 1:
            if (value == 0) {
                return 0x80004005;
            }
            pixelCount = value * width;
            image->bits = (unsigned int *)fn_8265C940(pixelCount * 4, 0x24810000);
            if (image->bits == 0) {
                return 0x8007000e;
            }
            image->width = width;
            image->height = value;
            image->levels = one;
            image->pitch = width * 4;
            image->format = 0x28280086;
            out = image->bits;
            image->palette = 0;
            end = out + pixelCount;
            image->depth = one;
            break;
        case 2:
            maxValue = value;
            if (value == 0) {
                return 0x80004005;
            }
            break;
        case 3:
            if (out >= end) {
                return 0x80004005;
            }
            *out = 0xff000000 | (((value * 0xff) / maxValue & 0xff) << 16);
            break;
        case 4:
            *out |= (value * 0xff) / maxValue << 8;
            break;
        case 5:
            *out |= (value * 0xff) / maxValue;
            out++;
            if (out == end) {
                return 0;
            }
            field = 2;
            break;
        }
        field++;
    }
    return 0x80004005;
}
