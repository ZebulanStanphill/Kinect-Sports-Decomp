#include "havok/hkArrayUtil.h"
#include "xdk/vectorintrinsics.h"

typedef struct Array_82D201C0 {
    __vector4 *data;
    int size;
    unsigned int cap;
} Array_82D201C0;

typedef struct Mem_82D201C0 {
    char pad[0x10];
    int heap;
} Mem_82D201C0;

struct Node_82D201C0 {
    Node_82D201C0 *next;
    int pad[3];
    __vector4 pos;
};

struct List_82D201C0 {
    char pad[0x14];
    Node_82D201C0 *head;
    int count;
};

extern "C" Mem_82D201C0 *fn_82CE5410(void);

extern "C" int fn_82D201C0(const List_82D201C0 *list, Array_82D201C0 *arr)
{
    int n = list->count;
    Mem_82D201C0 *mem = fn_82CE5410();
    int heap = mem->heap;
    int size = arr->size;
    int newsize = size + n;
    int cap = arr->cap & 0x3fffffff;
    __vector4 *e;
    if (cap < newsize) {
        int nc = cap * 2;
        hkArrayUtil::_reserve(*reinterpret_cast<hkMemoryAllocator *>(heap), arr, newsize < nc ? nc : newsize,
                              0x10);
    }
    e = arr->data + size;
    arr->size += n;
    for (Node_82D201C0 *node = list->head; node != 0; node = node->next) {
        __vector4 *d = e++;
        *d = node->pos;
    }
    return list->count;
}
