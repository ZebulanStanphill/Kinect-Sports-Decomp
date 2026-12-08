typedef struct CriticalSection_82A37FF0 {
    unsigned int data[7];
} CriticalSection_82A37FF0;

typedef struct Entry_82A37FF0 {
    void *handle;                   /* 0x0 */
    unsigned int key;               /* 0x4 */
    unsigned int probes;            /* 0x8 */
    char pad0c[0x4];
    unsigned int id;                /* 0x10 */
    void *event;                    /* 0x14 */
    unsigned int arg0;              /* 0x18 */
    unsigned int arg1;              /* 0x1c */
    unsigned int arg2;              /* 0x20 */
    unsigned int arg3;              /* 0x24 */
    unsigned int arg4;              /* 0x28 */
    char pad2c[0x4];
    unsigned __int64 time;          /* 0x30 */
    CriticalSection_82A37FF0 lock;  /* 0x38 */
    int refs;                       /* 0x54 */
} Entry_82A37FF0;

typedef struct Table_82A37FF0 {
    unsigned int unk0;              /* 0x0 */
    Entry_82A37FF0 *entries;        /* 0x4 */
    unsigned int capacity;          /* 0x8 */
    unsigned int count;             /* 0xc */
    unsigned int nextId;            /* 0x10 */
    CriticalSection_82A37FF0 lock;  /* 0x14 */
} Table_82A37FF0;

extern int NtCreateEvent(void **handle, void *attributes, int type, unsigned char state);
extern int NtClose(void *handle);
extern void RtlEnterCriticalSection(CriticalSection_82A37FF0 *cs);
extern void RtlLeaveCriticalSection(CriticalSection_82A37FF0 *cs);
extern void RtlInitializeCriticalSection(CriticalSection_82A37FF0 *cs);

int fn_82A37FF0(Table_82A37FF0 *table, Entry_82A37FF0 **out, unsigned int key, unsigned int arg0,
                unsigned int arg1, unsigned int arg2, unsigned int arg3, unsigned int arg4)
{
    void *handle;
    void *event;
    int status;
    unsigned int index;
    unsigned int probes;
    Entry_82A37FF0 *entry;

    status = NtCreateEvent(&handle, 0, 0, 1);
    if (status < 0) {
        return status;
    }
    status = NtCreateEvent(&event, 0, 1, 0);
    if (status < 0) {
        NtClose(handle);
        return status;
    }
    RtlEnterCriticalSection(&table->lock);
    if (table->count == table->capacity) {
        NtClose(handle);
        NtClose(event);
        status = 0xc000011f;
        entry = 0;
    } else {
        probes = 0;
        index = ((unsigned int)handle & 0x7ffffff) / 12 % table->capacity;
        while ((int)table->entries[index].handle != -1) {
            index = (index + 1) % table->capacity;
            probes++;
        }
        table->entries[index].handle = handle;
        table->entries[index].key = key;
        table->entries[index].probes = probes;
        table->entries[index].id = table->nextId;
        table->entries[index].event = event;
        table->entries[index].arg0 = arg0;
        table->entries[index].arg1 = arg1;
        table->entries[index].arg2 = arg2;
        table->entries[index].arg3 = arg3;
        table->entries[index].arg4 = arg4;
        table->entries[index].time = 0;
        table->entries[index].refs = 1;
        RtlInitializeCriticalSection(&table->entries[index].lock);
        if (++table->nextId == 0) {
            table->nextId = 1;
        }
        table->count++;
        status = 0;
        entry = &table->entries[index];
    }
    *out = entry;
    RtlLeaveCriticalSection(&table->lock);
    return status;
}
