typedef struct Source_8245D620 {
    char pad00[8];
    unsigned char *data;
    const unsigned char *suffix;
    unsigned char *combined;
    char pad14[4];
    unsigned int dataSize;
    unsigned int suffixSize;
    unsigned int combinedSize;
    char pad24[0x2c];
    int closed;
    int ready;
    int published;
} Source_8245D620;

extern unsigned char *fn_82522D98(unsigned int);
extern void fn_82522ED8(void *);
extern void fn_82A1DDC0(void *, const void *, unsigned int);

unsigned int fn_8245D620(Source_8245D620 *param, unsigned char **data, unsigned int *size)
{
    /* Local copy of the first parameter is numbered like the original's this pointer. */
    Source_8245D620 *self = param;
    unsigned int zero = 0;
    unsigned int result = zero;
    unsigned int published = 1;

    if (data == 0) {
        result = 0x57;
    } else if (size == 0) {
        result = 0x57;
    } else {
        *data = (unsigned char *)zero;
        *size = zero;
    }
    if (!self->ready || self->closed || self->dataSize <= 0) {
        result = 0x15;
    }

    if (result == 0) {
        if (self->suffix != 0 && self->suffixSize > 0) {
            unsigned int totalSize;
            unsigned char *buffer;
            unsigned char *trailer;
            unsigned int header[7];
            unsigned int i;
            unsigned char *field = (unsigned char *)header;

            if (self->combined != 0) {
                fn_82522ED8(self->combined);
                self->combined = (unsigned char *)zero;
            }
            self->combinedSize = zero;
            totalSize = self->dataSize + self->suffixSize + sizeof(header);
            self->combined = fn_82522D98(totalSize);
            if (self->combined == 0) {
                result = 0xe;
            } else {
                unsigned char *cursor;

                self->combinedSize = totalSize;
                header[4] = published;
                header[6] = 0x53505356;
                header[5] = 2;
                cursor = self->combined;
                header[1] = self->dataSize;
                header[0] = cursor - self->combined;
                fn_82A1DDC0(cursor, self->data, self->dataSize);
                cursor = self->dataSize + cursor;
                header[3] = self->suffixSize;
                header[2] = cursor - self->combined;
                fn_82A1DDC0(cursor, self->suffix, self->suffixSize);
                trailer = cursor + param->suffixSize;
                for (i = 0; i < 7; ++i) {
                    trailer[3] = field[0];
                    trailer[2] = field[1];
                    trailer[1] = field[2];
                    trailer[0] = field[3];
                    trailer += 4;
                    field += 4;
                }
                buffer = self->combined;
                totalSize = self->combinedSize;
                *data = buffer;
                *size = totalSize;
            }
        }
        if (*data == 0 && *size == 0) {
            unsigned char *primary = self->data;
            unsigned int primarySize = self->dataSize;
            result = zero;
            *data = primary;
            *size = primarySize;
        }
    }
    if (*data == 0 || size == 0) {
        if (result != 0) {
            return result;
        }
        result = 0x65b;
    }
    if (result == 0) {
        self->published = published;
    }
    return result;
}
