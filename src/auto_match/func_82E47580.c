extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int memcmp(const void *a, const void *b, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82E50330(void *value);

typedef struct Guid_82E47580 {
    unsigned int data[4];
} Guid_82E47580;

typedef struct Entry_82E47580 {
    Guid_82E47580 key;         /* 0x00 */
    unsigned char value[0x10]; /* 0x10 */
} Entry_82E47580;

typedef struct Table_82E47580 {
    unsigned int field0;     /* 0x00 */
    char lock[0x1c];         /* 0x04 */
    Entry_82E47580 *entries; /* 0x20 */
    unsigned int capacity;   /* 0x24 */
    unsigned int count;      /* 0x28 */
} Table_82E47580;

int fn_82E47580(Table_82E47580 *self, const Guid_82E47580 *key)
{
    unsigned int i;

    RtlEnterCriticalSection(self->lock);
    for (i = 0; i < self->count; i++) {
        Entry_82E47580 *entries = self->entries;
        if (memcmp(key, &entries[i].key, sizeof(Guid_82E47580)) == 0) {
            fn_82E50330(entries[i].value);
            memcpy(&self->entries[i], &self->entries[i + 1], (self->count - i - 1) * sizeof(Entry_82E47580));
            self->count--;
            break;
        }
    }
    RtlLeaveCriticalSection(self->lock);
    return 0;
}
