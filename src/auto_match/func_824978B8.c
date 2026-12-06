typedef struct Link_824978B8 {
    struct Link_824978B8 *next;
    struct Link_824978B8 *previous;
} Link_824978B8;

typedef struct Vector_824978B8 {
    void *begin;
    void *end;
    void *capacity;
} Vector_824978B8;

typedef struct List_824978B8 {
    unsigned short allocator;
    Link_824978B8 *head;
    unsigned int size;
    unsigned int reserved;
    Vector_824978B8 buckets;
    char reserved44[12];
    float loadFactor;
} List_824978B8;

typedef struct Settings_824978B8 {
    char pad000[0x144];
    float value144; /* 0x144 */
    char pad148[0x15c - 0x148];
    int value15c; /* 0x15c */
} Settings_824978B8;

typedef struct Source_824978B8 {
    int unk0;
    const void *data; /* 0x4 */
    char pad8[4];
    Settings_824978B8 *settings; /* 0xc */
} Source_824978B8;

typedef struct Table_824978B8 {
    const void *vtable;
    const void *baseVTable;
    unsigned int state;
    char reserved0c[24];
    List_824978B8 elements;    /* 0x24 */
    unsigned char data[0x1d0]; /* 0x50 */
    float value220;            /* 0x220 */
    int value224;              /* 0x224 */
    int arg3;                  /* 0x228 */
    Source_824978B8 **source;  /* 0x22c */
    int arg2;                  /* 0x230 */
    int reserved234;           /* 0x234 */
} Table_824978B8;

extern const char lbl_821BEF6C[];
extern const char lbl_821BEF50[];
extern const char lbl_821BEBB0[];
extern void *fn_8248F890(unsigned int size);
extern void fn_82497430(List_824978B8 *list, unsigned int count);
extern void *memcpy(void *dst, const void *src, unsigned int size);

static __forceinline void InitVector(Vector_824978B8 *vector)
{
    vector->begin = 0;
    vector->end = 0;
    vector->capacity = 0;
}

static __forceinline void SetupList(List_824978B8 *list, const unsigned short *allocator)
{
    Link_824978B8 *head;

    list->allocator = *allocator;
    list->size = 0;
    head = fn_8248F890(0x2c);
    list->head = head;
    head->next = head;
    list->head->previous = list->head;
    InitVector(&list->buckets);
    list->loadFactor = 1.0f;
    fn_82497430(list, 8);
}

Table_824978B8 *fn_824978B8(Table_824978B8 *self, Source_824978B8 **source, int arg2, int arg3)
{
    unsigned short allocator;

    self->vtable = lbl_821BEF6C;
    {
        unsigned int *state = &self->state;

        *state = 0;
    }
    self->baseVTable = lbl_821BEBB0;
    SetupList(&self->elements, &allocator);
    self->vtable = lbl_821BEF50;
    memcpy(self->data, (*source)->data, sizeof(self->data));
    self->value220 = (*source)->settings->value144;
    self->value224 = (*source)->settings->value15c;
    self->arg3 = arg3;
    self->source = source;
    self->arg2 = arg2;
    self->reserved234 = 0;
    return self;
}
