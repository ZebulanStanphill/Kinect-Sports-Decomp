extern long _InterlockedExchangeAdd(volatile long *value, long amount);
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);

typedef struct Entry_826DD218 {
    unsigned int value; /* 0x00 */
    unsigned int extra; /* 0x04 */
} Entry_826DD218;

typedef struct Text_826DD218 {
    unsigned int length; /* 0x00 */
    long refs;           /* 0x04 */
} Text_826DD218;

typedef struct Session_826DD218 {
    void *vtable;              /* 0x000 */
    unsigned int pad04;        /* 0x004 */
    char base[0x10];           /* 0x008 */
    void *worker;              /* 0x018 */
    unsigned int pad1C;        /* 0x01c */
    void *owner;               /* 0x020 */
    unsigned int name;         /* 0x024 */
    char pad28[0x24];          /* 0x028 */
    char list[0x20];           /* 0x04c */
    void *scratch;             /* 0x06c */
    unsigned int pad70;        /* 0x070 */
    int mode;                  /* 0x074 */
    char pad78[0xc];           /* 0x078 */
    void *buffer;              /* 0x084 */
    char table[0x24];          /* 0x088 */
    char lock[0x1c];           /* 0x0ac */
    char setC8[4];             /* 0x0c8 */
    char setCC[4];             /* 0x0cc */
    char setD0[4];             /* 0x0d0 */
    char lockD4[0x1c];         /* 0x0d4 */
    Entry_826DD218 *entries;   /* 0x0f0 */
    unsigned int entryCount;   /* 0x0f4 */
    unsigned int padF8;        /* 0x0f8 */
    Entry_826DD218 *pending;   /* 0x0fc */
    unsigned int pendingCount; /* 0x100 */
    char pad104[8];            /* 0x104 */
    char map[8];               /* 0x10c */
    void *handle;              /* 0x114 */
} Session_826DD218;

extern void *lbl_8200C6D8;
extern void fn_82758FE8(Entry_826DD218 *entry);
extern void fn_8275F258(void *worker);
extern void fn_8267BE38(void *data);
extern void fn_8267C498(void *handle);
extern void fn_826DA0A0(void *map);
extern void fn_826EA050(void *lock);
extern void fn_826DA190(void *set);
extern void fn_826DA118(void *set);
extern void fn_826D96A8(void *set);
extern void fn_826DCDA8(void *table);
extern void fn_8267C4F0(void *buffer);
extern void fn_826D6780(void *list);
extern void fn_8267BC98(void *owner);
extern void fn_826D6420(void *base);
extern void fn_8267C488(void *self);

void fn_826DD218(Session_826DD218 *session)
{
    Session_826DD218 *self = session;
    Session_826DD218 *locked;
    unsigned int i;
    void *worker;
    Text_826DD218 *name;

    self->vtable = &lbl_8200C6D8;
    locked = 0;
    if (self->mode < 2) {
        locked = self;
        RtlEnterCriticalSection(self->lock);
    }
    for (i = 0; i < self->entryCount; i++) {
        fn_82758FE8(&self->entries[i]);
    }
    for (i = 0; i < self->pendingCount; i++) {
        fn_82758FE8(&self->pending[i]);
    }
    worker = self->worker;
    if (worker != 0) {
        fn_8275F258(worker);
        fn_8267BE38(worker);
    }
    if (self->scratch != 0) {
        fn_8267BE38(self->scratch);
        self->scratch = 0;
    }
    if (self->handle != 0) {
        fn_8267C498(self->handle);
    }
    if (locked != 0) {
        RtlLeaveCriticalSection(locked->lock);
    }
    fn_826DA0A0(self->map);
    fn_8267BE38(self->pending);
    fn_8267BE38(self->entries);
    fn_826EA050(self->lockD4);
    fn_826DA190(self->setD0);
    fn_826DA118(self->setCC);
    fn_826D96A8(self->setC8);
    fn_826EA050(self->lock);
    fn_826DCDA8(self->table);
    if (self->buffer != 0) {
        fn_8267C4F0(self->buffer);
    }
    fn_826D6780(self->list);
    name = (Text_826DD218 *)(self->name & ~3u);
    if (_InterlockedExchangeAdd(&name->refs, -1) - 1 == 0) {
        fn_8267BE38(name);
    }
    if (self->owner != 0) {
        fn_8267BC98(self->owner);
    }
    fn_826D6420(self->base);
    fn_8267C488(self);
}
