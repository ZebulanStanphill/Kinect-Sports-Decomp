/* Sets up the device's primary and secondary ring buffers: waits for the GPU to
   drain the old ones, frees them, allocates new ones where the caller gave none,
   hands them to the GPU and writes the initial command stream. */
typedef struct RingParams_826458F8 {
    unsigned int flags;         /* 0x00 */
    unsigned int primarySize;   /* 0x04 */
    void *primary;              /* 0x08 */
    unsigned int secondarySize; /* 0x0c */
    unsigned int *secondary;    /* 0x10 */
    unsigned int segmentCount;  /* 0x14 */
} RingParams_826458F8;

typedef struct Block_826458F8 {
    unsigned int words[8];
} Block_826458F8;

typedef struct Packet_826458F8 {
    unsigned int header;   /* 0x00 */
    unsigned int mask;     /* 0x04 */
    unsigned int word08;   /* 0x08 */
    unsigned int word0C;   /* 0x0c */
    Block_826458F8 block;  /* 0x10 */
    unsigned short half30; /* 0x30 */
    unsigned short half32; /* 0x32 */
    unsigned int word34;   /* 0x34 */
    unsigned int word38;   /* 0x38 */
    unsigned int word3C;   /* 0x3c */
    unsigned int word40;   /* 0x40 */
    unsigned int word44;   /* 0x44 */
    unsigned int word48;   /* 0x48 */
    unsigned int unused4C[20];
} Packet_826458F8;

typedef struct Device_826458F8 {
    char pad0[0x30];
    unsigned int *cursor;     /* 0x30 */
    unsigned int *segmentEnd; /* 0x34 */
    unsigned int *limit;      /* 0x38 */
    char pad3C[0x2a90 - 0x3c];
    unsigned int *writeBack;  /* 0x2a90 */
    unsigned int address2A94; /* 0x2a94 */
    char pad2A98[0x2a9c - 0x2a98];
    unsigned int value2A9C; /* 0x2a9c */
    char pad2AA0[0x2aac - 0x2aa0];
    unsigned short half2AAC; /* 0x2aac */
    unsigned short half2AAE; /* 0x2aae */
    char pad2AB0[0x2acc - 0x2ab0];
    unsigned int value2ACC; /* 0x2acc */
    char pad2AD0[0x2aec - 0x2ad0];
    int value2AEC; /* 0x2aec */
    int value2AF0; /* 0x2af0 */
    char pad2AF4[0x3ac8 - 0x2af4];
    void *ownPrimary;   /* 0x3ac8 */
    void *ownSecondary; /* 0x3acc */
    char pad3AD0[0x3b04 - 0x3ad0];
    void *primary;              /* 0x3b04 */
    unsigned int primaryMask;   /* 0x3b08 */
    unsigned int *secondary;    /* 0x3b0c */
    unsigned int *secondaryEnd; /* 0x3b10 */
    unsigned int segmentSize;   /* 0x3b14 */
    unsigned int value3B18;     /* 0x3b18 */
    unsigned int value3B1C;     /* 0x3b1c */
    unsigned int *read;         /* 0x3b20 */
    unsigned int *write;        /* 0x3b24 */
    char pad3B28[0x3b2c - 0x3b28];
    unsigned int secondaryWords; /* 0x3b2c */
} Device_826458F8;

extern void Sleep(unsigned long milliseconds);
extern unsigned long MmGetPhysicalAddress(void *address);
extern void VdInitializeRingBuffer(unsigned long address, unsigned long log2Size);
extern void VdEnableRingBufferRPtrWriteBack(unsigned long address, unsigned long log2Block);
extern void VdSetSystemCommandBufferGpuIdentifierAddress(void *address);
extern void KiApcNormalRoutineNop(void *packet, unsigned int count);
extern void fn_82644450(Device_826458F8 *device, Packet_826458F8 *packet, unsigned int count);
extern unsigned int *fn_82645110(Device_826458F8 *device);
extern void fn_82645688(Device_826458F8 *device);
extern void fn_8264D6C0(unsigned int start, unsigned int end, int flags);
extern void *fn_8265C940(unsigned int size, unsigned int attributes);
extern void fn_8265C990(void *p, unsigned int attributes);
extern Block_826458F8 lbl_821CC3F8;

