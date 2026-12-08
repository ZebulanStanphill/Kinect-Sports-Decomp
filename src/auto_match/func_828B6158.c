/* Constructor: sets the vtable, empties the pair vector and records the type,
   then walks the map of the context's registry and appends the id pair of
   every entry of that type. The iterator is advanced in both arms of the
   test, as the original's load order at the loop end needs. */
extern void *fn_828A12E8(void *self);
extern void *fn_8288F948(void *self, unsigned int type);
extern void fn_828B5ED8(void *self, const void *value);
extern void fn_82248B90(void *iterator);
extern char lbl_82025010[];

typedef struct Pair_828B6158 {
    unsigned short first;
    unsigned short second;
} Pair_828B6158;

typedef struct Key_828B6158 {
    unsigned short type;   /* 0x0 */
    unsigned short first;  /* 0x2 */
    unsigned short second; /* 0x4 */
} Key_828B6158;

typedef struct Item_828B6158 {
    char pad0[0x14];
    Key_828B6158 key; /* 0x14 */
} Item_828B6158;

typedef struct Node_828B6158 {
    struct Node_828B6158 *left; /* 0x0 */
    char pad4[0x10];
    Item_828B6158 *item; /* 0x14 */
} Node_828B6158;

typedef struct Tree_828B6158 {
    int pad0;
    Node_828B6158 *head; /* 0x4 */
} Tree_828B6158;

typedef struct Values_828B6158 {
    unsigned int *first;
    unsigned int *last;
    unsigned int *limit;
} Values_828B6158;

typedef struct Object_828B6158 {
    void *vtable;           /* 0x0 */
    Values_828B6158 values; /* 0x4 */
    int pad10;
    unsigned short type; /* 0x14 */
} Object_828B6158;

static __forceinline void Initialize_828B6158(Values_828B6158 *values)
{
    values->first = 0;
    values->last = 0;
    values->limit = 0;
}

Object_828B6158 *fn_828B6158(Object_828B6158 *self, unsigned short type, void *context)
{
    Tree_828B6158 *tree;
    Node_828B6158 *iterator;
    Pair_828B6158 pair;
    Node_828B6158 *head;

    self->vtable = lbl_82025010;
    Initialize_828B6158(&self->values);
    self->type = type;
    tree = (Tree_828B6158 *)fn_8288F948(fn_828A12E8(context), 0x8000);
    head = tree->head;
    iterator = head->left;
    if (iterator != head) {
        do {
            Key_828B6158 *source = &iterator->item->key;
            Key_828B6158 key;

            key.type = source->type;
            key.first = source->first;
            key.second = source->second;
            if (key.type == type) {
                pair.first = key.first;
                pair.second = key.second;
                fn_828B5ED8(&self->values, &pair);
                fn_82248B90(&iterator);
            } else {
                fn_82248B90(&iterator);
            }
        } while (iterator != tree->head);
    }
    return self;
}
