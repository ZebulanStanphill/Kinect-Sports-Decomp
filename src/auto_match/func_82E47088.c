typedef struct Unknown_82E47088 Unknown_82E47088;
typedef struct UnknownVtbl_82E47088 {
    void *QueryInterface;
    unsigned long (*AddRef)(Unknown_82E47088 *self);
} UnknownVtbl_82E47088;
struct Unknown_82E47088 {
    UnknownVtbl_82E47088 *vt;
};

typedef struct Owner_82E47088 {
    char pad[0x64];
    unsigned int size;
    union {
        unsigned int capacity;
        Unknown_82E47088 *inlineItems[3];
    } u;
    Unknown_82E47088 **items;
} Owner_82E47088;

extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern void *memcpy(void *dst, const void *src, unsigned int size);

static __forceinline void FreeItems_82E47088(Unknown_82E47088 **p)
{
    if (p != 0) {
        fn_82E4FE40(p);
    }
}

int fn_82E47088(Owner_82E47088 *o, Unknown_82E47088 *item)
{
    int hr = 0;
    unsigned int capacity;
    if (item == 0) {
        return 0x80070057;
    }
    capacity = 3;
    if (o->items != o->u.inlineItems) {
        capacity = o->u.capacity;
    }
    if (o->size >= capacity) {
        unsigned int newCapacity = o->size + 3;
        Unknown_82E47088 **newItems;
        newItems = (Unknown_82E47088 **)fn_82E50BE8(newCapacity <= 0x3fffffff ? newCapacity * 4 : 0xffffffff, 0, 0, 0, 0);
        if (newItems == 0) {
            hr = 0x8007000e;
            goto done;
        }
        memcpy(newItems, o->items, o->size * 4);
        if (o->items != o->u.inlineItems) {
            FreeItems_82E47088(o->items);
            o->items = 0;
        }
        o->items = newItems;
        o->u.capacity = newCapacity;
    }
    o->items[o->size] = item;
    {
        Unknown_82E47088 **p = &o->items[o->size];
        (*p)->vt->AddRef(*p);
    }
    o->size++;
done:
    return hr;
}
