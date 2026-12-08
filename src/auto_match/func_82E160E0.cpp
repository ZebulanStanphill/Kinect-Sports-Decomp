#include "havok/hkArrayUtil.h"

struct Obj_82E160E0 {
    int pad0[3];
    void **list; /* 0x0c, null-terminated */
    int arg;     /* 0x10 */
    int inited;  /* 0x14 */
};

struct Array_82E160E0 {
    void **data;      /* 0x00 */
    int size;         /* 0x04 */
    unsigned int cap; /* 0x08 */
};

struct Mem_82E160E0 {
    char pad[0x10];
    int heap;
};

extern "C" Mem_82E160E0 *fn_82CE5410(void);
extern "C" void fn_82E0F0E0(void **list, int arg);

static inline int Count_82E160E0(void **p)
{
    int n = 0;
    while (*p != 0) {
        p++;
        n++;
    }
    return n;
}

extern "C" void fn_82E160E0(Obj_82E160E0 *o, Array_82E160E0 *arr)
{
    if (o->inited == 0) {
        fn_82E0F0E0(o->list, o->arg);
        o->inited = 1;
    }
    int n = Count_82E160E0(o->list);
    Mem_82E160E0 *mem = fn_82CE5410();
    int heap = mem->heap;
    int size = arr->size;
    int newsize = arr->size + n;
    int cap = arr->cap & 0x3fffffff;
    void **e;
    if (cap < newsize) {
        int nc = cap * 2;
        hkArrayUtil::_reserve(*reinterpret_cast<hkMemoryAllocator *>(heap), arr, newsize < nc ? nc : newsize,
                              4);
    }
    e = arr->data + size;
    arr->size += n;
    for (int i = 0; o->list[i] != 0; i++) {
        e[i] = o->list[i];
    }
}
