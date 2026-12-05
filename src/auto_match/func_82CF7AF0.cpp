#include "havok/hkArrayUtil.h"

typedef struct Elem_82CF7AF0 {
    int w[2];
} Elem_82CF7AF0;

typedef struct Array_82CF7AF0 {
    Elem_82CF7AF0 *data;
    int size;
    int capFlags;
} Array_82CF7AF0;

extern "C" void fn_82CF6B28(void *dst, void *src, int n);

extern "C" void fn_82CF7AF0(Array_82CF7AF0 *a, void *alloc, int index, int numDel, Elem_82CF7AF0 *src,
                            int numIns)
{
    int size = a->size;
    int newSize = size - numDel + numIns;
    int tail = size - index - numDel;
    int cap = a->capFlags & 0x3fffffff;
    Elem_82CF7AF0 *d;
    int i;
    if (cap < newSize) {
        int nc = cap * 2;
        hkArrayUtil::_reserve(*reinterpret_cast<hkMemoryAllocator *>(alloc), a, newSize < nc ? nc : newSize,
                              sizeof(Elem_82CF7AF0));
    }
    fn_82CF6B28(a->data + index + numIns, a->data + index + numDel, tail * sizeof(Elem_82CF7AF0));
    d = a->data + index;
    for (i = 0; i < numIns; i++) {
        if (d + i != 0) {
            d[i] = src[i];
        }
    }
    a->size = newSize;
}
