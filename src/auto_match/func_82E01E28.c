typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Shape_82E01E28 Shape_82E01E28;

typedef struct ShapeVtbl_82E01E28 {
    void *slots[10];
    void (*update)(Shape_82E01E28 *self); /* 0x28 */
} ShapeVtbl_82E01E28;

struct Shape_82E01E28 {
    ShapeVtbl_82E01E28 *vtbl; /* 0x0 */
    char pad4[0xcc];
    int material; /* 0xd0 */
    int count;    /* 0xd4 */
};

typedef struct Owner_82E01E28 {
    char pad0[0xc];
    int id;                /* 0xc */
    Shape_82E01E28 *shape; /* 0x10 */
} Owner_82E01E28;

typedef struct Header_82E01E28 {
    char pad0[0x20];
    signed char numParts; /* 0x20 */
} Header_82E01E28;

typedef struct Part_82E01E28 {
    char pad0[0x50];
    __vector4 min; /* 0x50 */
    __vector4 max; /* 0x60 */
    char pad70[0x70];
} Part_82E01E28;

typedef struct Model_82E01E28 {
    char pad0[0x1c];
    Header_82E01E28 *header; /* 0x1c */
    char pad20[0x28];
    Part_82E01E28 *parts; /* 0x48 */
} Model_82E01E28;

typedef struct Instance_82E01E28 {
    char pad0[0x10];
    char body[0x10]; /* 0x10 */
    int flags;       /* 0x20 */
} Instance_82E01E28;

typedef struct Entry_82E01E28 {
    __vector4 min; /* 0x00 */
    __vector4 max; /* 0x10 */
    int ownerId;   /* 0x20 */
    void *body;    /* 0x24 */
    int pad28[2];
    int flags;          /* 0x30 */
    int context;        /* 0x34 */
    int material;       /* 0x38 */
    int count;          /* 0x3c */
    char *scratch;      /* 0x40 */
    int enabled;        /* 0x44 */
    int next;           /* 0x48 */
    unsigned char done; /* 0x4c */
} Entry_82E01E28;

signed char fn_82E01E28(Owner_82E01E28 *owner, Model_82E01E28 *model, Instance_82E01E28 *instance,
                        int context, Entry_82E01E28 *entries, char *scratch)
{
    int count;
    signed char numParts;
    signed char i;
    Part_82E01E28 *part;

    owner->shape->vtbl->update(owner->shape);
    count = owner->shape->count;
    if (count > 0) {
        numParts = model->header->numParts;
        for (i = 0; i < numParts; i++) {
            part = &model->parts[i];
            entries->min = part->min;
            entries->count = count;
            entries->max = part->max;
            entries->ownerId = owner->id;
            entries->body = instance ? instance->body : 0;
            entries->flags = instance->flags;
            entries->context = context;
            entries->done = 0;
            entries->material = owner->shape->material;
            entries->next = 0;
            entries->scratch = scratch;
            scratch += 0x60;
            entries->enabled = 1;
            entries++;
        }
    } else {
        numParts = 0;
    }
    return numParts;
}
