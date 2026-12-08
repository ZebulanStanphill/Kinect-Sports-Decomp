typedef struct Device_82647C20 {
    char pad00[0x30];
    unsigned int *commands; /* 0x30 */
    char pad34[4];
    unsigned int *limit; /* 0x38 */
    char pad3c[0x2a58];
    unsigned int address; /* 0x2a94 */
    char pad2a98[0x25];
    unsigned char flags; /* 0x2abd */
    char pad2abe[0x43e];
    unsigned int control; /* 0x2efc */
    char pad2f00[0x6f0];
    unsigned int mode; /* 0x35f0 */
} Device_82647C20;

extern void fn_826529C8(Device_82647C20 *, unsigned int);
extern void fn_82645EA8(Device_82647C20 *, unsigned int);
extern unsigned int *fn_82645110(Device_82647C20 *);
extern void fn_82647A70(unsigned int);
extern unsigned int *fn_826453A0(Device_82647C20 *, unsigned int *, unsigned int, void (*)(unsigned int),
                                 unsigned int);

static __forceinline unsigned int EncodeAddress(unsigned int address)
{
    address += 4;
    return ((((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff)) | 2;
}

void fn_82647C20(Device_82647C20 *self, unsigned int flags)
{
    unsigned int *commands;
    unsigned int mode;
    unsigned int argument;
    unsigned int disabled = ~0u;

    fn_826529C8(self, 1);
    fn_82645EA8(self, 0);
    if (flags == 0) {
        commands = self->commands;
        if (commands > self->limit) {
            commands = fn_82645110(self);
        }
        *++commands = 0x579;
        *++commands = 1;
        *++commands = 0xc0043c00;
        *++commands = 0x13;
        *++commands = EncodeAddress(self->address);
        *++commands = 1;
        *++commands = disabled;
        *++commands = 0x100;
        self->commands = commands;
    }
    switch (self->mode) {
    case 0:
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    default:
        mode = self->mode == 4 ? 3 : 0;
        break;
    }
    argument = ((self->control >> 23) & 0x7f) | (mode << 8) | flags;
    commands = self->commands;
    if (commands > self->limit) {
        commands = fn_82645110(self);
    }
    commands = fn_826453A0(self, commands, 0, fn_82647A70, argument);
    self->commands = commands;
    if (flags == 0) {
        if (commands > self->limit) {
            commands = fn_82645110(self);
        }
        *++commands = 0xc0043c00;
        *++commands = 0x13;
        *++commands = EncodeAddress(self->address);
        *++commands = 0;
        *++commands = disabled;
        *++commands = 0x100;
        self->commands = commands;
    }
    fn_826529C8(self, 0);
    self->flags |= 0x10;
}
