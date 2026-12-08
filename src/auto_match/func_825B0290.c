#include <string.h>

typedef struct Target_825B0290 {
    char pad0[0x4];
    unsigned int refs;   /* 0x04 */
    char pad8[0x10 - 0x8];
    int value;           /* 0x10 */
    unsigned int keyA;   /* 0x14 */
    unsigned int keyB;   /* 0x18 */
    char pad1C[0x2C - 0x1C];
    unsigned int flags;  /* 0x2C */
} Target_825B0290;

typedef struct Slot_825B0290 {
    char pad0[0x14];
    Target_825B0290 *target; /* 0x14 */
    char pad18[0x20 - 0x18];
} Slot_825B0290;

typedef struct Alias_825B0290 {
    const char *name;
    const char *value;
} Alias_825B0290;

typedef struct AliasTable_825B0290 {
    char pad0[0x2C];
    unsigned int count;      /* 0x2C */
    char pad30[0x34 - 0x30];
    Alias_825B0290 *aliases; /* 0x34 */
} AliasTable_825B0290;

typedef struct Element_825B0290 {
    char pad0[0x14];
    const char *name;        /* 0x14 */
} Element_825B0290;

typedef struct Desc_825B0290 {
    char pad0[0x4];
    AliasTable_825B0290 *table; /* 0x04 */
    char pad8[0x14 - 0x8];
    Element_825B0290 *elements; /* 0x14 */
    int elementCount;           /* 0x18 */
} Desc_825B0290;

typedef struct Owner_825B0290 {
    char pad0[0x4];
    Slot_825B0290 *slots;    /* 0x04 */
    int slotCount;           /* 0x08 */
    char padC[0x10 - 0xC];
    Desc_825B0290 *desc;     /* 0x10 */
} Owner_825B0290;

typedef struct Named_825B0290 {
    const char *name;        /* 0x00 */
    char pad4[0xC - 0x4];
    unsigned int key;        /* 0x0C */
} Named_825B0290;

typedef struct Source_825B0290 {
    char *base;              /* 0x00 */
    char pad4[0x30 - 0x4];
    const char **name;       /* 0x30 */
} Source_825B0290;

typedef struct Created_825B0290 {
    char pad0[0x14];
    Target_825B0290 *target; /* 0x14 */
} Created_825B0290;

typedef struct Flags_825B0290 {
    char pad0[0x2C];
    unsigned int pad0bits : 26;
    unsigned int mode : 4;
    unsigned int low : 2;
} Flags_825B0290;

extern unsigned int fn_8265BF48(const char *name, int flags);
extern Created_825B0290 *fn_8251F720(unsigned int *key, int flags);
extern void fn_828387B8(Target_825B0290 *target, Flags_825B0290 **out);
extern void fn_82569C38(unsigned int *key, Slot_825B0290 *slot, int flags);
extern void fn_82569CF8(Element_825B0290 *element, Slot_825B0290 *slot);

static unsigned int GetKey(Named_825B0290 *named)
{
    if (named->key != 0)
        return named->key;
    named->key = fn_8265BF48(named->name, 0);
    return named->key;
}

static Target_825B0290 *GetTarget(Slot_825B0290 *slot)
{
    return (Target_825B0290 *)((unsigned int)slot->target & ~0u);
}

static Slot_825B0290 *FindSlot(Owner_825B0290 *self, unsigned int key)
{
    int i;

    for (i = 0; i < self->slotCount; i++) {
        Slot_825B0290 *slot = &self->slots[i];
        Target_825B0290 *target;
        unsigned char match;
        if (slot->target == 0)
            return &self->slots[i];
        match = slot != 0 && (target = GetTarget(slot)) != 0 &&
                (target->keyA == key || target->keyB == key);
        if (match || !(slot->target->refs > 0))
            return &self->slots[i];
    }
    return 0;
}

int fn_825B0290(Owner_825B0290 *self, Source_825B0290 *source, int offset)
{
    Named_825B0290 *named = (Named_825B0290 *)(source->base + offset);
    unsigned int key;
    Slot_825B0290 *slot;
    int result;

    if (named->name == 0 || strncmp(named->name, "AMID_BRS_", 9) != 0)
        return 0;

    key = GetKey(named);

    result = 0;
    slot = FindSlot(self, key);
    if (slot == 0) {
        Flags_825B0290 *flags;
        Target_825B0290 *target = fn_8251F720(&key, 0)->target;
        fn_828387B8(target, &flags);
        if (target->flags != 0)
            flags->mode = 1;
        return (int)target;
    } else {
        Desc_825B0290 *desc = self->desc;
        const char *alias = 0;
        Element_825B0290 *element;
        AliasTable_825B0290 *table = desc->table;
        if (table->aliases != 0 && table->count != 0) {
            unsigned int j;
            for (j = 0; j < table->count; j++) {
                if (table->aliases[j].value != 0 &&
                    strcmp(*source->name, table->aliases[j].name) == 0) {
                    alias = table->aliases[j].value;
                    break;
                }
            }
        }
        element = desc->elements;
        if (alias != 0) {
            int k;
            for (k = 0; k < desc->elementCount; k++) {
                if (strcmp(desc->elements[k].name, alias) == 0) {
                    element = &desc->elements[k];
                    break;
                }
            }
        }
        fn_82569C38(&key, slot, 0);
        fn_82569CF8(element, slot);
        if (slot->target != 0)
            result = slot->target->value;
        return result;
    }
}
