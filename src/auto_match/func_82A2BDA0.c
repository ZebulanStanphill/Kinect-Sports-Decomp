typedef struct ListEntry_82A2BDA0 {
    struct ListEntry_82A2BDA0 *next;
    struct ListEntry_82A2BDA0 *previous;
} ListEntry_82A2BDA0;

typedef struct Volume_82A2BDA0 {
    char lock[0x20];
    unsigned __int64 fileOffset;
    int file;
    int event;
    void *pages;
    void *pageBase;
    ListEntry_82A2BDA0 available;
    char pad40[8];
    unsigned int state;
    unsigned int firstRegion;
    unsigned short reserved50;
    unsigned short currentRegion;
    unsigned int regionSize;
    unsigned int segmentLimit;
    unsigned int lastBlock;
    unsigned int reserved60;
    char pad64[9];
    unsigned char lastPage;
    unsigned short lastEntry;
    char pad70[8];
    ListEntry_82A2BDA0 queue;
    ListEntry_82A2BDA0 openFiles;
    unsigned int reserved88;
    unsigned int hint;
    unsigned char blockLayout;
    unsigned char blocksPerGroup;
    unsigned short reserved92;
    unsigned int groupSpan;
    unsigned int capacity;
    unsigned int blocks;
    unsigned int freeBlocks;
    unsigned int reservedA4;
    unsigned int headerBlocks;
    unsigned int firstBlock;
    unsigned int hash[5];
    unsigned int hashState;
    unsigned char pageCount;
    unsigned char reservedC9;
    unsigned char depth;
    char padCB[2];
    unsigned char fixedSize;
    unsigned char prefetch;
    unsigned char mode;
    char padD0[8];
    unsigned char extension[];
} Volume_82A2BDA0;

typedef struct Device_82A2BDA0 {
    char pad00[0xc];
    struct Device_82A2BDA0 *self;
    unsigned int reserved10;
    unsigned int flags;
    Volume_82A2BDA0 *volume;
    unsigned int reserved1c;
    unsigned int bytesPerSector;
    unsigned int alignment;
} Device_82A2BDA0;

typedef struct VolumeHeader_82A2BDA0 {
    unsigned short reserved;
    unsigned char flags;
    unsigned char regions[2];
    unsigned char segments[3];
    unsigned int hash[5];
} VolumeHeader_82A2BDA0;

typedef struct MountRequest_82A2BDA0 {
    char pad00[8];
    unsigned __int64 fileOffset;
    unsigned __int64 fileSize;
    int file;
    VolumeHeader_82A2BDA0 header;
    unsigned int blocks;
    unsigned int freeBlocks;
    void *pageBase;
    unsigned int extensionSize;
    Device_82A2BDA0 *device;
    void *extension;
    unsigned char pageCount;
    unsigned char smallDevice;
    unsigned char fixedSize;
    unsigned char mode;
} MountRequest_82A2BDA0;

typedef struct Geometry_82A2BDA0 {
    unsigned __int64 totalUnits;
    unsigned __int64 freeUnits;
    unsigned int sectorsPerUnit;
    unsigned int bytesPerSector;
} Geometry_82A2BDA0;

extern char lbl_8315D30C[];
extern int NtQueryVolumeInformationFile(int, void *, void *, unsigned int, unsigned int);
extern int NtQueryInformationFile(int, void *, void *, unsigned int, unsigned int);
extern int NtCreateEvent(int *, void *, unsigned int, unsigned int);
extern int NtClose(int);
extern int IoCreateDevice(void *, unsigned int, void *, unsigned int, unsigned int, Device_82A2BDA0 **);
extern void RtlInitializeCriticalSection(void *);
extern void ObReferenceObject(void *);
extern void fn_82A2BB60(Volume_82A2BDA0 *);
extern unsigned int fn_82A2BCF0(unsigned int);

