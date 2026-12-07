typedef struct Cmd_82639F78 {
    unsigned int top : 1;
    unsigned int flag : 1;
    unsigned int addr : 30;
    unsigned int value;
} Cmd_82639F78;

typedef struct Resource_82639F78 {
    unsigned int mask;
    int a;
    unsigned int fence;
    char padc[0x18 - 0xc];
    unsigned int base; /* 0x18 */
    int size;          /* 0x1c */
} Resource_82639F78;

typedef struct Range_82639F78 {
    unsigned int addr;
    int size;
} Range_82639F78;

typedef struct Device_82639F78 {
    char pad0[0x10];
    unsigned __int64 dirty;     /* 0x10 */
    unsigned __int64 slotDirty; /* 0x18 */
    char pad20[0x6f0 - 0x20];
    Range_82639F78 ranges[18]; /* 0x6f0 */
    char pad780[0x2a9c - 0x780];
    unsigned int fence; /* 0x2a9c */
    unsigned int mask;  /* 0x2aa0 */
    char pad2aa4[0x2ee8 - 0x2aa4];
    unsigned char lastFlags[18]; /* 0x2ee8 */
    char pad2efa[0x315c - 0x2efa];
    Resource_82639F78 *resources[17]; /* 0x315c */
    unsigned char flags[18];          /* 0x31a0 */
    char pad31b2[0x35a8 - 0x31b2];
    Cmd_82639F78 *cmd;    /* 0x35a8 */
    Cmd_82639F78 *cmdEnd; /* 0x35ac */
} Device_82639F78;

extern Cmd_82639F78 *fn_8264B4A0(Device_82639F78 *dev);

void fn_82639F78(Device_82639F78 *dev, int index, Resource_82639F78 *resource, int offset, unsigned int flags,
                 unsigned __int64 mask)
{
    Resource_82639F78 *old;
    unsigned char packed;

    if (resource != 0) {
        unsigned int addr = resource->base + offset;
        int reverse = 0x11 - index;
        int size = resource->size - offset;

        dev->ranges[reverse].addr = (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
        dev->ranges[reverse].size = size;
        dev->slotDirty |= mask;
    }
    old = dev->resources[index];
    if (old != 0) {
        if (dev->fence != 0) {
            old->fence = dev->fence;
        } else if ((dev->mask & old->mask) != 0) {
            Cmd_82639F78 cmd;
            Cmd_82639F78 *p = dev->cmd;
            if (p >= dev->cmdEnd) {
                p = fn_8264B4A0(dev);
            }
            cmd.addr = (unsigned int)old >> 2;
            cmd.value = 0xffffffff;
            cmd.flag = 0;
            *p = cmd;
            dev->cmd = p + 1;
        }
    }
    dev->resources[index] = resource;
    dev->flags[index] = (unsigned char)(flags >> 2);
    if ((flags >> 2) != 0 && (flags >> 2) != dev->lastFlags[index]) {
        dev->dirty |= 0x80000;
    }
}
