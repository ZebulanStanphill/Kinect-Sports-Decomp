typedef struct Device_82C014E0 Device_82C014E0;

typedef struct Vtable_82C014E0 {
    void *slots[25];
    int (*reset)(Device_82C014E0 *self);
} Vtable_82C014E0;

struct Device_82C014E0 {
    Vtable_82C014E0 *vtable;
    char pad04[0x34];
    void *graphics; /* 0x38 */
    char pad3c[0x10];
    void *surface;      /* 0x4c */
    char options[0x20]; /* 0x50 */
    int ready;          /* 0x70 */
    int pad74;
    int updated;         /* 0x78 */
    unsigned int width;  /* 0x7c */
    unsigned int height; /* 0x80 */
    char pad84[0x9c];
    void *buffers[3][3];     /* 0x120 */
    void *small;             /* 0x144 */
    void *large;             /* 0x148 */
    unsigned int widths[6];  /* 0x14c */
    unsigned int heights[3]; /* 0x164 */
};

extern unsigned int fn_828D45F8(int display);
extern unsigned int fn_823AA370(int display);
extern void fn_8263CBB0(void *device, int index, void *resource, unsigned __int64 flag);
extern void *fn_8263C7F0(unsigned int width, unsigned int height, int levels, int layers, int format,
                         unsigned int flags, int unused, int mode);
extern void fn_8262FEC8(void *resource);
extern void fn_8262FE50(void *resource);
extern void fn_82631578(void *device, void *resource);
extern int fn_82C00008(Device_82C014E0 *self, void *options);

static __forceinline int CreateTexture_82C014E0(Device_82C014E0 *self, unsigned int row, unsigned int col)
{
    unsigned int height;
    if (self->buffers[row][col] != 0) {
        fn_8262FEC8(self->buffers[row][col]);
        self->buffers[row][col] = 0;
    }
    height = self->heights[col];
    self->buffers[row][col] = fn_8263C7F0(self->widths[col], height, 1, 1, 0, 0x28000002, 0, 3);
    return self->buffers[row][col] != 0 ? 0 : 0x8007000e;
}

int fn_82C014E0(Device_82C014E0 *self, int display)
{
    unsigned int width;
    unsigned int height;
    unsigned int halfWidth;
    unsigned int halfHeight;
    unsigned int row;
    unsigned int col;
    unsigned int i;
    int result = 0;
    int status = 0;
    void *old;

    if (self->width == fn_828D45F8(display) && self->height == fn_823AA370(display)) {
        goto done;
    }
    self->width = fn_828D45F8(display);
    height = fn_823AA370(display);
    width = self->width;
    halfHeight = height >> 1;
    self->heights[0] = height;
    halfWidth = width >> 1;
    self->height = height;
    self->heights[1] = halfHeight;
    self->widths[1] = halfWidth;
    self->widths[3] = width;
    self->widths[0] = width;
    self->widths[2] = halfWidth;
    self->widths[4] = halfWidth;
    self->widths[5] = halfWidth;
    self->heights[2] = halfHeight;
    for (i = 0; i < 3; i++) {
        fn_8263CBB0(self->graphics, i, 0, 0x8000000000000000ULL >> (unsigned int)(i + 32));
    }
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            status = CreateTexture_82C014E0(self, row, col);
            if (status < 0) {
                break;
            }
        }
    }
    if (status < 0) {
        return status;
    }
    result = self->vtable->reset(self);
    if (result >= 0) {
        if (!self->ready) {
            result = fn_82C00008(self, self->options);
        }
        if (result >= 0) {
            old = self->surface;
            fn_82631578(self->graphics, 0);
            if (self->height > 0x240) {
                self->surface = self->large;
            } else {
                self->surface = self->small;
            }
            fn_8262FE50(self->surface);
            if (old != 0) {
                fn_8262FEC8(old);
            }
            self->updated = 1;
        }
    }
done:
    return result;
}
