extern void XMemSet(void *dest, int value, unsigned int count);
extern const float lbl_8201467C;
extern const float lbl_8208E080;

typedef struct Source_83039B20 {
    union {
        float floats[8];
        short shorts[16];
        unsigned char bytes[32];
    } data; /* 0x00 */

    int words[4]; /* 0x20 */
    char pad30[0x44 - 0x30];
    float valueB;         /* 0x44 */
    float valueA;         /* 0x48 */
    unsigned char format; /* 0x4c */
    unsigned char count;  /* 0x4d */
    unsigned char pad4e;
    unsigned char flag; /* 0x4f */
} Source_83039B20;

typedef struct Output_83039B20 {
    float values[6];    /* 0x00 */
    int words[4];       /* 0x18 */
    float valueA;       /* 0x28 */
    float valueB;       /* 0x2c */
    unsigned char flag; /* 0x30 */
} Output_83039B20;

void fn_83039B20(Source_83039B20 *src, Output_83039B20 *out)
{
    unsigned int i;

    XMemSet(out, 0, 0x18);
    if (src->format == 4 || src->format == 5 || src->format == 6 || src->format == 7) {
        for (i = 0; i < src->count; i++) {
            out->values[i] = (float)src->data.bytes[i] * lbl_8208E080 - 1.0f;
        }
    } else if (src->format == 0 || src->format == 1 || src->format == 2 || src->format == 3) {
        for (i = 0; i < src->count; i++) {
            out->values[i] = (float)src->data.shorts[i] * lbl_8201467C;
        }
    } else if (src->format == 8 || src->format == 9 || src->format == 10 || src->format == 11) {
        for (i = 0; i < src->count; i++) {
            out->values[i] = src->data.floats[i];
        }
    }
    out->words[0] = src->words[0];
    out->words[1] = src->words[1];
    out->words[2] = src->words[2];
    out->words[3] = src->words[3];
    out->valueA = src->valueA;
    out->valueB = src->valueB;
    out->flag = src->flag;
}
