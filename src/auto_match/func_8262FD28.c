typedef struct Device_8262FD28 {
    char pad0[0x30];
    unsigned int *cursor; /* 0x30 */
    char pad34[0x38 - 0x34];
    unsigned int *limit; /* 0x38 */
} Device_8262FD28;

extern unsigned int *fn_82645110(Device_8262FD28 *device);

static __forceinline unsigned int PhysicalAddress(unsigned int address)
{
    return (((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff);
}

void fn_8262FD28(Device_8262FD28 *device, unsigned int address, unsigned int size)
{
    unsigned int *p;
    unsigned int physical;
    unsigned int start;

    p = device->cursor;
    if (p > device->limit) {
        p = fn_82645110(device);
    }
    *++p = 0xa31;
    *++p = 0x3000200;
    physical = PhysicalAddress(address);
    start = physical & ~0xfff;
    *++p = 0x10a2f;
    *++p = ((physical + size + 0xfff) & ~0xfff) - start;
    *++p = start;
    *++p = 0xc0043c00;
    *++p = 3;
    *++p = 0xa31;
    *++p = 0;
    *++p = 0x80000000;
    *++p = 8;
    device->cursor = p;
}
