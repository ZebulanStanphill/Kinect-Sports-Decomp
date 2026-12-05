typedef struct Device_82675CD0 Device_82675CD0;

typedef struct DeviceVtable_82675CD0 {
    void (*unused[17])(void);
    void (*reset)(Device_82675CD0 *);
} DeviceVtable_82675CD0;

typedef struct Context_82675CD0 {
    char pad00[0xd8];
    void *handle;
} Context_82675CD0;

typedef struct Pair_8267A0E0 {
    void *obj;
    void *handle;
} Pair_8267A0E0;

struct Device_82675CD0 {
    DeviceVtable_82675CD0 *vtable;
    char pad04[0x18];
    Context_82675CD0 *context;
    int first;
    int second;
    Pair_8267A0E0 result;
    int field30;
    int format;
};

extern int fn_8267A0E0(int first, int second, int count, int flags, int format, Pair_8267A0E0 *out);

unsigned char fn_82675CD0(Device_82675CD0 *device, int first, int second, int mode, int count)
{
    if (device->context == 0 || device->context->handle == 0) {
        return 0;
    }
    device->vtable->reset(device);
    if (mode == 1) {
        device->format = 0x18280186;
    } else if (mode == 2) {
        device->format = 0x18280186;
    } else if (mode == 9) {
        device->format = 0x04900102;
    } else {
        return 0;
    }
    device->first = first;
    device->second = second;
    return fn_8267A0E0(first, second, count + 1, 0, device->format, &device->result) == 0;
}
