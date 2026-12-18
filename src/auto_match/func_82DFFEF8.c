// Returns the closest valid object of a collector's entries (the smallest distance; the first one wins a
// tie). The entry loop is written four entries at a time with a counted rest, the way the original unrolls
// it: the first entry of each group is indexed and the next three are read through a pointer to the second.

typedef struct Object_82DFFEF8 {
    char pad0[0x1c];
    float distance; /* 0x1c */
} Object_82DFFEF8;

typedef struct Entry_82DFFEF8 {
    char pad0[0x30];
    Object_82DFFEF8 *object; /* 0x30 */
    int pad34;
    int valid; /* 0x38 */
    char pad3c[0x14];
} Entry_82DFFEF8;

typedef struct Collector_82DFFEF8 Collector_82DFFEF8;

typedef struct CollectorVtbl_82DFFEF8 {
    void *slots[13];
    int (*getNumEntries)(Collector_82DFFEF8 *self); /* 0x34 */
} CollectorVtbl_82DFFEF8;

struct Collector_82DFFEF8 {
    CollectorVtbl_82DFFEF8 *vt;
};

static __forceinline char IsCloser_82DFFEF8(const Object_82DFFEF8 *a, const Object_82DFFEF8 *b)
{
    return (char)(a->distance < b->distance);
}

Object_82DFFEF8 *fn_82DFFEF8(Collector_82DFFEF8 *self, void *unused, Entry_82DFFEF8 *entries)
{
    int count = self->vt->getNumEntries(self);
    Object_82DFFEF8 *closest = 0;
    Object_82DFFEF8 *object;
    int i = 0;

    if (count >= 4) {
        unsigned int quads = ((unsigned int)(count - 4) >> 2) + 1;
        int j = 0;
        unsigned int k = quads;

        i = (int)(quads << 2);
        do {
            const Entry_82DFFEF8 *next = &entries[j + 1];

            if (entries[j].valid != 0) {
                object = entries[j].object;
                if (closest == 0 || IsCloser_82DFFEF8(object, closest)) {
                    closest = object;
                }
            }
            if (next[0].valid != 0) {
                object = next[0].object;
                if (closest == 0 || IsCloser_82DFFEF8(object, closest)) {
                    closest = object;
                }
            }
            if (next[1].valid != 0) {
                object = next[1].object;
                if (closest == 0 || IsCloser_82DFFEF8(object, closest)) {
                    closest = object;
                }
            }
            if (next[2].valid != 0) {
                object = next[2].object;
                if (closest == 0 || IsCloser_82DFFEF8(object, closest)) {
                    closest = object;
                }
            }
            j += 4;
        } while (--k != 0);
    }
    if (i < count) {
        unsigned int left = count - i;
        const Entry_82DFFEF8 *entry = &entries[i];

        do {
            if (entry->valid != 0) {
                object = entry->object;
                if (closest == 0 || IsCloser_82DFFEF8(object, closest)) {
                    closest = object;
                }
            }
            entry++;
        } while (--left != 0);
    }
    return closest;
}
