typedef struct Resource_8263A098 {
    unsigned int pad00[6];
    unsigned int address;
} Resource_8263A098;

typedef struct Fetch_8263A098 {
    unsigned int address;
    unsigned int size;
} Fetch_8263A098;

typedef struct Device_8263A098 {
    Fetch_8263A098 fetch[0xf0];
    unsigned char pad780[0x315c - 0x780];
    Resource_8263A098 *streams[0x11];
    unsigned char strides[0x10];
} Device_8263A098;

extern void fn_8262FE50(Resource_8263A098 *resource);

Resource_8263A098 *fn_8263A098(Device_8263A098 *device, unsigned int index, int *offset, unsigned int *stride)
{
    Resource_8263A098 *buffer;
    int bufferOffset;
    unsigned int address;

    buffer = device->streams[index];
    bufferOffset = 0;
    if (buffer != 0) {
        address = buffer->address;
        bufferOffset = device->fetch[0xef - index].address - (((address >> 20) + 0x200) & 0x1000) -
                       (address & 0x1fffffff);
        fn_8262FE50(buffer);
    }
    *offset = bufferOffset;
    *stride = device->strides[index] << 2;
    return buffer;
}
