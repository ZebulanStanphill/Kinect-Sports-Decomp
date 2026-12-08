#include <string.h>

typedef struct PadEntry_82598B10 {
    unsigned int id;      // 0x00
    char name[0x20];      // 0x04
    int isLast;           // 0x24
    int state;            // 0x28
    int priority;         // 0x2c
    unsigned char active; // 0x30
} PadEntry_82598B10;

typedef struct Storage_82598B10 {
    unsigned short stride;     // 0x00
    char *begin;               // 0x04
    char *end;                 // 0x08
} Storage_82598B10;

typedef struct PadList_82598B10 {
    Storage_82598B10 *storage;  // 0x00
    int count;                  // 0x04
} PadList_82598B10;

typedef struct Scene_82598B10 {
    char pad0[0x8cc];
    PadList_82598B10 pads;  // 0x8cc
} Scene_82598B10;

extern PadEntry_82598B10 *fn_825A2410(PadList_82598B10 *list);

static __forceinline void CopyName(char *dest, const char *src, unsigned int size)
{
    char *end = dest + size;

    char c;

    do {
        if (dest >= end) {
            break;
        }
        c = *src++;
        *dest++ = c;
    } while (c != 0);
    if (dest == end) {
        dest[-1] = 0;
    }
}

void fn_82598B10(Scene_82598B10 *self, unsigned int id)
{
    PadList_82598B10 *pads = &self->pads;
    Storage_82598B10 *storage = pads->storage;
    PadEntry_82598B10 *it;
    unsigned int index = 0;
    int isLast;
    unsigned int count;
    PadEntry_82598B10 *entry;

    for (it = (PadEntry_82598B10 *)storage->begin; it < (PadEntry_82598B10 *)storage->end; it++) {
        if (it->priority > 0) {
            break;
        }
        index++;
    }
    isLast = (storage->end - storage->begin) / storage->stride == index;
    if (pads->count != 0 && isLast) {
        ((PadEntry_82598B10 *)(storage->end - storage->stride))->isLast = 0;
    }
    storage = pads->storage;
    count = (storage->end - storage->begin) / storage->stride;
    entry = fn_825A2410(pads);
    if (index != count) {
        storage = pads->storage;
        entry = (PadEntry_82598B10 *)(storage->begin + storage->stride * index);
        memmove((char *)entry + storage->stride, entry,
                storage->end - (index + 1) * storage->stride - storage->begin);
    }
    entry->id = id;
    CopyName(entry->name, "Scene Fixed Pad", sizeof(entry->name));
    entry->isLast = isLast;
    entry->state = 0;
    entry->priority = 0;
    entry->active = 0;
    pads->count++;
}
