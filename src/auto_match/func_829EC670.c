typedef struct Self_829EC670 {
    char pad0[8];
    void *data; /* 0x08 */
    char padc[8];
    unsigned short count; /* 0x14 */
    char pad16[6];
    int *sizes; /* 0x1c */
    char pad20[0xc];
    unsigned short *ids; /* 0x2c */
} Self_829EC670;

int fn_829EC670(Self_829EC670 *self, unsigned int *out)
{
    int hr = 0x80004005;

    if (out == 0)
        return 0x80070057;
    *out = 0;
    if (self->data != 0 && self->count != 0) {
        *out = self->ids[self->count - 1];
        if (*out == 1 && self->sizes[self->count - 1] == 4)
            *out = 2;
        hr = 0;
    }
    return hr;
}
