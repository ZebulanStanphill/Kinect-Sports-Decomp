typedef struct Owner_82623030 Owner_82623030;
typedef struct Device_82623030 Device_82623030;

typedef struct Context_82623030 {
    Device_82623030 *device;
} Context_82623030;

typedef struct Self_82623030 {
    char pad00[0x10];
    int slot;
    char pad14[0x1c - 0x14];
    Owner_82623030 *owner;
} Self_82623030;

extern void fn_825D5F20(Owner_82623030 *owner, Device_82623030 *dev, unsigned int mask);
extern void fn_825D6090(Owner_82623030 *owner, Device_82623030 *dev, unsigned int mask);

void fn_82623030(Self_82623030 *self, unsigned int *flags, Context_82623030 **ctx)
{
    Device_82623030 *dev = (*ctx)->device;
    int enable;

    enable = (flags[self->slot + 0x1e] & 0x800) != 0;
    if (enable) {
        fn_825D5F20(self->owner, dev, 4);
    } else {
        fn_825D6090(self->owner, dev, 4);
    }
    enable = (flags[self->slot + 0x1e] & 0x8000) != 0;
    if (enable) {
        fn_825D5F20(self->owner, dev, 0x80);
    } else {
        fn_825D6090(self->owner, dev, 0x80);
    }
    enable = (flags[self->slot + 0x1e] & 0x80000) == 0;
    if (!enable) {
        fn_825D6090(self->owner, dev, 2);
    } else {
        fn_825D5F20(self->owner, dev, 2);
    }
}
