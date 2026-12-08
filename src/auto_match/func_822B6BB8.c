#include "xdk/vectorintrinsics.h"

typedef struct Matrix_822B6BB8 {
    __vector4 rows[4];
} Matrix_822B6BB8;

typedef struct Handler_822B6BB8 Handler_822B6BB8;
typedef struct HandlerVtable_822B6BB8 {
    void *reserved[5];
    int (*Find)(Handler_822B6BB8 *self, int key);
} HandlerVtable_822B6BB8;
struct Handler_822B6BB8 {
    HandlerVtable_822B6BB8 *vtable;
};

typedef struct Table_822B6BB8 {
    void *slots[0x6d];
    Handler_822B6BB8 *handler; /* 0x1b4 */
} Table_822B6BB8;

typedef struct Node_822B6BB8 {
    char pad[0x44];
    int index;
} Node_822B6BB8;

typedef struct Owner_822B6BB8 {
    char pad[0x4c];
    Node_822B6BB8 *node;
    char pad50[0x8c0 - 0x50];
    Table_822B6BB8 *table;
} Owner_822B6BB8;

typedef struct Self_822B6BB8 {
    char pad[0x14];
    Owner_822B6BB8 *owner;
} Self_822B6BB8;

extern const Matrix_822B6BB8 lbl_8329EAD0;
extern Matrix_822B6BB8 *fn_8255E530(Matrix_822B6BB8 *result, Owner_822B6BB8 *owner, int id);

static __forceinline int FindKey(Owner_822B6BB8 *owner, int key)
{
    Table_822B6BB8 *handlerTable = owner->table;
    Table_822B6BB8 *table = owner->table;
    int id;
    Handler_822B6BB8 *h;

    if (table == 0 || (h = handlerTable->handler) == 0) {
        id = -1;
    } else {
        return h->vtable->Find(h, key);
    }
    return id;
}

Matrix_822B6BB8 *fn_822B6BB8(Matrix_822B6BB8 *result, Self_822B6BB8 *self, int key)
{
    Owner_822B6BB8 *owner = self->owner;

    if (owner->node != 0) {
        Table_822B6BB8 *table = owner->table;

        if (table != 0 && table->slots[owner->node->index + 0x20] != 0) {
            int id = FindKey(owner, key);

            if (id >= 0) {
                fn_8255E530(result, self->owner, id);
                return result;
            }
        }
    }
    *result = lbl_8329EAD0;
    return result;
}
