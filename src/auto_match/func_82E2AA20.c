extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int memcmp(const void *a, const void *b, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82E50330(void *value);

typedef struct Guid_82E2AA20 {
    unsigned int data[4];
} Guid_82E2AA20;

typedef struct Entry_82E2AA20 {
    Guid_82E2AA20 key;         /* 0x00 */
    unsigned char value[0x10]; /* 0x10 */
} Entry_82E2AA20;

typedef struct Table_82E2AA20 {
    unsigned int field0;     /* 0x00 */
    unsigned int field4;     /* 0x04 */
    char lock[0x1c];         /* 0x08 */
    Entry_82E2AA20 *entries; /* 0x24 */
    unsigned int capacity;   /* 0x28 */
    unsigned int count;      /* 0x2c */
} Table_82E2AA20;

int fn_82E2AA20(Table_82E2AA20 *self, const Guid_82E2AA20 *key)
{
    unsigned int i;

    RtlEnterCriticalSection(self->lock);
    for (i = 0; i < self->count; i++) {
        Entry_82E2AA20 *entries = self->entries;
        if (memcmp(key, &entries[i].key, sizeof(Guid_82E2AA20)) == 0) {
            fn_82E50330(entries[i].value);
            memcpy(&self->entries[i], &self->entries[i + 1], (self->count - i - 1) * sizeof(Entry_82E2AA20));
            self->count--;
            break;
        }
    }
    RtlLeaveCriticalSection(self->lock);
    return 0;
}
