#include "havok/hkString.h"

typedef struct Allocator_82CF8278 Allocator_82CF8278;

typedef struct AllocatorVtable_82CF8278 {
    void *pad0[2];
    void (*blockFree)(Allocator_82CF8278 *, void *, int);
    void *padc;
    void (*bufFree)(Allocator_82CF8278 *, void *, int, int);
} AllocatorVtable_82CF8278;

struct Allocator_82CF8278 {
    AllocatorVtable_82CF8278 *vtable;
};

typedef struct BlockInfo_82CF8278 {
    int tag;
    int size;
    void *context;
} BlockInfo_82CF8278;

typedef struct Block_82CF8278 {
    unsigned int address;
    BlockInfo_82CF8278 info;
} Block_82CF8278;

struct Table_82CF8278 {
    Block_82CF8278 *elem;
    int numElems;
    int hashMod;

    int getIterator() const
    {
        int i;

        for (i = 0; i <= hashMod; i++) {
            if (elem[i].address != (unsigned int)-1) {
                break;
            }
        }
        return i;
    }

    int getNext(int i) const
    {
        for (i = i + 1; i <= hashMod; i++) {
            if (elem[i].address != (unsigned int)-1) {
                break;
            }
        }
        return i;
    }

    bool isValid(int i) const { return i <= hashMod; }
    unsigned int getKey(int i) const { return elem[i].address; }
    BlockInfo_82CF8278 getValue(int i) const { return elem[i].info; }
};

typedef struct Array_82CF8278 {
    void *data;
    int size;
    int capacityAndFlags;
    Allocator_82CF8278 *allocator;
} Array_82CF8278;

typedef struct DebugAllocator_82CF8278 {
    char pad0[4];
    void *tracer; /* 0x04 */
    Array_82CF8278 blocks; /* 0x08 */
    char pad18[0x34 - 0x18];
    Allocator_82CF8278 *mapAllocator;   /* 0x34 */
    Allocator_82CF8278 *tableAllocator; /* 0x38 */
    void (*output)(const char *, void *);
    void *context;
    Table_82CF8278 *table; /* 0x44 */
} DebugAllocator_82CF8278;

extern "C" void fn_82CF7C08(DebugAllocator_82CF8278 *, const char *, unsigned int, const BlockInfo_82CF8278 *);
extern "C" void fn_82CE4118(void *);

extern "C" void fn_82CF8278(DebugAllocator_82CF8278 *self)
{
    Table_82CF8278 *table;

    if ((self->table->numElems & 0x7fffffff) != 0) {
        char text[256];
        int i;

        self->output("**************************************************************\n"
                     "* Begin hkLeakDetectorAllocator                              *\n"
                     "**************************************************************\n",
                     self->context);
        for (i = self->table->getIterator(); i <= self->table->hashMod; i = self->table->getNext(i)) {
            Block_82CF8278 *block = &self->table->elem[i];
            BlockInfo_82CF8278 info = block->info;

            fn_82CF7C08(self, "Memory Leaked:\n", block->address, &info);
        }
        table = self->table;
        hkString::snprintf(text, 256, "\n%i leaks found\n", table->numElems & 0x7fffffff);
        self->output(text, self->context);
        self->output("**************************************************************\n"
                     "* End hkLeadDetectorAllocator                                *\n"
                     "**************************************************************\n",
                     self->context);
        __debugbreak();
    }
    {
        Array_82CF8278 *array = &self->blocks;
        Allocator_82CF8278 *arrayAllocator = array->allocator;

        array->size = 0;
        if ((array->capacityAndFlags & (int)0x80000000) == 0) {
            arrayAllocator->vtable->bufFree(arrayAllocator, array->data,
                                              array->capacityAndFlags & 0x3fffffff, 16);
        }
        array->data = 0;
        array->allocator = 0;
        array->capacityAndFlags = (int)0x80000000;
    }
    {
        Table_82CF8278 *map = self->table;
        Allocator_82CF8278 *alloc = self->mapAllocator;
        int capacity = map->hashMod + 1;
        int n;

        for (n = 0; n < capacity; n++) {
            map->elem[n].address = (unsigned int)-1;
        }
        map->numElems &= 0x80000000;
        if (map->numElems == 0) {
            alloc->vtable->blockFree(alloc, map->elem, (map->hashMod + 1) * 16);
        }
    }
    self->tableAllocator->vtable->blockFree(self->tableAllocator, self->table, 12);
    fn_82CE4118(self->tracer);
}
