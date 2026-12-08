extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82811700(const void *source, void *out);
extern void fn_8285AF28(const void *first, const void *second, void *out);
extern void fn_8285AFA0(const void *, const void *, const void *, const void *, void *, void *);

typedef struct Entry_828632B8 {
    unsigned int key; // 0x00
    char padding[0xa8];
    char bounds[0x18]; // 0xac
    float minimum[2];  // 0xc4
    float maximum[2];  // 0xcc
} Entry_828632B8;

typedef struct Table_828632B8 {
    unsigned short count; // 0x00
    unsigned short padding;
    unsigned short capacity; // 0x04
    unsigned short padding6;
    Entry_828632B8 *entries; // 0x08
} Table_828632B8;

extern Table_828632B8 lbl_832116A8;

void fn_828632B8(unsigned int key, const void *bounds, const void *minimum, const void *maximum)
{
    int count = lbl_832116A8.count;
    Entry_828632B8 *entries = lbl_832116A8.entries;
    Entry_828632B8 *entry = entries;
    int i;

    for (i = 0; i < count; i++, entry++) {
        if (key == entry->key) {
            fn_8285AF28(entry->bounds, bounds, entry->bounds);
            fn_8285AFA0(entry->minimum, entry->maximum, minimum, maximum, entry->minimum, entry->maximum);
            return;
        }
    }
    if ((unsigned int)count < lbl_832116A8.capacity) {
        entry = &entries[count];
        entry->key = key;
        lbl_832116A8.count = count + 1;
        memcpy(entry->bounds, bounds, 0x18);
        fn_82811700(minimum, entry->minimum);
        fn_82811700(maximum, entry->maximum);
    }
}
