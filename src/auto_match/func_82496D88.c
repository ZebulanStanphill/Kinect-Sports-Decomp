typedef struct Link_82496D88 {
    struct Link_82496D88 *next;
    struct Link_82496D88 *previous;
} Link_82496D88;

typedef struct Vector_82496D88 {
    void *begin;
    void *end;
    void *capacity;
} Vector_82496D88;

typedef struct List_82496D88 {
    unsigned short allocator;
    Link_82496D88 *head;
    unsigned int size;
    unsigned int reserved;
    Vector_82496D88 buckets;
    char reserved44[12];
    float loadFactor;
} List_82496D88;

typedef struct Table_82496D88 {
    const void *vtable;
    const void *baseVTable;
    unsigned int state;
    char reserved0c[24];
    unsigned int pending;
    List_82496D88 elements;
    unsigned int capacity;
    unsigned int flags;
} Table_82496D88;

extern const char lbl_821BEF18[];
extern const char lbl_821BEF34[];
extern const char lbl_821BEBB0[];
extern void *fn_8248F890(unsigned int size);
extern void fn_82497430(List_82496D88 *list, unsigned int count);

static __forceinline void InitVector(Vector_82496D88 *vector)
{
    vector->begin = 0;
    vector->end = 0;
    vector->capacity = 0;
}

static __forceinline void SetupList(List_82496D88 *list, const unsigned short *allocator)
{
    Link_82496D88 *head;
    list->allocator = *allocator;
    list->size = 0;
    head = fn_8248F890(0x30);
    list->head = head;
    head->next = head;
    list->head->previous = list->head;
    InitVector(&list->buckets);
    list->loadFactor = 1.0f;
    fn_82497430(list, 8);
}

Table_82496D88 *fn_82496D88(Table_82496D88 *self, unsigned int capacity)
{
    unsigned short allocator;

    self->vtable = lbl_821BEF34;
    {
        unsigned int *state = &self->state;

        *state = 0;
    }
    self->baseVTable = lbl_821BEBB0;
    self->pending = 0;
    SetupList(&self->elements, &allocator);
    self->capacity = capacity;
    self->flags = 0;
    self->vtable = lbl_821BEF18;
    return self;
}
