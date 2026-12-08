#include "havok/hkArrayUtil.h"

/* hkMemoryResourceContainer::parentTo(newParent): returns 0 (HK_SUCCESS), 1 on a circular dependency. */
typedef struct ErrorVtbl_82E07A88 {
    void *slot0;
    void *slot1;
    void *slot2;
    int (*message)(void *self, int type, unsigned int id, const char *text, const char *file, int line);
} ErrorVtbl_82E07A88;

typedef struct Error_82E07A88 {
    ErrorVtbl_82E07A88 *vt;
} Error_82E07A88;

typedef struct Ostream_82E07A88 {
    unsigned char data[16];
} Ostream_82E07A88;

typedef struct hkMemoryResourceContainer hkMemoryResourceContainer;

typedef struct hkMemoryResourceContainerVtbl {
    void *slots[9];
    hkMemoryResourceContainer *(*getParent)(hkMemoryResourceContainer *self); /* 0x24 */
} hkMemoryResourceContainerVtbl;

typedef struct hkArray_82E15258 {
    hkMemoryResourceContainer **data; /* 0x0 */
    int size;                         /* 0x4 */
    int capacityAndFlags;             /* 0x8 */
} hkArray_82E15258;

struct hkMemoryResourceContainer {
    hkMemoryResourceContainerVtbl *vt; /* 0x0 */
    unsigned short memSizeAndFlags;    /* 0x4 */
    short referenceCount;              /* 0x6 */
    const char *name;                  /* 0x8 */
    hkMemoryResourceContainer *parent; /* 0xc */
    hkArray_82E15258 resourceHandles;  /* 0x10 */
    hkArray_82E15258 children;         /* 0x1c */
};

typedef struct Allocators_82E15258 {
    char pad0[0x10];
    void *heap; /* 0x10 */
} Allocators_82E15258;

extern "C" {
extern Error_82E07A88 *lbl_8323B464;
void fn_82CEE578(Ostream_82E07A88 *os, char *buf, int size);
Ostream_82E07A88 *fn_82CEDB38(Ostream_82E07A88 *os, const char *s);
Ostream_82E07A88 *fn_82CEE128(Ostream_82E07A88 *os, const char **name);
void fn_82CED958(Ostream_82E07A88 *os);
void fn_82CE4040(hkMemoryResourceContainer *object);
void fn_82CE4118(hkMemoryResourceContainer *object);
Allocators_82E15258 *fn_82CE5410(void);
int fn_82E15258(hkMemoryResourceContainer *self, hkMemoryResourceContainer *newParent);
}

static __forceinline void MemMove_82E15258(void *dst, const void *src, int numBytes)
{
    int i;

    for (i = 0; i < numBytes; i += 4) {
        *(int *)((char *)dst + i) = *(const int *)((const char *)src + i);
    }
}

static __forceinline int IndexOf_82E15258(hkArray_82E15258 *array, hkMemoryResourceContainer *value)
{
    int i = 0;
    int size = array->size;

    if (size > 0) {
        hkMemoryResourceContainer **p = array->data;

        do {
            if (*p == value) {
                return i;
            }
            i++;
            p++;
        } while (i < size);
    }
    return -1;
}

int fn_82E15258(hkMemoryResourceContainer *self, hkMemoryResourceContainer *newParent)
{
    hkMemoryResourceContainer *p;
    hkArray_82E15258 *children;
    hkMemoryResourceContainer **slot;
    int index;
    Allocators_82E15258 *allocators;

    for (p = newParent; p != 0; p = p->vt->getParent(p)) {
        if (p == self) {
            Ostream_82E07A88 os;
            char buf[512];

            fn_82CEE578(&os, buf, 0x200);
            fn_82CEDB38(fn_82CEE128(fn_82CEDB38(fn_82CEE128(fn_82CEDB38(&os, "Cannot parent '"), &self->name),
                                                "' to '"),
                                    &newParent->name),
                        "' as this would create a circular dependency ");
            lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabba4554, buf,
                                      ".\\ResourceDatabase\\hkResourceHandle.cpp", 0x199);
            fn_82CED958(&os);
            return 1;
        }
    }
    fn_82CE4040(self);
    if (self != 0) {
        fn_82CE4040(self);
    }
    index = IndexOf_82E15258(&self->parent->children, self);
    fn_82CE4118(self);
    children = &self->parent->children;
    {
        hkMemoryResourceContainer **elem = &children->data[index];
        hkMemoryResourceContainer *child = *elem;

        if (child != 0) {
            fn_82CE4118(child);
        }
        *elem = 0;
    }
    children->size--;
    MemMove_82E15258(children->data + index, children->data + index + 1, (children->size - index) * 4);
    fn_82CE4040(self);
    children = &newParent->children;
    allocators = fn_82CE5410();
    if (children->size == (children->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(*reinterpret_cast<hkMemoryAllocator *>(allocators->heap), children, 4);
    }
    slot = &children->data[children->size];
    if (slot != 0) {
        fn_82CE4040(self);
        *slot = self;
    }
    children->size++;
    fn_82CE4118(self);
    self->parent = newParent;
    fn_82CE4118(self);
    return 0;
}
