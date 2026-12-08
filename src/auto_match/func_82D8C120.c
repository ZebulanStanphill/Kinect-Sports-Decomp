typedef struct Object_82D8C120 Object_82D8C120;

typedef struct Vtable_82D8C120 {
    void *unused;
    int (*value)(Object_82D8C120 *);
    void *unused8[2];
    Object_82D8C120 *(*get)(Object_82D8C120 *);
} Vtable_82D8C120;

struct Object_82D8C120 {
    Vtable_82D8C120 *vtable;
    char pad[8];
    int type;
    Vtable_82D8C120 *subVtable;
};

typedef struct Context_82D8C120 {
    char pad[0x10];
    Object_82D8C120 *object;
    char pad14[0xd4];
    unsigned char mode;
} Context_82D8C120;

unsigned char *fn_82D8C120(unsigned char *out, Context_82D8C120 *context)
{
    Object_82D8C120 *object = context->object;
    int type;
    unsigned char result;
    signed char special;
    if (!object) {
        *out = 0;
        return out;
    }
    result = 1;
    type = object->type;
    special = context->mode == 5 || context->mode == 4;
    if (!special && (type == 10 || type == 8)) {
        Object_82D8C120 *value = object->vtable->get(object);
        if (value->vtable->value(value) > 100) {
            result = 0;
        }
    }
    switch (type) {
    case 24:
    case 7:
        if (context->object->subVtable->value((Object_82D8C120 *)&context->object->subVtable) > 100) {
            result = 0;
        }
        break;
    case 15:
        result = 0;
        break;
    case 9:
        if (object->subVtable->value((Object_82D8C120 *)&object->subVtable) > 100) {
            result = 0;
        }
        break;
    }
    *out = result;
    return out;
}
