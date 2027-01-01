typedef struct Device_82648F90 {
    char pad[0x30];
    unsigned int *cursor;
    int pad34;
    unsigned int *limit;
    char pad3c[0x2a9c - 0x3c];
    unsigned int serial;
    char pad2aa0[0x1c];
    unsigned char mode;
    char pad2abd[2];
    unsigned char active;
    unsigned char dirty;
    char pad2ac1[0x327c - 0x2ac1];
    unsigned int index;
} Device_82648F90;

typedef struct Query_82648F90 {
    Device_82648F90 *device;
    int type;
    int pad8[2];
    unsigned char state;
    char pad11[3];
    unsigned char flags;
    char pad15[3];
    unsigned int serial;
    unsigned int *slots[15];
    char pad58[0x3c];
    unsigned int index;
} Query_82648F90;

extern void fn_8264F660(Device_82648F90 *, Query_82648F90 *, int);
extern void fn_82647258(Device_82648F90 *);
extern unsigned int *fn_82645110(Device_82648F90 *);

static __forceinline unsigned int address_82648F90(unsigned int *word)
{
    unsigned int addr = (unsigned int)word;
    return (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
}

void fn_82648F90(Query_82648F90 *self, unsigned int flags)
{
    Device_82648F90 *dev = self->device;
    unsigned int *p;
    if (flags & 2) {
        if (dev->mode & 0x20)
            self->index = dev->index;
        else
            self->index = 1;
        if (self->type == 9)
            fn_8264F660(dev, self, 1);
        else if (self->type == 10) {
            if (dev->dirty & 0x80)
                fn_82647258(dev);
            p = dev->cursor;
            if (p > dev->limit)
                p = fn_82645110(dev);
            *++p = 0xc0004600;
            *++p = 0x19;
            dev->cursor = p;
            dev->active |= 0x80;
        }
        self->state = 2;
    } else if (flags & 1) {
        if (self->type != 8) {
            if (self->type == 9) {
                unsigned int marker = -275, mask = -1;
                unsigned int *slot = self->slots[self->index - 1];
                if (self->serial && !(self->flags & 0x80)) {
                    unsigned int first, second;
                    p = dev->cursor;
                    if (p > dev->limit)
                        p = fn_82645110(dev);
                    *++p = 0xc0013d00;
                    first = address_82648F90(slot + 4) | 2;
                    *++p = first;
                    *++p = marker;
                    *++p = 0xc0013d00;
                    second = address_82648F90(slot + 5) | 2;
                    *++p = second;
                    *++p = marker;
                    *++p = 0xc0043c00;
                    *++p = 0x13;
                    *++p = first;
                    *++p = marker;
                    *++p = mask;
                    *++p = 0x100;
                    *++p = 0xc0043c00;
                    *++p = 0x13;
                    *++p = second;
                    *++p = marker;
                    *++p = mask;
                    *++p = 0x100;
                    dev->cursor = p;
                } else {
                    self->flags &= 0x7f;
                    slot[4] = -275;
                    slot[5] = -275;
                }
                fn_8264F660(dev, self, 0);
            } else if (self->type == 10) {
                if (dev->dirty & 0x80)
                    fn_82647258(dev);
                p = dev->cursor;
                if (p > dev->limit)
                    p = fn_82645110(dev);
                *++p = 0xc0015a00;
                *++p = 0x1a;
                *++p = (address_82648F90(self->slots[0]) & ~1u) | 1;
                dev->cursor = p;
                dev->active &= 0x7f;
            }
            self->state = 1;
        }
        self->serial = dev->serial;
        self->flags |= 0x40;
    }
}
