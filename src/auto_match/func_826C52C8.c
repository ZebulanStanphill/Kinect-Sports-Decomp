typedef struct Value_826C52C8 {
    int value; // 0x00
} Value_826C52C8;

typedef struct Interface_826C52C8 Interface_826C52C8;

typedef struct VTable_826C52C8 {
    void *padding[2];
    int (*getType)(Interface_826C52C8 *self); // 0x08
} VTable_826C52C8;

struct Interface_826C52C8 {
    VTable_826C52C8 *vtable;
};

typedef struct Object_826C52C8 {
    char padding[0x20];
    struct Object_826C52C8 *next; // 0x20
    char padding24[0x44];
    Interface_826C52C8 interface; // 0x68
    char padding6c[0x148];
    Value_826C52C8 *value; // 0x1b4
} Object_826C52C8;

extern Object_826C52C8 *fn_826BD928(Interface_826C52C8 *self);

static __forceinline int GetValue(Object_826C52C8 *self)
{
    return self->value ? self->value->value : 100;
}

float fn_826C52C8(Object_826C52C8 *self)
{
    float result = (float)GetValue(self) * 0.01f;
    Object_826C52C8 *node;

    for (node = self->next; node; node = node->next) {
        Interface_826C52C8 *interface = &node->interface;
        if (interface->vtable->getType(interface) == 2) {
            result = ((float)GetValue(fn_826BD928(interface)) * result) * 0.01f;
        }
    }
    return result;
}
