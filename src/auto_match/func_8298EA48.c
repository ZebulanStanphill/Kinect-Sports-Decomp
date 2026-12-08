typedef struct Item_8298EA48 {
    char pad0[8];
    void *value; /* 0x8 */
} Item_8298EA48;

typedef struct Node_8298EA48 {
    char pad0[0x10];
    void *type;          /* 0x10 */
    char pad14[0xc];     /* 0x14 */
    union {
        void *f20;
        Item_8298EA48 *items;
    };                   /* 0x20 */
    void *f24;           /* 0x24 */
    int pad28;           /* 0x28 */
    int f2c;             /* 0x2c */
} Node_8298EA48;

typedef struct Entry_8298EA48 {
    const char *name;
    unsigned int value;
    unsigned int flags;
} Entry_8298EA48;

typedef struct Location_8298EA48 {
    int f0;
    int f4;
    const char *name; /* 0x8 */
} Location_8298EA48;

typedef struct Target_8298EA48 {
    char pad0[0x10];
    Location_8298EA48 location; /* 0x10 */
} Target_8298EA48;

extern int fn_828F0170(const char *key, unsigned int mask, Entry_8298EA48 *out);
extern void fn_82980C18(void *ctx, Location_8298EA48 *location, int code, const char *fmt, ...);
extern void *fn_82930318(unsigned int size);
extern Node_8298EA48 *fn_82933088(void *memory, int a, int b, int c, int d, int e, Location_8298EA48 *location);
extern void *fn_82931D88(void *memory, int a, int b, int c, int d, int e, int f);
extern void *fn_82930458(Target_8298EA48 *target);
extern void *fn_8298DDE0(void *ctx, void *a, void *b, int c);
extern Item_8298EA48 *fn_829304E0(void *memory, void *a, int b, const char *name);
extern void *fn_829334D8(void *memory, int a, Node_8298EA48 *node, Location_8298EA48 *location);
extern void fn_82983380(void *ctx, Node_8298EA48 *node);

Node_8298EA48 *fn_8298EA48(void *ctx, Target_8298EA48 *target, void *a, void *b, int c, int shadow)
{
    Location_8298EA48 *location;
    int kind;
    Entry_8298EA48 entry;
    void *memory;
    Node_8298EA48 *func;
    Node_8298EA48 *node;
    void *type;
    Item_8298EA48 *item;
    void *ref;

    if (target == 0 || a == 0)
        return 0;
    location = &target->location;
    if (fn_828F0170(target->location.name, 2, &entry) < 0) {
        fn_82980C18(ctx, location, 0xbe1, "unsupported compiler target '%s'", location->name);
        return 0;
    }
    switch (entry.value & 0xffff0000) {
    case 0xffff0000:
        kind = shadow ? 0x2d : 0x2a;
        break;
    case 0xfffe0000:
        kind = shadow ? 0x2e : 0x2b;
        break;
    }
    memory = fn_82930318(0x50);
    if (memory != 0)
        func = fn_82933088(memory, 0, 0x22, 0, 0, 1, location);
    else
        func = 0;
    if (func == 0)
        return 0;
    memory = fn_82930318(0x28);
    if (memory != 0)
        type = fn_82931D88(memory, 3, kind, 0, 1, 1, 0x200);
    else
        type = 0;
    func->type = type;
    if (type == 0)
        return 0;
    func->f20 = fn_82930458(target);
    if (func->f20 == 0)
        return 0;
    func->f24 = fn_8298DDE0(ctx, a, b, 1);
    if (func->f24 == 0)
        return 0;
    func->f2c = c;
    memory = fn_82930318(0x50);
    if (memory != 0)
        node = fn_82933088(memory, 0, 0, 0, 0, 1, location);
    else
        node = 0;
    if (node == 0)
        return 0;
    memory = fn_82930318(0x28);
    if (memory != 0)
        type = fn_82931D88(memory, 3, kind, 0, 1, 1, 0x200);
    else
        type = 0;
    node->type = type;
    if (type == 0)
        return 0;
    memory = fn_82930318(0x14);
    item = memory != 0 ? fn_829304E0(memory, 0, 0, "Value") : 0;
    node->items = item;
    if (item == 0)
        return 0;
    memory = fn_82930318(0x40);
    ref = memory != 0 ? fn_829334D8(memory, 4, func, location) : 0;
    node->items->value = ref;
    if (ref == 0)
        return 0;
    fn_82983380(ctx, node);
    return node;
}
