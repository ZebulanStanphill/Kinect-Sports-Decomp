extern "C" {
void XMemSet(void *dest, int value, unsigned int size);
void XMemCpy(void *dest, const void *src, unsigned int size);
}

struct Block_8225D288 {
    unsigned char data[1000];       // 0x0
    unsigned char extra[0x1c];      // 0x3e8
    int loaded;                     // 0x404
    int dirty;                      // 0x408
    int state;                      // 0x40c

    __forceinline Block_8225D288() : loaded(0), dirty(0), state(3)
    {
        XMemSet(data, 0, sizeof(data));
        XMemSet(extra, 0, sizeof(extra));
    }
};

struct Owner_8225D288;

extern "C" {
unsigned int fn_828EB518(unsigned int slot);
unsigned int fn_828EBF50(const char *name, unsigned int slot);
Block_8225D288 **fn_82526608(void *map, unsigned int *key);
void fn_8225DD28(Owner_8225D288 *self, unsigned int slot, unsigned int handle);
}

static __forceinline unsigned int FindFreeSlot()
{
    unsigned int found = 0xfe;
    unsigned int slot;
    for (slot = 4; slot < 8; slot++) {
        if (fn_828EB518(slot) == 0) {
            found = slot;
            break;
        }
    }
    return found;
}

struct Owner_8225D288 {
    char padding0[0x48];
    char blocks[0xc];       // 0x48: map from handle to block
};

extern "C" unsigned int fn_8225D288(Owner_8225D288 *self, const char *name, const void *initial)
{
    unsigned int slot;
    unsigned int handle;
    Block_8225D288 *block;
    Block_8225D288 **entry;
    unsigned int result;
    slot = FindFreeSlot();
    if (slot == 0xfe) {
        return 0;
    }
    handle = fn_828EBF50(name, slot);
    block = new Block_8225D288;
    if (initial != 0) {
        XMemCpy(block, initial, 1000);
        block->loaded = 1;
        block->dirty = 1;
    }
    entry = fn_82526608(self->blocks, &handle);
    result = handle;
    *entry = block;
    fn_8225DD28(self, slot, result);
    return result;
}
