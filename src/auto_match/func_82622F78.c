typedef struct Owner_82622F78 Owner_82622F78;
typedef struct Device_82622F78 Device_82622F78;

typedef struct Context_82622F78 {
    Device_82622F78 *device;
} Context_82622F78;

typedef struct Self_82622F78 {
    char pad00[0x10];
    int slot;
    char pad14[0x1c - 0x14];
    Owner_82622F78 *owner;
} Self_82622F78;

extern void fn_825D5E68(Owner_82622F78 *owner, Device_82622F78 *dev, unsigned int mask);
extern void fn_825D5FE8(Owner_82622F78 *owner, Device_82622F78 *dev, unsigned int mask);

void fn_82622F78(Self_82622F78 *self, unsigned int *flags, Context_82622F78 **ctx)
{
    Device_82622F78 *dev = (*ctx)->device;
    int enable;

    enable = (flags[self->slot + 0x1e] & 0x800) != 0;
    if (enable) {
        fn_825D5E68(self->owner, dev, 4);
    } else {
        fn_825D5FE8(self->owner, dev, 4);
    }
    enable = (flags[self->slot + 0x1e] & 0x8000) != 0;
    if (enable) {
        fn_825D5E68(self->owner, dev, 0x80);
    } else {
        fn_825D5FE8(self->owner, dev, 0x80);
    }
    enable = (flags[self->slot + 0x1e] & 0x80000) == 0;
    if (!enable) {
        fn_825D5FE8(self->owner, dev, 2);
    } else {
        fn_825D5E68(self->owner, dev, 2);
    }
}
