typedef struct Settings_82681BF8 {
    void *reference;        /* 0x00 */
    unsigned char data[32]; /* 0x04 */
    float values[6];        /* 0x24 */
    float scale;            /* 0x3c */
    int type;               /* 0x40 */
    int id;                 /* 0x44 */
    unsigned short index;   /* 0x48 */
    unsigned char count;    /* 0x4a */
    unsigned char flags;    /* 0x4b */
} Settings_82681BF8;

extern void fn_8267C498(void *);
extern void *memcpy(void *, const void *, unsigned int);

Settings_82681BF8 *fn_82681BF8(Settings_82681BF8 *settings, const int *id, int type, unsigned char flag8,
                               const void *data, unsigned char flag4, const float *values, float scale,
                               unsigned short index, unsigned char flag80, int count)
{
    settings->reference = 0;
    memcpy(settings->data, data, sizeof(settings->data));
    settings->values[0] = values[0];
    settings->values[1] = values[1];
    settings->values[2] = values[2];
    settings->values[3] = values[3];
    settings->values[4] = values[4];
    settings->values[5] = values[5];
    {
        unsigned char *flags = &settings->flags;
        float *value = &settings->scale;

        settings->id = *id;
        *flags = 0;
        *value = scale;
    }
    if (flag4) {
        unsigned char *flags = &settings->flags;
        *flags = *flags | 4;
    }
    if (flag8) {
        settings->flags |= 8;
    }
    if (flag80) {
        settings->flags |= 0x80;
    }
    settings->id = *id;
    settings->index = index;
    settings->type = type;
    settings->count = (unsigned char)count;
    if (settings->reference) {
        fn_8267C498(settings->reference);
    }
    settings->reference = 0;
    return settings;
}
