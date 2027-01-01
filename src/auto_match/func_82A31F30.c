typedef struct {
    void *root, *name;
    unsigned flags;
} Attributes_82A31F30;

typedef struct {
    int status;
    unsigned information;
} IoStatus_82A31F30;

typedef struct {
    unsigned type, characteristics;
} Device_82A31F30;

typedef struct {
    unsigned sectors, bytesPerSector;
} Geometry_82A31F30;

typedef struct {
    __int64 start, length;
} Partition_82A31F30;

typedef struct {
    unsigned signature, id, sectorsPerCluster, rootCluster;
    unsigned short flags;
} Header_82A31F30;

unsigned _CountLeadingZeros(unsigned);
extern int NtOpenFile(void **, unsigned, Attributes_82A31F30 *, IoStatus_82A31F30 *, unsigned, unsigned);
extern int NtQueryVolumeInformationFile(void *, IoStatus_82A31F30 *, void *, unsigned, unsigned);
extern int NtDeviceIoControlFile(void *, void *, void *, void *, IoStatus_82A31F30 *, unsigned, void *,
                                 unsigned, void *, unsigned);
extern int NtWriteFile(void *, void *, void *, void *, IoStatus_82A31F30 *, void *, unsigned, __int64 *);
extern int NtClose(void *);
extern int IoDismountVolumeByFileHandle(void *);

typedef struct {
    unsigned high, low;
} Time_82A31F30;

extern void KeQuerySystemTime(Time_82A31F30 *);
extern void *fn_82A37000(unsigned, unsigned);
extern void *fn_82A36FB8(void *);
extern void *memset(void *, int, unsigned);

/* Initialize the allocation table and root cluster before committing the volume header. */
int fn_82A31F30(void *name, unsigned clusterSize)
{
    void *file;
    __int64 offset;
    IoStatus_82A31F30 io;
    Geometry_82A31F30 geometry;
    Device_82A31F30 device;
    Time_82A31F30 time;
    Attributes_82A31F30 attrs;
    Partition_82A31F30 partition;
    unsigned shift;
    unsigned char small;
    unsigned __int64 space;
    unsigned block, headerBytes, entries, tableBytes, remaining;
    Header_82A31F30 *buffer;
    int status;

    attrs.root = 0;
    attrs.name = name;
    attrs.flags = 0x40;
    status = NtOpenFile(&file, 0x100003, &attrs, &io, 0, 0x18);
    if (status < 0)
        return status;
    status = NtQueryVolumeInformationFile(file, &io, &device, sizeof(device), 4);
    if (status < 0) {
        NtClose(file);
        return status;
    }
    status = NtDeviceIoControlFile(file, 0, 0, 0, &io, 0x70000, 0, 0, &geometry, sizeof(geometry));
    if (status < 0) {
        NtClose(file);
        return status;
    }
    shift = (unsigned char)(geometry.bytesPerSector ? 31 - _CountLeadingZeros(geometry.bytesPerSector) : 0);
    status = NtDeviceIoControlFile(file, 0, 0, 0, &io, 0x74004, 0, 0, &partition, sizeof(partition));
    if (status >= 0 && !partition.length)
        status = (int)0xc0000034;
    if (status < 0) {
        NtClose(file);
        return status;
    }
    block = (geometry.bytesPerSector + 4095) & ~4095u;
    if (clusterSize < block)
        clusterSize = block;
    headerBytes = 4096;
    if (block > 4096)
        headerBytes = block;
    if (headerBytes >= (unsigned __int64)partition.length) {
        status = (int)0xc000007f;
        NtClose(file);
        return status;
    }
    entries = (unsigned)(partition.length / clusterSize) + 1;
    if (entries < 0xfff0 && device.type != 0x46) {
        tableBytes = entries * 2;
        small = 1;
    } else {
        tableBytes = entries * 4;
        small = 0;
    }
    tableBytes = (tableBytes + block - 1) & ~(block - 1);
    space = (unsigned __int64)partition.length - headerBytes;
    if (tableBytes > space || clusterSize > space - tableBytes) {
        status = (int)0xc000007f;
        NtClose(file);
        return status;
    }
    buffer = fn_82A37000(0, block);
    if (!buffer) {
        status = (int)0xc000009a;
        NtClose(file);
        return status;
    }
    memset(buffer, 0, block);
    offset = 0;
    status = NtWriteFile(file, 0, 0, 0, &io, buffer, block, &offset);
    if (status < 0)
        goto release;
    memset(buffer, 0, block);
    offset = headerBytes;
    if (small) {
        ((unsigned short *)buffer)[0] = 0xfff8;
        ((unsigned short *)buffer)[1] = 0xffff;
    } else {
        ((unsigned *)buffer)[0] = 0xfffffff8;
        ((unsigned *)buffer)[1] = 0xffffffff;
    }
    do {
        status = NtWriteFile(file, 0, 0, 0, &io, buffer, block, &offset);
        if (status < 0)
            goto release;
        memset(buffer, 0, 8);
        offset += block;
        tableBytes -= block;
    } while (tableBytes);
    memset(buffer, 0xff, block);
    remaining = clusterSize;
    do {
        status = NtWriteFile(file, 0, 0, 0, &io, buffer, block, &offset);
        if (status < 0)
            goto release;
        offset += block;
        remaining -= block;
    } while (remaining);
    memset(buffer, 0xff, block);
    buffer->sectorsPerCluster = (unsigned char)(clusterSize >> shift);
    buffer->signature = 0x58544146;
    buffer->rootCluster = 1;
    buffer->flags = 0;
    KeQuerySystemTime(&time);
    buffer->id = time.low;
    offset = 0;
    do {
        status = NtWriteFile(file, 0, 0, 0, &io, buffer, block, &offset);
        if (status < 0)
            goto release;
        memset(buffer, 0, block);
        offset += block;
        headerBytes -= block;
    } while (headerBytes);
release:
    fn_82A36FB8(buffer);
    IoDismountVolumeByFileHandle(file);
    NtClose(file);
    return status;
}
