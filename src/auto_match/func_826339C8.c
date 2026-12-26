typedef struct Range_826339C8 {
    unsigned int reserved : 4; /* bits 28-31 */
    unsigned int pressed : 12; /* bits 16-27 */
    unsigned int unused : 1;   /* bit 15 */
    unsigned int length : 3;   /* bits 12-14 */
    unsigned int start : 12;   /* bits 0-11 */
    unsigned int high : 16;    /* bits 16-31 */
    unsigned int type : 4;     /* bits 12-15 */
    unsigned int disabled : 1; /* bit 11 */
    unsigned int low : 11;     /* bits 0-10 */
} Range_826339C8;

typedef struct Device_826339C8 {
    char pad0000[0x4db4];
    unsigned int flags; /* 0x4db4 */
} Device_826339C8;

typedef struct List_826339C8 {
    int data;
    unsigned int count;
} List_826339C8;

typedef struct Pad_826339C8 {
    Device_826339C8 *device; /* 0x00 */
    int changed;             /* 0x04 */
    char pad08[0x64 - 0x08];
    unsigned int buttonCount; /* 0x64 */
    char pad68[0x6c - 0x68];
    List_826339C8 list; /* 0x6c */
    char pad74[0x7c - 0x74];
    unsigned char dirty; /* 0x7c */
    char pad7d[0x80 - 0x7d];
    unsigned char history0[0x20]; /* 0x80 */
    unsigned char history1[0x20]; /* 0xa0 */
    unsigned char history2[0x20]; /* 0xc0 */
    unsigned char history3[0x20]; /* 0xe0 */
} Pad_826339C8;

extern void *memset(void *dst, int value, unsigned int size);

static __forceinline unsigned char IsUnlocked(Device_826339C8 *device)
{
    return (device->flags & 0x20) == 0;
}

static __forceinline Range_826339C8 *Begin(List_826339C8 *list)
{
    return (Range_826339C8 *)list->data;
}

static __forceinline Range_826339C8 *End(List_826339C8 *list)
{
    return (Range_826339C8 *)list->data + list->count;
}

static __forceinline Range_826339C8 *FindRange(Pad_826339C8 *pad, unsigned int button)
{
    Range_826339C8 *range;

    for (range = Begin(&pad->list); range < End(&pad->list); range++) {
        if (((1u << range->type) & 0x607e) != 0 && range->disabled == 0 && range->start <= button &&
            button < range->start + range->length)
            return range;
    }
    return 0;
}

void fn_826339C8(Pad_826339C8 *pad, unsigned int button, int down)
{
    Range_826339C8 *range = FindRange(pad, button);
    unsigned int bit;

    if (range != 0) {
        bit = 2 << ((button - range->start) * 2);
        if (down != 0)
            range->pressed |= bit;
        else
            range->pressed &= ~bit;
        if (IsUnlocked(pad->device) && down != 0 && button == pad->buttonCount - 1) {
            pad->changed = 0;
            pad->dirty = 0;
            memset(pad->history0, 0, 0x20);
            memset(pad->history1, 0, 0x20);
            memset(pad->history2, 0, 0x20);
            memset(pad->history3, 0, 0x20);
        }
    }
}
