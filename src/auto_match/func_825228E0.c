typedef struct EntryConfig_825228E0 {
    int slot;
    unsigned int reserve;
    unsigned int commit;
} EntryConfig_825228E0;

typedef struct Entry_825228E0 {
    char name[32];
    int slot;
    void *handle;
    int kind;
    int first;
    int last;
    int order;
} Entry_825228E0;

/* The mutex at Manager+0x08 has four volatile fields.
   fn_82522A48 and fn_82522B10 pass &self->lock to
   fn_8259C5D8/fn_8259C738. They use interlocked operations on owner, recursion
   and waiters. fn_8259C7E8 installs event with _InterlockedCompareExchange. */
typedef struct Mutex_825228E0 {
    volatile long owner;
    volatile long recursion;
    volatile long event;
    volatile long waiters;
} Mutex_825228E0;

typedef struct Manager_825228E0 {
    int initialized;
    int unused;
    Mutex_825228E0 lock;
    Entry_825228E0 entries[32];
} Manager_825228E0;

extern const EntryConfig_825228E0 lbl_8218E064[];
extern const char lbl_82196582[];
extern unsigned int lbl_8326B7D0[32];
extern void fn_8259A168(void);
extern void XMemSet(void *dest, int value, unsigned int count);
extern void *fn_82A265A8(unsigned int flags, unsigned int reserve, unsigned int commit);

static __forceinline void SetEntryKind(int *kind, int value)
{
    *kind = value;
}

void fn_825228E0(Manager_825228E0 *self)
{
    const EntryConfig_825228E0 *config;
    int order;
    int i;

    fn_8259A168();
    config = lbl_8218E064;
    order = 1;
    do {
        if (config->reserve != 0) {
            unsigned int reserve = config->reserve;
            int slot = config->slot;
            unsigned int commit = config->commit;
            Entry_825228E0 *entry = &self->entries[slot];
            char *dest;
            const char *source = lbl_82196582;
            char *end;
            char c;

            XMemSet(entry, 0, 0x34);
            self->entries[slot].handle = fn_82A265A8(0, reserve, commit);
            dest = entry->name;
            end = dest + sizeof(entry->name);
            do {
                if (dest >= end) {
                    break;
                }
                c = *source++;
                *dest++ = c;
            } while (c != '\0');
            if (dest == end) {
                dest[-1] = '\0';
            }
            entry->slot = slot;
            entry->first = 0;
            /* The original writes the default kind before overriding it for this slot. */
            SetEntryKind(&entry->kind, 4);
            entry->last = 0;
            SetEntryKind(&self->entries[slot].kind, 8);
            self->entries[slot].order = order;
        }
        ++order;
        if (config->slot == 0) {
            break;
        }
        ++config;
    } while (config != 0);

    for (i = 0; i < 32; ++i) {
        lbl_8326B7D0[i] = 1;
    }
    self->lock.owner = 0;
    self->lock.recursion = 0;
    self->lock.event = 0;
    self->lock.waiters = 0;
    self->initialized = 1;
}
