typedef struct Location_82987E48 {
    int file;
    int line;
    const char *name; /* 0x8 */
} Location_82987E48;

typedef struct TypeNode_82987E48 {
    int f0;
    int kind;                       /* 0x4 */
    struct TypeNode_82987E48 *base; /* 0x8 */
    void *size;                     /* 0xc */
    Location_82987E48 location;     /* 0x10 */
} TypeNode_82987E48;

typedef struct Type_82987E48 {
    char pad0[0x18];
    void *base; /* 0x18 */
} Type_82987E48;

typedef struct Dimension_82987E48 {
    int f0;
    int kind; /* 0x4 */
    char pad8[8];
    void *inner;        /* 0x10 */
    unsigned int count; /* 0x14 */
} Dimension_82987E48;

typedef struct Statement_82987E48 {
    char pad0[0x14];
    Type_82987E48 *type; /* 0x14 */
    void *modifiers;     /* 0x18 */
} Statement_82987E48;

typedef struct Item_82987E48 {
    char pad0[8];
    Statement_82987E48 *statement; /* 0x8 */
    struct Item_82987E48 *next;    /* 0xc */
} Item_82987E48;

typedef struct Declaration_82987E48 {
    char pad0[8];
    TypeNode_82987E48 *type;           /* 0x8 */
    struct Declaration_82987E48 *next; /* 0xc */
} Declaration_82987E48;

extern void *fn_82930318(unsigned int size);
extern Item_82987E48 *fn_829304E0(void *memory, void *a, int b, const char *name);
extern Statement_82987E48 *fn_82930FC0(void *memory, int a, int b, int c, int d, int e);
extern void *fn_82930458(void *source);
extern Dimension_82987E48 *fn_82931B90(void *memory);
extern int fn_82986DF0(void *compiler, void *expression, unsigned int *out);
extern void fn_82980C18(void *compiler, Location_82987E48 *location, int error, const char *format, ...);
extern int fn_82981050(void *compiler, Statement_82987E48 *statement, int flags);

Item_82987E48 *fn_82987E48(void *compiler, void *modifiers, Declaration_82987E48 *declaration)
{
    Item_82987E48 *head;
    Item_82987E48 **link;
    void *memory;
    Item_82987E48 *item;
    Statement_82987E48 *statement;
    TypeNode_82987E48 *node;
    Dimension_82987E48 *dimension;
    unsigned int total;
    unsigned int error;
    Type_82987E48 *type;
    Dimension_82987E48 *first;
    Location_82987E48 *location;

    head = 0;
    link = &head;
    if (declaration == 0)
        goto fail;
    for (; declaration != 0; declaration = declaration->next) {
        if (declaration->type == 0)
            goto fail;
        memory = fn_82930318(0x14);
        if (memory != 0)
            item = fn_829304E0(memory, 0, 0, "TypeDeclStmts");
        else
            item = 0;
        *link = item;
        if (item == 0)
            goto fail;
        memory = fn_82930318(0x34);
        if (memory != 0)
            statement = fn_82930FC0(memory, 0, 0, 0, 0, 0);
        else
            statement = 0;
        if (statement == 0)
            goto fail;
        total = 1;
        error = 0;
        (*link)->statement = statement;
        link = &(*link)->next;
        if (modifiers != 0) {
            statement->modifiers = fn_82930458(modifiers);
            if (statement->modifiers == 0)
                goto fail;
        }
        for (node = declaration->type; node->kind != 3; node = node->base) {
            memory = fn_82930318(0x18);
            if (memory != 0)
                dimension = fn_82931B90(memory);
            else
                dimension = 0;
            if (dimension == 0)
                goto fail;
            dimension->inner = statement->modifiers;
            statement->modifiers = dimension;
            if (node->size != 0) {
                if (fn_82986DF0(compiler, node->size, &dimension->count) < 0) {
                    error = 0xbf2;
                    dimension->count = 1;
                }
            } else {
                dimension->count = 1;
                error = 0xc00;
            }
            total = dimension->count * total;
        }
        type = fn_82930458(node);
        statement->type = type;
        if (type == 0)
            goto fail;
        location = &node->location;
        if (error != 0xbf2) {
            if (error != 0xc00) {
                if (total >= 1 && total <= 0x10000) {
                    first = statement->modifiers;
                    if (first != 0 && first->kind == 1)
                        first->inner = type->base;
                    if (fn_82981050(compiler, statement, 1) < 0)
                        goto fail;
                    continue;
                }
                fn_82980C18(compiler, location, 0xbf3, "'%s': array dimension must be between 1 and 65536",
                            location->name);
                goto fail;
            }
            fn_82980C18(compiler, location, 0xc00, "'%s': array dimensions of type must be explicit",
                        location->name);
            goto fail;
        }
        fn_82980C18(compiler, location, 0xbf2, "'%s': array dimensions must be literal scalar expressions",
                    location->name);
        goto fail;
    }
    return head;

fail:
    return 0;
}
