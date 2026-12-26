#include "xdk/vectorintrinsics.h"

struct Item_823BCBF8;

struct Vtable_823BCBF8 {
    void *(*destroy)(Item_823BCBF8 *, unsigned int);
};

struct Item_823BCBF8 {
    const Vtable_823BCBF8 *vtable;
    void *owner;
};

struct Config_823BCBF8 {
    Item_823BCBF8 item;
    int first;
    int second;
    int third;
    int fourth;
    int fifth;
    int sixth;
};

struct Object_823BCBF8 {
    const void *vtable;
    unsigned int state;
    char pad08[8];
    __vector4 value;
    Item_823BCBF8 *config;
    Item_823BCBF8 *extra;
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
extern const Vtable_823BCBF8 lbl_82196C88;
extern const Vtable_823BCBF8 lbl_821B5EDC;
extern const char lbl_821B5EC4[];
}

extern "C" Object_823BCBF8 *fn_823BCBF8(Object_823BCBF8 *self, __vector4 value, int lo, int hi)
{
    Config_823BCBF8 *config;
    Item_823BCBF8 *extra;
    Item_823BCBF8 *next;
    Item_823BCBF8 *previous;

    self->state = 0;
    self->vtable = lbl_821B5EC4;
    self->value = value;
    self->config = 0;
    self->extra = 0;

    config = (Config_823BCBF8 *)fn_8265C9E0(sizeof(*config));
    if (config != 0) {
        {
            void **owner = &config->item.owner;
            *owner = 0;
        }
        config->first = lo;
        config->second = hi;
        config->third = lo;
        config->item.vtable = &lbl_82196C88;
        config->fourth = hi;
        config->fifth = lo;
        config->sixth = hi;
        next = &config->item;
    } else {
        next = 0;
    }
    previous = self->config;
    if (next != previous) {
        if (previous != 0) {
            previous->vtable->destroy(previous, 1);
        }
        self->config = next;
    }

    extra = (Item_823BCBF8 *)fn_8265C9E0(sizeof(*extra));
    if (extra != 0) {
        extra->owner = 0;
        extra->vtable = &lbl_821B5EDC;
        next = extra;
    } else {
        next = 0;
    }
    previous = self->extra;
    if (next != previous) {
        if (previous != 0) {
            previous->vtable->destroy(previous, 1);
        }
        self->extra = next;
    }
    return self;
}
