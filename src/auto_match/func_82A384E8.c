typedef struct Entry_82A384E8 {
    int handle;
    int next;
    int probes;
    char pad0c[4];
    int base;
    char pad14[0x40];
    int references;
} Entry_82A384E8;

typedef struct Operations_82A384E8 {
    void (*unused)(void);
    void (*close)(int handle);
    int (*open)(unsigned int id, int *handle, int flags);
} Operations_82A384E8;

typedef struct Table_82A384E8 {
    Operations_82A384E8 **operations;
    Entry_82A384E8 *entries;
    unsigned int capacity;
    unsigned int size;
    char pad10[4];
    int lock[7];
} Table_82A384E8;

extern Entry_82A384E8 *fn_82A381F0(Table_82A384E8 *table, unsigned int id, int flags);
extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);

int fn_82A384E8(Table_82A384E8 *table, unsigned int id, Entry_82A384E8 **result)
{
    Entry_82A384E8 *base = fn_82A381F0(table, id, 0);
    Entry_82A384E8 *entry;
    int status;
    int handle;

    if (base != 0) {
        entry = 0;
        status = (*table->operations)->open(id, &handle, 0);
        if (status >= 0) {
            RtlEnterCriticalSection(table->lock);
            if (table->size == table->capacity) {
                status = 0xc000011f;
                (*table->operations)->close(handle);
            } else {
                unsigned int capacity = table->capacity;
                Entry_82A384E8 *entries = table->entries;
                unsigned int index = ((id & 0x7ffffff) / 12) % capacity;
                int baseIndex = base - entries;
                int probes = 0;

                while (entries[index].handle != -1) {
                    ++probes;
                    index = (index + 1) % capacity;
                }
                entries[index].handle = handle;
                table->entries[index].next = -1;
                table->entries[index].probes = probes;
                table->entries[index].base = baseIndex;
                ++table->entries[baseIndex].references;
                entry = &table->entries[index];
                ++table->size;
            }
            RtlLeaveCriticalSection(table->lock);
        }
    } else {
        entry = 0;
        status = 0xc0000225;
    }
    *result = entry;
    return status;
}