int fn_82A2BDA0(MountRequest_82A2BDA0 *request, unsigned int requestSize)
{
    int event;
    Device_82A2BDA0 *device;
    unsigned int alignment;
    unsigned int ioStatus[2];
    Geometry_82A2BDA0 geometry;
    int file;
    int status;
    unsigned int pageCount;
    unsigned int pageBytes;
    unsigned int blocks;
    unsigned int regionCount;
    unsigned int groupSpan;
    unsigned char blocksPerGroup;
    unsigned int index;
    Volume_82A2BDA0 *volume;
    VolumeHeader_82A2BDA0 *header;
    unsigned int readOnly;

    if (requestSize != 0x58 || request->pageCount < 5)
        return (int)0xc000000d;
    file = request->file;
    status = NtQueryVolumeInformationFile(file, ioStatus, &geometry, sizeof(geometry), 3);
    if (status < 0)
        return status;
    if (geometry.bytesPerSector > 0x1000)
        return (int)0xc0000010;
    status = NtQueryInformationFile(file, ioStatus, &alignment, sizeof(alignment), 0x11);
    if (status < 0)
        return status;
    status = NtCreateEvent(&event, 0, 1, 0);
    if (status < 0)
        return status;

    pageCount = request->pageCount;
    pageBytes = pageCount * 8;
    status = IoCreateDevice(lbl_8315D30C, request->extensionSize + pageBytes + 0xd8, request, 0x3d,
                            0x2000 + (-(request->smallDevice != 0) & 0xfffff000), &device);
    if (status < 0) {
        NtClose(event);
        return status;
    }
    device->self = device;
    if (device->alignment < alignment)
        device->alignment = alignment;
    header = &request->header;
    volume = device->volume;
    device->bytesPerSector = (unsigned short)geometry.bytesPerSector;
    volume->fileOffset = request->fileOffset;
    volume->file = file;
    volume->event = event;
    volume->mode = request->mode;
    blocks = request->blocks;
    readOnly = header->flags & 1;
    volume->blocks = blocks;
    volume->freeBlocks = request->freeBlocks;
    if (blocks > 0x70e4)
        volume->depth = 2;
    else if (blocks > 170)
        volume->depth = 1;
    else
        volume->depth = 0;
    if (readOnly) {
        volume->prefetch = 0;
        blocksPerGroup = 171;
        groupSpan = 0x718f;
    } else {
        blocksPerGroup = 172;
        volume->prefetch = 1;
        groupSpan = 0x723a;
    }
    volume->groupSpan = groupSpan;
    volume->blocksPerGroup = blocksPerGroup;
    if (!readOnly) {
        unsigned __int64 fileBlocks = request->fileSize >> 12;
        unsigned int capped;
        unsigned int capacity;
        if (fileBlocks > 0xffffffffui64)
            fileBlocks = 0xffffffffui64;
        capped = (unsigned int)fileBlocks;
        capacity = fn_82A2BCF0(capped);
        volume->capacity = capacity;
        volume->fixedSize = request->fixedSize;
        volume->firstBlock = capped - capacity;
    }

    volume->hint = 20;
    volume->state = 1;
    volume->available.next = &volume->available;
    volume->lastPage = 6;
    volume->available.previous = &volume->available;
    volume->queue.next = &volume->queue;
    volume->queue.previous = &volume->queue;
    volume->lastEntry = 0xffff;
    regionCount = (header->regions[1] << 8) + header->regions[0];
    volume->lastBlock = ~0u;
    volume->reserved60 = ~0u;
    volume->currentRegion = 0xfffe;
    volume->firstRegion = regionCount << 12;
    volume->segmentLimit = ((header->segments[2] * 256 + header->segments[1]) * 256) + header->segments[0];
    volume->regionSize = regionCount << 12;
    volume->headerBlocks = regionCount;
    if (header->flags & 4)
        volume->regionSize -= 0x1000;
    for (index = 0; index < 5; index++)
        volume->hash[index] = header->hash[index];
    volume->hashState = (volume->hashState & ~0x40000000u) | ((header->flags & 2u) << 29);
    if (readOnly)
        volume->blockLayout = (header->flags >> 3) & 1;

    RtlInitializeCriticalSection(volume);
    volume->openFiles.next = &volume->openFiles;
    volume->openFiles.previous = &volume->openFiles;
    volume->pageCount = (unsigned char)pageCount;
    volume->pages = volume->extension;
    volume->pageBase = request->pageBase;
    fn_82A2BB60(volume);
    ObReferenceObject(device);
    request->device = device;
    request->extension = volume->extension + pageBytes;
    device->flags &= ~0x10u;
    return 0;
}
