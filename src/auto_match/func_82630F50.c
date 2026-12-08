typedef struct CommandRange_82630F50 {
    unsigned int flags : 8;
    unsigned int count : 24; /* 0x0 */
    unsigned int address;    /* 0x4 */
} CommandRange_82630F50;

typedef struct Renderer_82630F50 {
    char pad0[0x36a8];
    unsigned int *buffer;              /* 0x36a8 */
    CommandRange_82630F50 setup;       /* 0x36ac */
    CommandRange_82630F50 ranges[129]; /* 0x36b4 */
} Renderer_82630F50;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern int fn_82630C60(unsigned int *commands);

static __forceinline unsigned int GpuAddress(unsigned int a)
{
    return ((a >> 20) + 0x200 & 0x1000) + (a & 0x1fffffff);
}

int fn_82630F50(Renderer_82630F50 *self)
{
    unsigned int *buffer;
    unsigned int *commands;
    unsigned int *cursor;
    unsigned int value;
    unsigned int count;
    unsigned int i;
    int j;

    buffer = (unsigned int *)fn_8265C940(0x2000, 0xb5800000);
    if (buffer == 0) {
        return 0;
    }
    self->buffer = buffer;
    count = fn_82630C60(buffer);
    self->setup.address = GpuAddress((unsigned int)buffer);
    self->setup.count = count;
    commands = buffer + ((count + 7) & ~7);
    for (i = 0x10; i <= 0x70; i++) {
        cursor = commands - 1;
        *++cursor = 0x5c8;
        *++cursor = 0x20000;
        *++cursor = 0x78d00;
        value = (((i & 0x7f) << 8) | (-i & 0x7f)) << 4;
        for (j = 0; j < 8; j++) {
            *++cursor = value | 1;
        }
        *++cursor = 0xd00;
        *++cursor = value;
        self->ranges[i].address = GpuAddress((unsigned int)commands);
        count = cursor + 1 - commands;
        self->ranges[i].count = count;
        commands += (count + 7) & ~7;
    }
    cursor = commands - 1;
    for (j = 0; j < 0x18; j++) {
        *++cursor = 0xc0003600;
        *++cursor = 0x10081;
    }
    self->ranges[0x80].address = GpuAddress((unsigned int)commands);
    self->ranges[0x80].count = cursor + 1 - commands;
    return 1;
}
