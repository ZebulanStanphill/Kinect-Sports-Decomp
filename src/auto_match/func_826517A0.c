typedef struct Device_826517A0 {
    char pad00[0x30];
    unsigned int *write;
    char pad34[4];
    unsigned int *limit;
    char pad3c[0x2abd - 0x3c];
    unsigned char debugFlags;
    char pad2abe[0x54f8 - 0x2abe];
    unsigned int flags;
    char pad54fc[0x5588 - 0x54fc];
    unsigned int width;
    unsigned int height;
    unsigned int format;
    unsigned int address;
    unsigned int stride;
    unsigned int options;
    char mode[1];
} Device_826517A0;

typedef struct DebugRequest_826517A0 {
    int command;
    unsigned int fields[5];
    void *result;
} DebugRequest_826517A0;

typedef struct Monitor_826517A0 {
    void *slots[6];
    void (*Request)(int code, DebugRequest_826517A0 *request);
} Monitor_826517A0;

extern Monitor_826517A0 **__imp_KeDebugMonitorData;
extern void VdQueryVideoMode(void *mode);
extern void *memset(void *dst, int value, unsigned int size);
extern void fn_82650FE0(Device_826517A0 *device);
extern unsigned int fn_82645110(int device);
extern unsigned int *fn_826453A0(int device, unsigned int *write, unsigned int flags,
                                 void (*callback)(Device_826517A0 *), void *data);
extern void *fn_82651080(Device_826517A0 *device, unsigned int address, unsigned int width,
                         unsigned int height, unsigned int format, unsigned int stride, unsigned int options);

void fn_826517A0(Device_826517A0 *device, unsigned int flags, unsigned int debug, unsigned int address,
                 unsigned int width, unsigned int height, unsigned int format, unsigned int stride,
                 unsigned int options)
{
    void *result;
    unsigned int *write;

    device->width = width;
    device->height = height;
    device->format = format;
    device->address = address;
    device->stride = stride;
    device->options = options;
    if (flags & 8) {
        VdQueryVideoMode(device->mode);
    }
    if (device->flags & 0x40000000) {
        if (debug == 0 && !(device->debugFlags & 2)) {
            result = fn_82651080(device, address, width, height, format, stride, options);
        } else {
            DebugRequest_826517A0 request;
            Monitor_826517A0 *monitor;

            memset(request.fields, 0, sizeof(request) - sizeof(request.command));
            request.command = debug != 0 ? 5 : 4;
            monitor = *__imp_KeDebugMonitorData;
            if (monitor != 0) {
                monitor->Request(0x5c, &request);
            }
            result = request.result;
        }
        write = device->write;
        if (write > device->limit) {
            write = (unsigned int *)fn_82645110((int)device);
        }
        device->write = fn_826453A0((int)device, write, 0, fn_82650FE0, result);
    }
}
