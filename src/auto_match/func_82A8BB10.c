extern void *memset(void *dst, int value, unsigned int size);

typedef struct Bank_82A8BB10 {
    unsigned char data[0x2be8];
} Bank_82A8BB10;

typedef struct Channel_82A8BB10 {
    int header;         /* 0x0 */
    Bank_82A8BB10 bank; /* 0x4 */
} Channel_82A8BB10;

typedef struct Pool_82A8BB10 {
    unsigned char data[0x140];
} Pool_82A8BB10;

typedef struct PoolBlock_82A8BB10 {
    int header;         /* 0x0 */
    Pool_82A8BB10 pool; /* 0x4 */
} PoolBlock_82A8BB10;

typedef struct Slot_82A8BB10 {
    int first;  /* 0x0 */
    int second; /* 0x4 */
    int third;  /* 0x8 */
} Slot_82A8BB10;

typedef struct SlotList_82A8BB10 {
    int count;              /* 0x0 */
    int active;             /* 0x4 */
    Slot_82A8BB10 slots[5]; /* 0x8 */
} SlotList_82A8BB10;

typedef struct SlotTable_82A8BB10 {
    int header;             /* 0x0 */
    SlotList_82A8BB10 list; /* 0x4 */
} SlotTable_82A8BB10;

static __forceinline void InitSlotList(SlotList_82A8BB10 *list)
{
    int i;

    list->count = 0;
    list->active = 0;
    for (i = 0; i < 5; i++) {
        list->slots[i].first = 0;
        list->slots[i].second = 0;
        list->slots[i].third = 0;
    }
}

typedef struct Mixer_82A8BB10 {
    Channel_82A8BB10 channels[2]; /* 0x0 */
    PoolBlock_82A8BB10 block;     /* 0x57d8 */
    SlotTable_82A8BB10 table;     /* 0x591c */
    int state;                    /* 0x5964 */
    float rate;                   /* 0x5968 */
    int value596c;                /* 0x596c */
    int value5970;                /* 0x5970 */
    int value5974;                /* 0x5974 */
    int value5978;                /* 0x5978 */
    int value597c;                /* 0x597c */
    int value5980;                /* 0x5980 */
    int value5984;                /* 0x5984 */
    void *owner;                  /* 0x5988 */
    void *context;                /* 0x598c */
} Mixer_82A8BB10;

extern Bank_82A8BB10 *fn_82A8BAA0(Bank_82A8BB10 *self);
extern Pool_82A8BB10 *fn_82A8BA40(Pool_82A8BB10 *self);

Mixer_82A8BB10 *fn_82A8BB10(Mixer_82A8BB10 *self, void *owner, void *context)
{
    Channel_82A8BB10 *channel;
    int i;

    channel = self->channels;
    i = 1;
    do {
        fn_82A8BAA0(&channel->bank);
        channel++;
        i--;
    } while (i >= 0);
    fn_82A8BA40(&self->block.pool);
    InitSlotList(&self->table.list);
    self->owner = owner;
    self->context = context;
    self->value5974 = 0;
    self->state = 0;
    self->value5978 = 0;
    self->value597c = 0;
    self->rate = 15.0f;
    self->value5980 = 0;
    self->value5984 = 0;
    self->value5970 = 0;
    self->value596c = 0;
    memset(&self->channels[0], 0, sizeof(self->channels[0]));
    memset(&self->channels[1], 0, sizeof(self->channels[1]));
    memset(&self->block, 0, sizeof(self->block));
    memset(&self->table, 0, sizeof(self->table));
    return self;
}