static __forceinline unsigned int GpuAddress_826458F8(unsigned int address)
{
    return (((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff);
}

static __forceinline unsigned int *BeginCommands_826458F8(Device_826458F8 *device)
{
    unsigned int *cursor = device->cursor;

    if (cursor > device->limit) {
        cursor = fn_82645110(device);
        return cursor;
    } else {
        return cursor;
    }
}

long fn_826458F8(Device_826458F8 *device, RingParams_826458F8 *params)
{
    unsigned int primarySize;
    void *primary;
    unsigned int secondarySize;
    unsigned int *secondary;
    unsigned int segmentCount;
    unsigned int segmentSize;
    unsigned int blockLog2;
    unsigned int *end;
    unsigned int *p;
    Packet_826458F8 packet;
    int i;

    if (device->value2A9C != 0 && device->cursor != 0) {
        fn_82645688(device);
        while (device->value2AF0 != device->value2AEC) {
            Sleep(1);
        }
    }
    if (device->secondary != 0) {
        fn_8264D6C0(GpuAddress_826458F8((unsigned int)device->secondary) - 0x40000000,
                    GpuAddress_826458F8((unsigned int)device->secondaryEnd) - 0x40000000, 0);
    }
    fn_8265C990(device->ownPrimary, 0xb1800000);
    fn_8265C990(device->ownSecondary, 0xb1800000);
    device->ownPrimary = 0;
    device->ownSecondary = 0;
    device->cursor = 0;
    device->segmentEnd = 0;
    VdSetSystemCommandBufferGpuIdentifierAddress(0);
    if (params == 0) {
        return 0;
    }
    primarySize = params->primarySize;
    primary = params->primary;
    secondarySize = params->secondarySize;
    secondary = params->secondary;
    segmentCount = params->segmentCount;
    if (primarySize == 0) {
        primarySize = 0x8000;
    }
    if (secondarySize == 0) {
        secondarySize = 0x200000;
    }
    if (segmentCount == 0) {
        segmentCount = 32;
    }
    segmentSize = secondarySize / segmentCount;
    if (primary == 0) {
        primary = fn_8265C940(primarySize, 0xb5800000);
        device->ownPrimary = primary;
    }
    if (secondary == 0) {
        secondary = fn_8265C940(secondarySize, 0x87800000 | ((secondarySize < 0x80000 ? 3 : 0) << 28));
        device->ownSecondary = secondary;
    }
    if (primary == 0 || secondary == 0) {
        return 0x8007000e;
    }
    VdInitializeRingBuffer(MmGetPhysicalAddress(primary), 28 - _CountLeadingZeros(primarySize));
    blockLog2 = 31 - _CountLeadingZeros(primarySize >> 9);
    if (blockLog2 > 19) {
        blockLog2 = 19;
    }
    VdEnableRingBufferRPtrWriteBack(GpuAddress_826458F8((unsigned int)&device->writeBack[15]), blockLog2);
    end = secondary + secondarySize / 4;
    *(secondary + secondarySize / 4 - 1) = 0x0badf00d;
    device->primary = primary;
    device->secondaryEnd = end - 1;
    device->secondary = secondary;
    device->read = secondary;
    device->write = secondary;
    device->segmentSize = segmentSize;
    device->primaryMask = primarySize / 4 - 1;
    device->secondaryWords = secondarySize / 4;
    device->writeBack[15] = 0;
    device->value2ACC = 0;
    device->cursor = secondary - 1;
    device->segmentEnd = secondary + segmentSize / 4;
    device->limit = device->segmentEnd - 40;
    device->value3B18 = 0;
    if (device->value2A9C == 0) {
        device->value2A9C = 3;
    }
    device->writeBack[0] = device->value2A9C - 2;
    device->writeBack[1] = (unsigned int)device->cursor | (device->value3B1C & 3);
    VdSetSystemCommandBufferGpuIdentifierAddress(device->writeBack + 2);
    packet.header = 0xc0114800;
    packet.mask = 0x3ff;
    packet.word08 = 0;
    packet.word0C = 0;
    for (i = 0; i < 8; i++) {
        packet.block.words[i] = lbl_821CC3F8.words[i];
    }
    packet.word38 = 0;
    packet.word3C = 0;
    device->half2AAC = 1;
    device->half2AAE = 0x800;
    packet.half32 = 0x800;
    packet.half30 = 1;
    packet.word34 = 7;
    packet.word40 = 0;
    packet.word44 = 0;
    packet.word48 = 0;
    KiApcNormalRoutineNop(&packet, 19);
    fn_82644450(device, &packet, 19);
    p = device->cursor;
    if (p > device->limit) {
        p = fn_82645110(device);
    }
    *++p = 0xd02;
    *++p = 0x10800;
    *++p = 0x30a02;
    *++p = 0xc0100000;
    *++p = 0x07f00000;
    *++p = 0xc0000000;
    *++p = 0x100000;
    *++p = 0x1dd;
    *++p = GpuAddress_826458F8(device->address2A94);
    *++p = 0x1dc;
    *++p = 0x20037;
    {
        unsigned int **pCursor = &device->cursor;
        *pCursor = p;
    }
    p = BeginCommands_826458F8(device);
    *++p = 0x5c8;
    *++p = 0x20000;
    *++p = 0xd04;
    *++p = 0;
    device->cursor = p;
    return 0;
}
