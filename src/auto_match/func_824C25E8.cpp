extern "C" {
#include "libc/string.h"
}

struct Item_828A1318;
struct Self_828996C8;
struct Obj_828A1318;

struct LocalProperty {
    void *reserved[2];
    void *value;
    unsigned int size;
};

struct IndexedProperty {
    void *reserved[2];
    void *values[4];
    unsigned int size;
};

struct IndexedPropertyOwner {
    void *reserved[2];
    IndexedProperty property;
};

struct PropertyInterface {
    virtual void reserved0();
    virtual void *primary();
    virtual void reserved8();
    virtual void *secondary();
    virtual IndexedPropertyOwner *indexed();
};

struct PropertyOwner {
    void *reserved0;
    LocalProperty local;
    int state;
    int stateHandle;
    void *reserved1c;
    PropertyInterface *interface;
    void *reserved24;
    Obj_828A1318 *context;
};

extern "C" void fn_8223C680(LocalProperty *, int, const void *);
extern "C" void fn_82243988(IndexedProperty *, int, const void *);
extern "C" unsigned int fn_8240D928(int);
extern "C" unsigned char fn_82897BA8(int);
extern "C" void fn_828996C8(Self_828996C8 *, int);
extern "C" void fn_8289AC08(int *, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64);
extern "C" unsigned int fn_8289D8D0(int);
extern "C" void fn_828A1318(Obj_828A1318 *, Item_828A1318 *);
extern "C" void fn_82BA02A8(void *);

extern "C" void fn_824C25E8(PropertyOwner *owner, const void *value)
{
    enum {
        VALUE_SIZE = 1064
    };

    if ((owner->interface ? owner->interface->primary() : 0) != 0) {
        LocalProperty *local = &owner->local;
        const void *current;
        if (local->size <= 4) {
            current = &local->value;
        } else {
            current = local->value;
        }
        if (memcmp(value, current, VALUE_SIZE) == 0) {
            return;
        }
        fn_8289AC08((int *)owner, 1, 0, 1, 0);
        fn_82BA02A8(owner);
        fn_8223C680(local, 0, value);
        fn_8289AC08((int *)owner, 1, 1, 1, 0);
        if (fn_82897BA8(owner->stateHandle) != 0) {
            fn_828996C8((Self_828996C8 *)owner, -1);
            return;
        }
        fn_828A1318(owner->context, (Item_828A1318 *)owner);
    } else if ((owner->interface ? owner->interface->secondary() : 0) != 0) {
        LocalProperty *local = &owner->local;
        const void *current;
        if (local->size <= 4) {
            current = &local->value;
        } else {
            current = local->value;
        }
        if (memcmp(value, current, VALUE_SIZE) == 0) {
            return;
        }
        fn_8289AC08((int *)owner, 1, 0, 1, 0);
        fn_82BA02A8(owner);
        fn_8223C680(local, 0, value);
        fn_8289AC08((int *)owner, 1, 1, 1, 0);
        if (fn_82897BA8(owner->stateHandle) != 0) {
            return;
        }
        fn_828A1318(owner->context, (Item_828A1318 *)owner);
    } else {
        IndexedPropertyOwner *indexed;
        IndexedProperty *property;
        unsigned int index;
        const void *current;

        if ((owner->interface ? owner->interface->indexed() : 0) == 0) {
            return;
        }
        indexed = owner->interface ? owner->interface->indexed() : 0;
        index = fn_8240D928(fn_8289D8D0((int)owner->context));
        property = &indexed->property;
        if (property->size <= 4) {
            current = &property->values[index];
        } else {
            current = property->values[index];
        }
        if (memcmp(value, current, VALUE_SIZE) == 0) {
            return;
        }
        fn_8289AC08((int *)owner, 1, 0, 1, 0);
        fn_82BA02A8(owner);
        fn_82243988(property, index, value);
        fn_8289AC08((int *)owner, 1, 1, 1, 0);
        if (fn_82897BA8(owner->stateHandle) != 0) {
            return;
        }
        fn_828A1318(owner->context, (Item_828A1318 *)owner);
    }
}
