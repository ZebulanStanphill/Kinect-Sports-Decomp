#include "xdk/vectorintrinsics.h"

typedef struct Item_823BCD98 Item_823BCD98;

typedef struct Vtable_823BCD98 {
    void *(*destroy)(Item_823BCD98 *, unsigned int);
} Vtable_823BCD98;

struct Item_823BCD98 {
    const Vtable_823BCD98 *vtable;
    void *owner;
};

typedef struct Config_823BCD98 {
    Item_823BCD98 item;
    unsigned int first;
    unsigned int second;
    unsigned int third;
    unsigned int fourth;
    unsigned int fifth;
    unsigned int sixth;
} Config_823BCD98;

typedef struct Object_823BCD98 {
    const void *vtable;
    unsigned int state;
    char pad08[8];
    __vector4 value;
    Item_823BCD98 *config;
    Item_823BCD98 *extra;
} Object_823BCD98;

extern void *fn_8265C9E0(unsigned int size);
extern const Vtable_823BCD98 lbl_82196C88;
extern const Vtable_823BCD98 lbl_821B5EDC;
extern const char lbl_821B5EC4[];

Object_823BCD98 *fn_823BCD98(Object_823BCD98 *self, __vector4 value, unsigned int first, unsigned int second,
                             unsigned int third, unsigned int fourth, unsigned int fifth, unsigned int sixth)
{
    Config_823BCD98 *config;
    Item_823BCD98 *extra;
    Item_823BCD98 *next;
    Item_823BCD98 *previous;

    self->state = 0;
    self->vtable = lbl_821B5EC4;
    self->value = value;
    self->config = 0;
    self->extra = 0;

    config = (Config_823BCD98 *)fn_8265C9E0(sizeof(*config));
    if (config != 0) {
        {
            void **owner = &config->item.owner;
            *owner = 0;
        }
        config->first = first;
        config->second = second;
        config->third = third;
        config->item.vtable = &lbl_82196C88;
        config->fourth = fourth;
        config->fifth = fifth;
        config->sixth = sixth;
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

    extra = (Item_823BCD98 *)fn_8265C9E0(sizeof(*extra));
    next = 0;
    if (extra != 0) {
        extra->owner = 0;
        extra->vtable = &lbl_821B5EDC;
        next = extra;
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
