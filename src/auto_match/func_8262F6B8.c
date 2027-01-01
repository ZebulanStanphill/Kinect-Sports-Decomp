typedef unsigned int uint;

typedef struct Resource_8262F6B8 {
    uint flags;
    uint unknown;
    void *handle;
    uint pad[3];
    uint address, offset, base;
    uint reserved[2];
    uint bytes, mip;
} Resource_8262F6B8;

typedef struct TileMap_8262F6B8 {
    char lock[0x1c];
    uint available;
} TileMap_8262F6B8;

extern int KeGetCurrentProcessType(void);
extern void **__imp_VdGlobalDevice;
extern void **__imp_VdGlobalXamDevice;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern TileMap_8262F6B8 *lbl_83275B50;
extern uint lbl_83275B4C;
extern void fn_8264D380(TileMap_8262F6B8 *, uint, uint, int);
extern void fn_826452A8(void *, void *, int, int);
extern void fn_8264B630(Resource_8262F6B8 *);
extern void fn_8265C990(uint, uint);

static __forceinline void waitForResource(void *device, Resource_8262F6B8 *resource, int kind)
{
    if (resource->handle && device)
        fn_826452A8(device, resource->handle, kind, 0);
}

void fn_8262F6B8(Resource_8262F6B8 *resource)
{
    void *device;
    if (KeGetCurrentProcessType() == 2)
        device = *__imp_VdGlobalXamDevice;
    else
        device = *__imp_VdGlobalDevice;
    switch (resource->flags & 15) {
    case 4:
        if (!(resource->flags & 0x40000000)) {
            if (resource->flags & 0x80000000) {
                uint count = resource->bytes / 0x1400, start = resource->offset & 0xfff;
                TileMap_8262F6B8 *map = lbl_83275B50;
                RtlEnterCriticalSection(map);
                map->available = count + map->available;
                fn_8264D380(map, start, start + count, 0);
                RtlLeaveCriticalSection(map);
            }
            if (resource->base & 1)
                lbl_83275B4C = 0;
        }
        break;
    case 3: {
        uint base, mip;
        waitForResource(device, resource, 13);
        base = resource->base & ~0xfff;
        mip = resource->mip & ~0xfff;
        fn_8265C990(base, 0xb1800000);
        fn_8265C990(mip, 0xb1800000);
        break;
    }
    case 1:
        waitForResource(device, resource, 9);
        fn_8265C990(resource->address & ~3, 0xb1800000);
        break;
    case 2:
        waitForResource(device, resource, 11);
        fn_8265C990(resource->address, 0xb1800000);
        break;
    case 6:
        waitForResource(device, resource, 7);
        fn_8265C990(resource->base, 0xb1800000);
        break;
    case 7:
        waitForResource(device, resource, 8);
        fn_8265C990(resource->address, 0xb1800000);
        break;
    case 8:
        waitForResource(device, resource, 17);
        fn_8265C990(resource->address, 0xb1800000);
        break;
    case 9:
        waitForResource(device, resource, 15);
        fn_8264B630(resource);
        break;
    }
    fn_8265C990((uint)resource, 0x24800000);
}
