// Grows an hkArray of 8-byte buckets to at least two entries (setSize with a default
// bucket as the fill), then resets the first bucket and marks the first two keys empty.
#include "havok/hkBase.h"
#include "havok/hkArray.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Bucket_83083970 {
    int key;
    int value;

    Bucket_83083970() : key(0x7fffffff), value(0)
    {
    }

    Bucket_83083970(const Bucket_83083970 &o) : key(o.key), value(o.value)
    {
    }
};

extern "C" void fn_83083970(hkArray<Bucket_83083970> *arr, int n)
{
    int size = (n > 2) ? n : 2;

    if (arr->getSize() < size) {
        arr->setSize(size, Bucket_83083970());
    }
    new (arr->begin()) Bucket_83083970();
    (*arr)[0].key = 0x7fffffff;
    (*arr)[1].key = 0x7fffffff;
}
