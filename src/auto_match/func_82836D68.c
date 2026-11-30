#include <string.h>

typedef struct Parameters_82836D68 {
    int width;
    int height;
    char pad08[4];
    int mode;
    int format;
    int samples;
    unsigned char layout;
    unsigned char specialLayout;
    char pad1a[3];
    unsigned char forced;
    char pad1e[2];
    int flags;
    int alternate;
    int pitch;
    int offset;
} Parameters_82836D68;

typedef struct Configuration_82836D68 {
    int width;
    int height;
    int pitch;
    int samples;
    int flags;
    int reserved14;
    int mode;
    char pad1c[4];
    int reserved20;
    int enabled;
    unsigned int options;
    int reserved2c;
    int format;
    unsigned int layout;
    int forced;
    unsigned int alternate;
    int offset;
    char reserved44[0x38];
} Configuration_82836D68;

extern Configuration_82836D68 lbl_8320A800;

void fn_82836D68(const Parameters_82836D68 *input, unsigned int *flags)
{
    unsigned int layout;

    *flags = 0;
    memset(&lbl_8320A800, 0, sizeof(lbl_8320A800));
    lbl_8320A800.width = input->width;
    lbl_8320A800.height = input->height;
    lbl_8320A800.pitch = input->pitch;
    lbl_8320A800.offset = input->offset;
    lbl_8320A800.samples = input->samples;
    lbl_8320A800.flags = input->flags;
    lbl_8320A800.reserved14 = 0;
    switch (input->mode) {
    case 1:
        lbl_8320A800.mode = 1;
        break;
    case 2:
        lbl_8320A800.mode = 2;
        break;
    case 3:
        lbl_8320A800.mode = 3;
        break;
    }
    if (input->forced) {
        lbl_8320A800.forced = 1;
        lbl_8320A800.alternate = 1;
        lbl_8320A800.enabled = 0;
    } else if (input->alternate) {
        lbl_8320A800.alternate = 1;
        lbl_8320A800.enabled = 0;
        *flags |= 1;
    } else {
        lbl_8320A800.enabled = 1;
    }
    lbl_8320A800.options = 0x2d200196;
    lbl_8320A800.reserved2c = 0;
    lbl_8320A800.format = input->format;
    lbl_8320A800.reserved20 = 0;
    switch (input->layout) {
    case 0:
        layout = input->specialLayout ? 0x80000000u : 0;
        break;
    case 1:
        layout = 1;
        break;
    case 2:
        layout = 2;
        break;
    case 3:
        layout = 4;
        break;
    case 4:
        layout = 8;
        break;
    default:
        layout = 0;
        break;
    }
    lbl_8320A800.layout = layout;
}
