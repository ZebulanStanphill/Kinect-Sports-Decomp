#include "xdk/vectorintrinsics.h"

struct Owner {
    virtual void pad0();
    virtual void pad1();
    virtual char *Get();
    char pad[12];
    char *manager;
    char pad14[0x90 - 0x14];
    char record[0x50];
    unsigned char dirty;
    void *container;
    int padE8[2];
    unsigned start, count;
};

struct Reader {

    char storage[16];
    void *source;
    int size;
    void *data, *end, *capacity;
};

struct Entry {
    __vector4 first, second, direction, rotation;
    unsigned __int64 key;
};

struct Iterator {
    void *container;
    int pad;
    unsigned index;
};

extern "C" {
__vector4 *fn_825AD9E8(__vector4 *, void *);
__vector4 *fn_822CB020(__vector4 *, void *);
void *fn_82236140(void *);
void fn_828E9D28(Reader *, void *, int);
__vector4 fn_825AE918(Reader *);
__vector4 fn_825AEC98(Reader *);
void fn_8265CA20(void *);
unsigned __int64 fn_828C4318(void *);
Iterator *fn_825ADE10(Iterator *, Iterator *, Iterator *, unsigned __int64);
void *memcpy(void *, const void *, unsigned);
void fn_828B00A0(void *);
}

extern "C" void fn_825AC298(Owner *self, void *field, int index, int a, int b)
{
    char *p = self->Get();
    if (a == 1 && b == 1 && index == 0 && field == p + 0x1ec) {
        // Once the vectors are in the entry, the search reuses both slots for its iterators.
        union Temp {
            __vector4 value;
            Iterator it;
        } start, finish;

        Entry entry;
        __vector4 direction, rotation;

        struct {
            Reader rotation;
            char pad[12];
            Reader direction;
        } readers;

        fn_825AD9E8(&start.value, p + 0x248);
        fn_822CB020(&finish.value, p + 0x29c);
        {
            Reader *r = &readers.direction;
            void *source = fn_82236140(p + 0x2f0);
            r->source = source;
            r->data = 0;
            r->end = 0;
            r->capacity = 0;
            r->size = 3;
            fn_828E9D28(r, source, 3);
        }
        direction = fn_825AE918(&readers.direction);
        {
            Reader *r = &readers.direction;
            if (r->data)
                fn_8265CA20(r->data);
            r->data = 0;
            r->end = 0;
            r->capacity = 0;
        }
        {
            Reader *r = &readers.rotation;
            void *source = fn_82236140(p + 0x344);
            r->source = source;
            r->data = 0;
            r->end = 0;
            r->capacity = 0;
            r->size = 3;
            fn_828E9D28(r, source, 3);
        }
        rotation = fn_825AEC98(&readers.rotation);
        {
            Reader *r = &readers.rotation;
            if (r->data)
                fn_8265CA20(r->data);
            r->data = 0;
            r->end = 0;
            r->capacity = 0;
        }
        entry.first = start.value;
        entry.second = finish.value;
        entry.direction = direction;
        entry.rotation = rotation;
        entry.key = fn_828C4318(p + 0x398);
        Iterator result;
        unsigned end = self->start + self->count;
        finish.it.pad = 0;
        start.it.pad = 0;
        start.it.index = self->start;
        finish.it.container = self->container;
        finish.it.index = end;
        start.it.container = self->container;
        if (fn_825ADE10(&result, &start.it, &finish.it, entry.key)->index == end) {
            memcpy(self->record, &entry, sizeof(entry));
            self->dirty = 1;
            fn_828B00A0(self->manager + 0x278);
        }
    }
}
