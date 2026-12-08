#include "xdk/vectorintrinsics.h"

typedef struct Body_8309C9D8 {
    int pad0;
    int key;
    int pad8;
    union {
        struct Body_8309C9D8 *parent;
        int parentValue;
    };
} Body_8309C9D8;

typedef struct Hit_8309C9D8 {
    __vector4 vec;
    float distance;
    int data;
} Hit_8309C9D8;

typedef struct Entry_8309C9D8 {
    __vector4 vec;
    float distance;
    int data;
    char pad18[8];
    int keys[8];
    char pad40[0x10];
    Body_8309C9D8 *root;
    char pad54[0xc];
} Entry_8309C9D8;

typedef struct Collector_8309C9D8 {
    int pad0[2];
    Entry_8309C9D8 *entries;
    Entry_8309C9D8 *next;
    int capacity;
    int count;
    union {
        Body_8309C9D8 *root;
        int rootValue;
    };
} Collector_8309C9D8;

void fn_8309C9D8(Body_8309C9D8 *body, Hit_8309C9D8 *hit, Collector_8309C9D8 *collector)
{
    Entry_8309C9D8 *entry;
    Entry_8309C9D8 *p;
    Entry_8309C9D8 *best;
    Body_8309C9D8 *root;
    Body_8309C9D8 *node;
    int link;
    int count;
    int depth;
    int i;
    unsigned int n;

    count = collector->count;
    if (count < collector->capacity) {
        entry = collector->next;
        collector->count = count + 1;
        collector->next = entry + 1;
    } else {
        best = collector->entries;
        if (count > 1) {
            p = best + 1;
            n = collector->count - 1;
            do {
                if (p->distance > best->distance)
                    best = p;
                p++;
                n--;
            } while (n != 0);
        }
        if (hit->distance >= best->distance)
            return;
        entry = best;
    }
    entry->distance = hit->distance;
    entry->vec = hit->vec;
    entry->data = hit->data;
    if (collector->rootValue != 0) {
        entry->root = collector->root;
    } else {
        root = body;
        for (node = body->parent; node != 0; node = node->parent)
            root = node;
        entry->root = root;
    }
    depth = 0;
    for (link = body->parentValue; link != 0; link = ((Body_8309C9D8 *)link)->parentValue)
        depth++;
    entry->keys[depth] = -1;
    for (i = depth - 1; i >= 0; i--) {
        entry->keys[i] = body->key;
        body = body->parent;
    }
}
