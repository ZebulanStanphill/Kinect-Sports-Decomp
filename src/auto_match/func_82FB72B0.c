typedef struct Format_82FB72B0 {
    int width;
    int height;
    int depth;
    unsigned int kind : 5;
    unsigned int tiled : 1;
    unsigned int bits : 26;
} Format_82FB72B0;

typedef struct Layout_82FB72B0 {
    int pitch;
    int rows;
    int slices;
    int offset;
    int size;
    unsigned short mode : 3;
    unsigned short packed : 1;
    unsigned short levels : 12;
    unsigned short flags;
} Layout_82FB72B0;

typedef struct Source_82FB72B0 {
    void *data;
    int pitch;
    int rows;
    int slices;
    int width;
    int height;
    int depth;
    unsigned int packed : 1;
    unsigned int tiled : 1;
    unsigned int bits : 30;
} Source_82FB72B0;

typedef struct Desc_82FB72B0 {
    int key;
    int index;
    Format_82FB72B0 format;
    Layout_82FB72B0 layout;
    Source_82FB72B0 *source;
} Desc_82FB72B0;

typedef struct Surface_82FB72B0 {
    char pad0[0x40];
    int texture;
} Surface_82FB72B0;

typedef struct Device_82FB72B0 Device_82FB72B0;

typedef struct DeviceVtbl_82FB72B0 {
    void *slots[4];
    Surface_82FB72B0 *(*fallback)(Device_82FB72B0 *device);
} DeviceVtbl_82FB72B0;

struct Device_82FB72B0 {
    DeviceVtbl_82FB72B0 *vtbl;
};

typedef struct Target_82FB72B0 {
    char pad0[0x60];
    char *info;
} Target_82FB72B0;

typedef struct Owner_82FB72B0 {
    char pad0[0x40];
    Target_82FB72B0 *target;
} Owner_82FB72B0;

typedef struct Cache_82FB72B0 {
    char pad0[0x40];
    Device_82FB72B0 device;
    char pad44[0x54 - 0x44];
    Owner_82FB72B0 *owner;
    void *table;
    char lock[0x6C - 0x5C];
    unsigned int key;
    char pad70[4];
    unsigned char enabled;
} Cache_82FB72B0;

extern void fn_82FB8E58(void *lock);
extern Desc_82FB72B0 *fn_82FB6438(void *table, unsigned int format, unsigned int key);
extern Surface_82FB72B0 *fn_82FB7070(Cache_82FB72B0 *cache, Desc_82FB72B0 *desc,
                                     void *owner, unsigned int key, int flags);

Surface_82FB72B0 *fn_82FB72B0(Cache_82FB72B0 *cache)
{
    unsigned int key = cache->key;
    Owner_82FB72B0 *owner;
    Desc_82FB72B0 *entry;
    Desc_82FB72B0 desc;
    Surface_82FB72B0 *surface;
    Source_82FB72B0 *source;

    if (!cache->enabled) {
        return 0;
    }
    fn_82FB8E58(cache->lock);
    owner = cache->owner;
    entry = fn_82FB6438(cache->table,
                        owner != 0 ? *(unsigned int *)(owner->target->info + 0xC) : 0, key);
    source = entry->source;
    if (source != 0) {
        desc.format = entry->format;
        desc.source = 0;
        desc.layout.pitch = source->pitch;
        desc.layout.offset = 0;
        desc.layout.rows = source->rows;
        desc.layout.mode = 0;
        desc.layout.slices = source->slices;
        desc.layout.packed = source->packed;
        surface = fn_82FB7070(cache, &desc, owner, source->data, 0);
        if (surface != 0) {
            if (surface->texture == 0) {
                return cache->device.vtbl->fallback(&cache->device);
            }
            source = entry->source;
            desc.format.width = source->width;
            desc.format.height = source->height;
            desc.format.depth = source->depth;
            desc.format.kind = 7;
            desc.format.tiled = source->tiled;
            desc.layout = entry->layout;
            fn_82FB7070(cache, &desc, surface, key, 0);
        }
        return surface;
    }
    return fn_82FB7070(cache, entry, owner, key, 0);
}
