#include "xdk/vectorintrinsics.h"

typedef struct Setup_8263E6B8 {
    char reserved0[0x20];
    unsigned __int64 dirtyFlags; /* 0x20 */
    char reserved28[0x285c];
    unsigned int defaultEntry; /* 0x2884 */
    unsigned int entries[106]; /* 0x2888 */
    unsigned int first;        /* 0x2a30 */
    unsigned int last;         /* 0x2a34 */
} Setup_8263E6B8;

typedef struct Override_8263E6B8 {
    unsigned int format;
    unsigned int flags;
} Override_8263E6B8;

extern void fn_8263E248(unsigned int type, unsigned int flags, unsigned int *first, unsigned int *last,
                        __vector4 value);
extern const unsigned short lbl_821CBFB0[64];
extern const unsigned char lbl_821CC0E0[16];

static __forceinline void SetDirty(unsigned __int64 *dirty)
{
    *dirty |= 0xc0;
}

void fn_8263E6B8(Setup_8263E6B8 *self, const Override_8263E6B8 *settings, unsigned int index, __vector4 value)
{
    const unsigned int *entry;
    unsigned int type;
    unsigned int first;
    unsigned int last;
    unsigned int low;
    unsigned int high;

    if (index == 0) {
        entry = &self->defaultEntry;
    } else {
        entry = &self->entries[index];
    }
    type = (*entry >> 16) & 15;
    if (settings == 0) {
        fn_8263E248(type, (*entry >> 20) & 63, &first, &last, value);
    } else {
        unsigned int format = settings->format & 63;
        unsigned int width = lbl_821CBFB0[lbl_821CC0E0[type]] & 255;
        unsigned short info;
        unsigned int newWidth;

        if (format == 54) {
            format = 7;
        }
        info = lbl_821CBFB0[format];
        newWidth = lbl_821CBFB0[format] & 255;
        fn_8263E248((info >> 8) & 15, settings->flags, &first, &last, value);
        if (width > newWidth) {
            last = first;
        }
    }
    low = first;
    high = last;
    self->first = low;
    self->last = high;
    SetDirty(&self->dirtyFlags);
}
