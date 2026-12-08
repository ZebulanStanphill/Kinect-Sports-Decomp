#include "xdk/vectorintrinsics.h"

typedef struct Object_823C8D58 {
    char padding[0x2c];
    int team;
} Object_823C8D58;

typedef struct Collection_823C8D58 {
    int *items;
    char padding[0xc];
    int index;
} Collection_823C8D58;

typedef struct Entry_823C8D58 {
    char padding[0x1c];
    Collection_823C8D58 *collection;
} Entry_823C8D58;

typedef struct Map_823C8D58 {
    char padding[0x14];
    float speed;
} Map_823C8D58;

typedef struct Group_823C8D58 {
    Map_823C8D58 **maps;
    char padding[0xc];
    unsigned int current;
} Group_823C8D58;

typedef struct GroupList_823C8D58 {
    Group_823C8D58 **begin;
    Group_823C8D58 **end;
} GroupList_823C8D58;

typedef struct Table_823C8D58 {
    char padding[0x8];
    GroupList_823C8D58 *groups;
    char padding0c[0x2d0 - 0xc];
    __vector4 positions[2];
} Table_823C8D58;

typedef struct State_823C8D58 {
    char padding[0x10];
    void *key;
    char padding14[0x18c];
    __vector4 value;
    char padding1b0[0x64];
    int values[3];
    char padding220[8];
    float time;
    char padding22c[0x14];
    Table_823C8D58 *table;
} State_823C8D58;

typedef struct Config_823C8D58 {
    char padding[0x1b8];
    float height;
    float target[3];
    float time;
} Config_823C8D58;

typedef struct Visitor_823C8D58 {
    const void *vtable;
    Object_823C8D58 *object;
} Visitor_823C8D58;

extern Entry_823C8D58 *fn_82359558(Table_823C8D58 *table, void *key);
extern void fn_822ABBF0(int object, int *visitor);
extern void fn_823C9098(__vector4 from, __vector4 to, float height, float speed, float delay, __vector4 *out,
                        int *values);
extern int fn_823CA0A8(State_823C8D58 *self);
extern void fn_823CA708(State_823C8D58 *self, int state);
extern const int lbl_821B2FB8;
extern const int lbl_821AC4A4;
extern Config_823C8D58 lbl_831D2D90;

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

void fn_823C8D58(State_823C8D58 *self)
{
    Entry_823C8D58 *entry = fn_82359558(self->table, self->key);
    if (entry) {
        Visitor_823C8D58 visitor;
        Collection_823C8D58 *collection;
        visitor.object = 0;
        visitor.vtable = &lbl_821B2FB8;
        collection = entry->collection;
        fn_822ABBF0(collection->items[collection->index], (int *)&visitor);
        visitor.vtable = &lbl_821AC4A4;
        if (visitor.object) {
            Table_823C8D58 *table = self->table;
            int team = visitor.object->team;
            Group_823C8D58 *group = table->groups->begin[team == 0];
            int values[3];
            __vector4 value;
            fn_823C9098(table->positions[team],
                        VectorSet(lbl_831D2D90.target[0], lbl_831D2D90.target[1], lbl_831D2D90.target[2], 0.0f),
                        lbl_831D2D90.height, group->maps[group->current]->speed, 0.0f, &value, values);
            self->value = value;
            self->values[0] = values[0];
            self->time = lbl_831D2D90.time;
            self->values[1] = values[1];
            self->values[2] = values[2];
        }
    } else {
        fn_823CA708(self, fn_823CA0A8(self));
    }
}
