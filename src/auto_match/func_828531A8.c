typedef struct Attribute_828531A8 {
    float weight;
    float x;
    float y;
    float z;
} Attribute_828531A8;

typedef struct Device_828531A8 {
    unsigned __int64 dirty;
    char pad8[0x778];
    Attribute_828531A8 attributes[32];
} Device_828531A8;

typedef struct State_828531A8 {
    int reserved;
    Device_828531A8 *device;
    char pad8[0x98];
    unsigned int attribute;
    char pada4[0x58];
    unsigned int stage;
} State_828531A8;

typedef struct Draw_828531A8 {
    unsigned int reserved;
    unsigned int type;
    unsigned int count;
    unsigned int first;
    unsigned int mask;
    unsigned int triangleMask;
    unsigned int index;
    unsigned int offset;
    unsigned int filter;
} Draw_828531A8;

typedef struct Entry_828531A8 {
    char pad0[0x30];
    unsigned int (*resources)[2];
    unsigned int reserved34;
    unsigned int selection;
} Entry_828531A8;

typedef struct Table_828531A8 {
    char pad0[0x40];
    Entry_828531A8 *entries;
} Table_828531A8;

typedef struct Source_828531A8 {
    char pad0[0x48];
    Table_828531A8 *table;
} Source_828531A8;

extern int fn_828116B8(int filter, unsigned int bit);
extern void fn_8263A120(Device_828531A8 *device, void *resource);
extern void fn_82639030(Device_828531A8 *device, unsigned int mode);
extern void fn_82640680(Device_828531A8 *device, unsigned int type, unsigned int first, unsigned int count);
extern void fn_82640F10(Device_828531A8 *device, unsigned int type, unsigned int first, unsigned int offset,
                        unsigned int count);

void fn_828531A8(State_828531A8 *self, const Draw_828531A8 *draw, Source_828531A8 *source, int filter)
{
    float components[3];

    if (fn_828116B8(filter, draw->filter)) {
        unsigned int mask = 1U << self->stage;
        Device_828531A8 *device = self->device;

        if (draw->mask & mask) {
            const Entry_828531A8 *entry = &source->table->entries[draw->index];
            unsigned int index;
            unsigned int first;
            float weight = 1.0f / 3.0f;

            fn_8263A120(device, (void *)entry->resources[entry->selection][0]);
            fn_82639030(self->device, 2);
            index = self->attribute;
            device = self->device;
            first = draw->first;
            device->attributes[index].x = components[0];
            device->attributes[index].y = components[1];
            device->attributes[index].z = components[2];
            device->attributes[index].weight = (float)first * weight;
            device->dirty |= 0x8000000000000000ULL >> ((index >> 2) & 0x7f);
            if (draw->type == 4) {
                fn_82640F10(self->device, 17, 0, draw->offset, draw->count / 3);
            }
        } else {
            unsigned int type;
            unsigned int first;
            unsigned int count;

            if (draw->triangleMask & mask) {
                count = draw->count / 3;
                first = draw->first / 3;
                type = 1;
            } else {
                count = draw->count;
                first = draw->first;
                type = draw->type;
            }
            fn_82640680(device, type, first, count);
        }
    }
}
