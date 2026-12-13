#include "havok/hkArray.h"

typedef struct {
    unsigned short key;
    unsigned short index;
} Entry_8308B898;

extern "C" void fn_8308B898(hkArray<Entry_8308B898> *arr, void *elements, unsigned int index,
                            unsigned short firstKey, unsigned short secondKey, unsigned short *firstIndex,
                            unsigned short *secondIndex)
{
    int n = arr->getSize() + 2;
    arr->setSize(n);
    Entry_8308B898 *p = &(*arr)[n - 3];
    // Move the upper sentinel before inserting the two endpoints.
    p[2] = p[0];
    p--;
    while (secondKey < p->key) {
        p[2] = p[0];
        p--;
    }
    while (secondKey == p->key && index < p->index) {
        p[2] = p[0];
        p--;
    }
    p[2].key = secondKey;
    p[2].index = (unsigned short)index;
    *secondIndex = (unsigned short)(p - arr->begin()) + 2;
    while (firstKey < p->key) {
        p[1] = p[0];
        p--;
    }
    while (firstKey == p->key && index < p->index) {
        p[1] = p[0];
        p--;
    }
    p[1].index = (unsigned short)index;
    p[1].key = firstKey;
    *firstIndex = (unsigned short)(p - arr->begin()) + 1;
}
