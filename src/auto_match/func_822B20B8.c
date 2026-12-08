typedef struct Item_822B20B8 Item_822B20B8;

typedef struct Table_822B20B8 {
    void *unused;
    unsigned int (*get)(Item_822B20B8 *self);
} Table_822B20B8;

struct Item_822B20B8 {
    Table_822B20B8 *vtable;
};

typedef struct Reference_822B20B8 {
    char padding[0x10];
    Item_822B20B8 *item;
} Reference_822B20B8;

typedef struct Object_822B20B8 {
    char padding[0x10];
    void *owner;
    int unused;
    Reference_822B20B8 reference;
    char padding2[0x58];
    char state[0x54];    /* 0x84 */
    char update[0x54];   /* 0xd8 */
    unsigned int *begin; /* 0x12c */
    unsigned int *end;
    char padding3[8];
    unsigned char saved; /* 0x13c */
    char padding4[3];
    unsigned int value;
} Object_822B20B8;

extern void fn_82F63108(void);
extern void fn_822B2618(void *state, unsigned int value, unsigned int index);
extern unsigned char fn_8288B760(void *owner);
extern void fn_828AB870(void *update, unsigned int value);

static __forceinline Item_822B20B8 *Get(Reference_822B20B8 *reference)
{
    Item_822B20B8 *item = reference->item;
    if ((unsigned int)item == 0) {
        fn_82F63108();
    }
    return reference->item;
}

static __forceinline unsigned int Value(Object_822B20B8 *self)
{
    unsigned int result;
    if (self->reference.item != 0) {
        Item_822B20B8 *item = Get(&self->reference);
        result = item->vtable->get(item);
    } else {
        result = 0;
    }
    return result;
}

unsigned int fn_822B20B8(Object_822B20B8 *self, unsigned int value)
{
    unsigned int current;
    unsigned int *entry;
    unsigned int *end;
    if (value == Value(self)) {
        return 0;
    }
    current = Value(self);
    end = self->end;
    for (entry = self->begin; entry != end && *entry != current; ++entry) {
    }
    if (entry != end) {
        if (self->saved == 0) {
            self->saved = 1;
            self->value = Value(self);
        }
    } else {
        unsigned int previous = self->saved ? self->value : Value(self);
        fn_822B2618(self->state, previous, 0);
        fn_822B2618(self->state, 1, 1);
        fn_822B2618(self->state, 1, 2);
        if (fn_8288B760(self->owner)) {
            fn_828AB870(self->update, value);
        }
    }
    return 1;
}
