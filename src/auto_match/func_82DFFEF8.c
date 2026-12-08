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
    return a->distance < b->distance;
}

Object_82DFFEF8 *fn_82DFFEF8(Collector_82DFFEF8 *self, void *unused, Entry_82DFFEF8 *entries)
{
    int count = self->vt->getNumEntries(self);
    Object_82DFFEF8 *closest = 0;
    int i;

    for (i = 0; i < count; i++) {
        Entry_82DFFEF8 *entry = &entries[i];

        if (entry->valid != 0) {
            Object_82DFFEF8 *object = entry->object;

            if (closest == 0 || IsCloser_82DFFEF8(object, closest)) {
                closest = object;
            }
        }
    }
    return closest;
}
