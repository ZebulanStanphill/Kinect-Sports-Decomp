typedef struct List_8300DA50 {
    void *begin;
    void *end;
    void *capacity;
} List_8300DA50;

typedef struct State_8300DA50 {
    List_8300DA50 lists[5];  /* 0x00 */
    unsigned char flagsA[4]; /* 0x3c */
    unsigned char flagsB[8]; /* 0x40 */
    int value48;             /* 0x48 */
    unsigned char byte4C;    /* 0x4c */
    unsigned char byte4D;    /* 0x4d */
} State_8300DA50;

static __forceinline void InitList_8300DA50(List_8300DA50 *list)
{
    list->begin = 0;
    list->end = 0;
    list->capacity = 0;
}

void fn_8300DA50(State_8300DA50 *self)
{
    char i;

    InitList_8300DA50(&self->lists[0]);
    InitList_8300DA50(&self->lists[1]);
    InitList_8300DA50(&self->lists[2]);
    InitList_8300DA50(&self->lists[3]);
    InitList_8300DA50(&self->lists[4]);
    self->value48 = 0;
    self->byte4C = 0;
    for (i = 0; i != 4; i++) {
        self->flagsA[i] = 0;
    }
    for (i = 0; i != 8; i++) {
        self->flagsB[i] = 0;
    }
    self->byte4D = 0;
    self->flagsB[0] = 0xf;
}
