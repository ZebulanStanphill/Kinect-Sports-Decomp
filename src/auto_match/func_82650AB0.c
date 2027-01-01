typedef unsigned int uint;
typedef unsigned short ushort;

typedef struct Ramp_82650AB0 {
    ushort red[256], green[256], blue[256];
} Ramp_82650AB0;

typedef struct Frame_82650AB0 {
    uint tag, reserved, version, flags, width, height;
    float scaleX, scaleY, aspect;
    Ramp_82650AB0 ramp;
} Frame_82650AB0;

typedef struct Output_82650AB0 {
    uint version, hasRamp, width, height, pitch;
    float aspect;
    Ramp_82650AB0 ramp;
} Output_82650AB0;

typedef struct Bounds_82650AB0 {
    uint left, top, width, height, x, y;
    uint reserved[8];
} Bounds_82650AB0;

typedef struct Device_82650AB0 {
    char pad0[0x54f8];
    int flags;
    char pad54fc[0x558c - 0x54fc];
    uint width, height, pages;
    char pad5598[8];
    uint scaleX, scaleY;
    char pad55a8[0x55d0 - 0x55a8];
    Bounds_82650AB0 bounds;
    Ramp_82650AB0 ramp;
    int hasRamp;
    int depth;
} Device_82650AB0;

extern void *memset(void *, int, uint);
extern void *memcpy(void *, const void *, uint);
extern int memcmp(const void *, const void *, uint);
extern void fn_8264DC48(Device_82650AB0 *, const Ramp_82650AB0 *);
extern uint *fn_82645110(Device_82650AB0 *);
extern void fn_82655D90(Device_82650AB0 *, uint, uint, Bounds_82650AB0 *);
extern void fn_8264DA70(ushort *, const ushort *, uint);
extern void fn_8264FC60(Device_82650AB0 *, uint, const uint *, uint, uint, uint);
extern void fn_8264D6C0(const void *, const void *, int);

static __forceinline void applyRamp(Device_82650AB0 *device, const Ramp_82650AB0 *ramp)
{
    Ramp_82650AB0 defaults;
    if (!ramp) {
        uint i;
        for (i = 0; i < 256; i++) {
            ushort val = (ushort)((i * 1023u / 255) << 6);
            defaults.red[i] = val;
            defaults.green[i] = val;
            defaults.blue[i] = val;
        }
        fn_8264DA70(defaults.red, defaults.red, 0);
        ramp = &defaults;
    }
    fn_8264DC48(device, ramp);
}

static __forceinline void expandRamp(Ramp_82650AB0 *out, const Ramp_82650AB0 *in)
{
    uint i;
    for (i = 0; i < 256; i += 2) {
        ushort red = in->red[i], redStep = in->red[i + 1];
        ushort green = in->green[i], greenStep = in->green[i + 1];
        ushort blue = in->blue[i], blueStep = in->blue[i + 1];
        out->red[i] = red;
        out->green[i] = green;
        out->red[i + 1] = redStep + red;
        out->green[i + 1] = greenStep + green;
        out->blue[i] = blue;
        out->blue[i + 1] = blueStep + blue;
    }
}

int fn_82650AB0(Device_82650AB0 *device, uint flags, const uint *pages, uint count, uint offset, void *output,
                uint size)
{
    int result = 0;
    ++device->depth;
    if (flags & 1) {
        memset(&device->ramp, 0, sizeof(device->ramp));
        device->hasRamp = 1;
        fn_8264DC48(device, &device->ramp);
        fn_82645110(device);
    } else {
        uint address = *pages + offset;
        Frame_82650AB0 *frame =
            (Frame_82650AB0 *)((((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff) - 0x40000000);
        if (frame->reserved || frame->version > 2)
            result = 6;
        else {
            uint width, height;
            if (frame->width > (width = device->width) || frame->height > (height = device->height))
                result = 7;
            else {
                Ramp_82650AB0 converted;
                const Ramp_82650AB0 *ramp;
                int enabled;
                int saved;
                offset += 0x1000;
                if (offset >= 0x4000) {
                    offset = 0;
                    pages++;
                    count--;
                }
                {
                    Bounds_82650AB0 bounds = {0};
                    bounds.width = frame->width;
                    bounds.height = frame->height;
                    bounds.y = (uint)(device->scaleY * frame->scaleY) >> 1;
                    bounds.x = (uint)(device->scaleX * frame->scaleX) >> 1;
                    if (memcmp(&bounds, &device->bounds, sizeof(bounds))) {
                        memcpy(&device->bounds, &bounds, sizeof(bounds));
                        fn_82655D90(device, width, height, &bounds);
                    }
                }
                if (frame->flags & 1) {
                    ramp = &frame->ramp;
                    enabled = 1;
                } else if (frame->flags & 2) {
                    ramp = &converted;
                    enabled = 1;
                    expandRamp(&converted, &frame->ramp);
                } else {
                    enabled = 0;
                    ramp = 0;
                }
                if (enabled != device->hasRamp || (enabled && memcmp(ramp, &device->ramp, sizeof(*ramp)))) {
                    device->hasRamp = enabled;
                    if (enabled)
                        memcpy(&device->ramp, ramp, sizeof(*ramp));
                    applyRamp(device, enabled ? ramp : 0);
                }
                saved = device->flags >> 31;
                device->flags &= 0x7fffffff;
                fn_8264FC60(device, offset, pages, count, frame->width, frame->height);
                device->flags = (device->flags & 0x7fffffff) | ((uint)saved << 31);
                {
                    Output_82650AB0 info;
                    info.version = 1;
                    info.hasRamp = 0;
                    if (frame->flags & 3)
                        info.hasRamp = 1;
                    info.width = frame->width;
                    info.height = frame->height;
                    info.pitch = device->pages << 12;
                    info.aspect = frame->aspect;
                    if (frame->flags & 1)
                        memcpy(&info.ramp, &frame->ramp, sizeof(info.ramp));
                    else if (frame->flags & 2)
                        memcpy(&info.ramp, &converted, sizeof(info.ramp));
                    memcpy(output, &info, sizeof(info) < size ? sizeof(info) : size);
                }
            }
        }
        fn_8264D6C0(frame, frame + 1, 0);
    }
    --device->depth;
    return result;
}
