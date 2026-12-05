typedef struct Options_82BFE9D8 {
    unsigned int flags; /* 0x0 */
    unsigned int arg4;  /* 0x4 */
    int pad8;
    unsigned int argC; /* 0xc */
    int pad10;
    unsigned int arg14; /* 0x14 */
} Options_82BFE9D8;

typedef struct Object_82BFE9D8 {
    char pad[0x38];
    int magic; /* 0x38 */
    char pad3c[0x44 - 0x3c];
    Options_82BFE9D8 *options; /* 0x44 */
} Object_82BFE9D8;

extern int fn_82BFC0B0(Object_82BFE9D8 *self, unsigned int value);
extern unsigned int fn_82BFC2D0(Object_82BFE9D8 *self, unsigned int value, unsigned int arg4,
                                unsigned int arg14, unsigned int bit4, unsigned int argC, unsigned int bit6);

int fn_82BFE9D8(Object_82BFE9D8 *self, unsigned int value)
{
    int hr = 0;
    unsigned int status;
    Options_82BFE9D8 *options;

    if (self == 0 || self->magic != 0x4c665374) {
        return 0x80070057;
    }
    options = self->options;
    if (options != 0 && (options->flags & 4) != 0) {
        status = fn_82BFC2D0(self, value, options->arg4, options->arg14, (options->flags >> 4) & 1,
                             options->argC, (options->flags >> 6) & 1);
        if (status != 0) {
            if (status == 0x102) {
                goto failure;
            }
            hr = (int)status <= 0 ? (int)status : (int)((status & 0xffff) | 0x80070000);
        }
    } else if (fn_82BFC0B0(self, value) == 0) {
        goto failure;
    }
    return hr;

failure:
    return 0x80310001;
}
