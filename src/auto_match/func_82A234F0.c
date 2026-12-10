typedef struct Page_82A234F0 {
    unsigned short index; /* 0x0 */
    unsigned short count; /* 0x2 */
} Page_82A234F0;

typedef struct Entry_82A234F0 {
    char pad0[0x10];
    unsigned int time; /* 0x10 */
    char pad14[5];
    unsigned char kind;  /* 0x19 */
    unsigned char inUse; /* 0x1a */
} Entry_82A234F0;

typedef struct Cache_82A234F0 {
    char lock[0x1c];        /* 0x0 */
    Page_82A234F0 **pages;  /* 0x1c */
    unsigned int pageCount; /* 0x20 */
    unsigned int capacity;  /* 0x24 */
    char pad28[0x10];
    int dirty; /* 0x38 */
} Cache_82A234F0;

/* The heap and the start time are read through one base: one object, the time at +4. */
#pragma pack(push, 4)

typedef struct Heap_82A234F0 {
    unsigned int heap;          /* 0x0 */
    unsigned __int64 startTime; /* 0x4 */
} Heap_82A234F0;

#pragma pack(pop)

typedef struct Config_82A234F0 {
    char pad0[0x98];
    unsigned int timeout; /* 0x98 */
} Config_82A234F0;

extern Heap_82A234F0 lbl_8315D2EC;
extern Config_82A234F0 lbl_83219B90;
extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern void *fn_8265C940(unsigned int size, unsigned int heap);
extern void fn_8265C990(void *memory, unsigned int heap);
extern void fn_82A1DDC0(void *dest, const void *src, unsigned int size);
extern Page_82A234F0 *fn_82A207C8(void *memory, unsigned int size, unsigned int entrySize, int flags);
extern Entry_82A234F0 *fn_82A21B98(Page_82A234F0 *page, unsigned int a, unsigned int b);
extern void fn_82A1E228(unsigned __int64 *time);
extern void fn_82A1FBD8(Cache_82A234F0 *self, Entry_82A234F0 *entry);
extern void fn_82A21458(Cache_82A234F0 *self, Entry_82A234F0 *entry);
extern void fn_82A21110(Cache_82A234F0 *self, unsigned int timeout);

Entry_82A234F0 *fn_82A234F0(Cache_82A234F0 *self, unsigned char kind, unsigned int a, unsigned int b)
{
    unsigned __int64 now;
    Entry_82A234F0 *entry;
    Page_82A234F0 **pages;
    unsigned int capacity;
    unsigned int attempt;
    unsigned int i;
    void *memory;

    RtlEnterCriticalSection(self);
    for (attempt = 0; attempt <= 1; attempt++) {
        for (i = self->pageCount; i != 0;) {
            i--;
            entry = fn_82A21B98(self->pages[i], a, b);
            if (entry != 0) {
                entry->kind = kind;
                fn_82A1E228(&now);
                entry->inUse = 1;
                entry->time = (unsigned int)(now / 10000000) - (unsigned int)lbl_8315D2EC.startTime;
                fn_82A1FBD8(self, entry);
                fn_82A21458(self, entry);
                self->dirty = 1;
                goto done;
            }
        }
        if (self->pageCount >= self->capacity) {
            capacity = self->capacity + 8;
            if (self->capacity < capacity) {
                pages = fn_8265C940(capacity * 4, lbl_8315D2EC.heap);
                if (pages == 0) {
                    break;
                }
                fn_82A1DDC0(pages, self->pages, self->pageCount * 4);
                fn_8265C990(self->pages, lbl_8315D2EC.heap);
                self->pages = pages;
                self->capacity = capacity;
            }
        }
        memory = fn_8265C940(0x1000, lbl_8315D2EC.heap);
        if (memory == 0) {
            break;
        }
        self->pages[self->pageCount] = fn_82A207C8(memory, 0x1000, 0x24, 1);
        self->pageCount++;
        for (i = 0; i < self->pageCount; i++) {
            self->pages[i]->index = i;
            self->pages[i]->count = self->pageCount;
        }
        RtlLeaveCriticalSection(self);
        self->dirty = 1;
        fn_82A21110(self, lbl_83219B90.timeout);
        RtlEnterCriticalSection(self);
    }
    entry = 0;
done:
    RtlLeaveCriticalSection(self);
    return entry;
}
