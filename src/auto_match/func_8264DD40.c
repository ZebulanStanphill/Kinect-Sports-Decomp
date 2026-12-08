/* Writes the commands that load a gamma ramp: a header, then for each pair of ramp entries the
   red, green and blue values packed two to a word with their register setup around them. */
typedef struct GammaRamp_8264DD40 {
    unsigned short red[256];   /* 0x000 */
    unsigned short green[256]; /* 0x200 */
    unsigned short blue[256];  /* 0x400 */
} GammaRamp_8264DD40;

typedef struct Device_8264DD40 {
    char pad00[0x30];
    unsigned int *cursor; /* 0x30 */
} Device_8264DD40;

extern unsigned int *fn_82643A48(Device_8264DD40 *device, unsigned int count);

void fn_8264DD40(Device_8264DD40 *device, const GammaRamp_8264DD40 *ramp)
{
    unsigned int *out = fn_82643A48(device, 0x585);
    int i;

    *++out = 0x11921;
    *++out = 1;
    *++out = 0;
    *++out = 0x1927;
    *++out = 7;
    for (i = 0; i < 128; i++) {
        *++out = 0x29924;
        *++out = (ramp->red[i * 2 + 1] << 16) | ramp->red[i * 2];
        *++out = (ramp->green[i * 2 + 1] << 16) | ramp->green[i * 2];
        *++out = (ramp->blue[i * 2 + 1] << 16) | ramp->blue[i * 2];
        *++out = 0xc0054500;
        *++out = 7;
        *++out = 0x1924;
        *++out = 0;
        *++out = 0xffffffff;
        *++out = 0x1922;
        *++out = i + 1;
    }
    device->cursor = out;
}
