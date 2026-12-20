extern void *XMemCpy(void *dest, const void *src, unsigned int size);
extern void fn_82267628(int owner, char *name);

typedef struct Entry_82267218 {
    char name[0x40];
    int value0;
    int value1;
} Entry_82267218;

typedef struct Slot_82267218 {
    char name[0x40];
    char pad40[0x64];
    char data[0x24];
    char padC8[0x8];
    int value0;
    int value1;
    char padD8[0x8];
} Slot_82267218;

typedef struct Owner_82267218 {
    Slot_82267218 slots[5];
    char pad460[0x10];
    Entry_82267218 *entries;
    int entryCount;
    int slotCount;
    char pad47C[0x144];
    int target;
    char pad5C4[0x14];
    int firstEntry;
    char *blocks;
} Owner_82267218;

static char *copy_name(char *dest, const char *src)
{
    char *out = dest;
    char *end = dest + 0x40;
    while (out < end && (*out++ = *src++) != 0) {
    }
    if (out == end) {
        out[-1] = 0;
    }
    return dest;
}

void fn_82267218(Owner_82267218 *self)
{
    int i;
    int entry = self->firstEntry;
    for (i = 0; i < self->slotCount; i++, entry++) {
        if (entry < self->entryCount) {
            self->slots[i].value0 = self->entries[entry].value0;
            self->slots[i].value1 = self->entries[entry].value1;
            if (self->blocks != 0) {
                XMemCpy(self->slots[i].data, self->blocks + i * 0x24, 0x24);
            }
            fn_82267628(self->target, copy_name(self->slots[i].name, self->entries[entry].name));
        }
    }
}
