#include "xdk/vectorintrinsics.h"

typedef struct Self_823C88F0 Self_823C88F0;
typedef struct Object_823C88F0 Object_823C88F0;

typedef struct Collection_823C8C78 {
    int *items;
    char padding[0xc];
    int index;
} Collection_823C8C78;

typedef struct Entry_823C8C78 {
    char padding[0x1c];
    Collection_823C8C78 *collection;
} Entry_823C8C78;

typedef struct State_823C8C78 {
    char padding[0x10];
    void *key;
    char padding14[0x18c];
    __vector4 value;
    char padding1b0[0x64];
    int values[3];
    char padding220[8];
    float time;
    char padding22c[0x14];
    void *table;
} State_823C8C78;

typedef struct Visitor_823C8C78 {
    const void *vtable;
    Object_823C88F0 *object;
} Visitor_823C8C78;

extern Entry_823C8C78 *fn_82359558(void *table, void *key);
extern void fn_822ABBF0(int object, int *visitor);
extern void fn_823C88F0(Self_823C88F0 *self, Object_823C88F0 *object, int a, void *b, float *out);
extern int fn_823CA0A8(State_823C8C78 *self);
extern void fn_823CA708(State_823C8C78 *self, int state);
extern const int lbl_821B2FB8;
extern const int lbl_821AC4A4;

void fn_823C8C78(State_823C8C78 *self)
{
    Entry_823C8C78 *entry = fn_82359558(self->table, self->key);
    if (entry) {
        Visitor_823C8C78 visitor;
        Collection_823C8C78 *collection;
        visitor.object = 0;
        visitor.vtable = &lbl_821B2FB8;
        collection = entry->collection;
        fn_822ABBF0(collection->items[collection->index], (int *)&visitor);
        visitor.vtable = &lbl_821AC4A4;
        if (visitor.object) {
            float time;
            int values[3];
            __vector4 value;
            fn_823C88F0((Self_823C88F0 *)self, visitor.object, (int)&value, values, &time);
            self->time = time;
            self->value = value;
            self->values[0] = values[0];
            self->values[1] = values[1];
            self->values[2] = values[2];
            return;
        }
    }
    fn_823CA708(self, fn_823CA0A8(self));
}
