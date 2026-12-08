#include "havok/hkArrayUtil.h"

typedef struct IndexArray_82D07B30 {
    unsigned short *data;                   /* 0x00 */
    int size;                      /* 0x04 */
    unsigned int capacityAndFlags; /* 0x08 */
} IndexArray_82D07B30;

typedef struct Memory_82D07B30 {
    char pad0[0x10];
    int heap; /* 0x10 */
} Memory_82D07B30;

extern "C" Memory_82D07B30 *fn_82CE5410(void);

static __forceinline unsigned short *ExpandBy(IndexArray_82D07B30 *array, int count)
{
    int heap = fn_82CE5410()->heap;
    int size = array->size;
    int newSize = size + count;
    int capacity = array->capacityAndFlags & 0x3fffffff;
    unsigned short *result;

    if (capacity < newSize) {
        int doubled = capacity * 2;
        hkArrayUtil::_reserve(*reinterpret_cast<hkMemoryAllocator *>(heap), array, newSize < doubled ? doubled : newSize, 2);
    }
    result = array->data + size;
    array->size += count;
    return result;
}

extern "C" void fn_82D07B30(int type, int count, int start, IndexArray_82D07B30 *indices)
{
    unsigned short *out;
    int i;
    unsigned short vertex;

    switch (type) {
    case 3:
        out = ExpandBy(indices, count);
        for (i = 0; i < count; i++) {
            out[i] = (unsigned short)(start + i);
        }
        break;
    case 4:
        out = ExpandBy(indices, (count - 2) * 3);
        for (i = 2; i < count; i++) {
            vertex = (unsigned short)(start + i);
            out[0] = vertex - 2;
            if ((i & 1) == 0) {
                out[1] = vertex - 1;
                out[2] = vertex;
            } else {
                out[1] = vertex;
                out[2] = vertex - 1;
            }
            out += 3;
        }
        break;
    }
}
