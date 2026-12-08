typedef struct Link_824994F8 {
    struct Link_824994F8 *next;
    struct Link_824994F8 *previous;
} Link_824994F8;

typedef struct Vector_824994F8 {
    void *begin;
    void *end;
    void *capacity;
} Vector_824994F8;

typedef struct List_824994F8 {
    unsigned short allocator;
    Link_824994F8 *head;
    unsigned int size;
    unsigned int reserved;
    Vector_824994F8 buckets;
    char reserved44[12];
    float loadFactor;
} List_824994F8;

typedef struct State_824994F8 {
    int status;
    int index;
    int count;
    char pad0c[4];
    unsigned char visible;
    unsigned char active;
    unsigned char pending;
} State_824994F8;

typedef struct Secondary_824994F8 {
    const void *vtable; /* 0x00 */
    void *context;      /* 0x04 */
    char pad08[0x48];
    State_824994F8 state; /* 0x50 */
} Secondary_824994F8;

typedef struct Layer_824994F8 {
    const void *vtable; /* 0x00 */
    char pad04[0xc];
    Secondary_824994F8 secondary; /* 0x10 */
    char pad74[0x1c];
    List_824994F8 elements; /* 0x90 */
} Layer_824994F8;

extern const char lbl_821BEBB8[];
extern const char lbl_821BEFDC[];
extern void *fn_8248F890(unsigned int size);
extern void fn_82497430(List_824994F8 *list, unsigned int count);

static __forceinline void InitVector(Vector_824994F8 *vector)
{
    vector->begin = 0;
    vector->end = 0;
    vector->capacity = 0;
}

static __forceinline void SetupList(List_824994F8 *list, const unsigned short *allocator)
{
    Link_824994F8 *head;

    list->allocator = *allocator;
    list->size = 0;
    head = fn_8248F890(0xa0);
    list->head = head;
    head->next = head;
    list->head->previous = list->head;
    InitVector(&list->buckets);
    list->loadFactor = 1.0f;
    fn_82497430(list, 8);
}

static __forceinline void InitState(State_824994F8 *state)
{
    state->status = 0;
    state->index = 0;
    state->count = 0;
    state->visible = 0;
    state->active = 0;
    state->pending = 0;
}

static __forceinline void InitSecondary(Secondary_824994F8 *secondary)
{
    secondary->context = 0;
    secondary->vtable = lbl_821BEBB8;
    InitState(&secondary->state);
}

Layer_824994F8 *fn_824994F8(Layer_824994F8 *self)
{
    unsigned short allocator;

    self->vtable = lbl_821BEFDC;
    InitSecondary(&self->secondary);
    SetupList(&self->elements, &allocator);
    return self;
}
