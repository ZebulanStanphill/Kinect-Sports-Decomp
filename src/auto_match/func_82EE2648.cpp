extern "C" void fn_82E50F00(void *cs, int mode);
extern "C" void fn_82E51028(void *cs, int mode);
extern "C" int memcmp(const void *a, const void *b, unsigned int size);
extern "C" void *memcpy(void *dst, const void *src, unsigned int size);
extern "C" void fn_82E50330(void *value);

typedef struct Guid_82EE2648 {
    unsigned int data[4];
} Guid_82EE2648;

typedef struct Entry_82EE2648 {
    Guid_82EE2648 key;         /* 0x00 */
    unsigned char value[0x10]; /* 0x10 */
} Entry_82EE2648;

typedef struct Table_82EE2648 {
    unsigned int field0;     /* 0x00 */
    char lock[0x3c];         /* 0x04 */
    Entry_82EE2648 *entries; /* 0x20 */
    unsigned int capacity;   /* 0x24 */
    unsigned int count;      /* 0x28 */
} Table_82EE2648;

extern "C" int fn_82EE2648(Table_82EE2648 *self, const Guid_82EE2648 *key)
{
    unsigned int i;

    fn_82E50F00(self->lock, 1);
    for (i = 0; i < self->count; i++) {
        Entry_82EE2648 *entries = self->entries;
        if (memcmp(key, &entries[i].key, sizeof(Guid_82EE2648)) == 0) {
            fn_82E50330(entries[i].value);
            memcpy(&self->entries[i], &self->entries[i + 1], (self->count - i - 1) * sizeof(Entry_82EE2648));
            self->count--;
            break;
        }
    }
    fn_82E51028(self->lock, 1);
    return 0;
}
