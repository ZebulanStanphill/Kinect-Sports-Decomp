typedef struct Object_8300DEB0 Object_8300DEB0;

typedef struct Vtable_8300DEB0 {
    void *slot0;
    void (*release)(Object_8300DEB0 *, char *);
    void *unused[8];
    void (*stop)(Object_8300DEB0 *);
} Vtable_8300DEB0;

struct Object_8300DEB0 {
    Vtable_8300DEB0 *vt;
};

typedef struct Entry_8300DEB0 {
    unsigned int key;
    Object_8300DEB0 *val;
} Entry_8300DEB0;

typedef struct Bucket_8300DEB0 {
    Entry_8300DEB0 *first;
    Entry_8300DEB0 *last;
    int pad;
} Bucket_8300DEB0;

typedef struct Callback_8300DEB0 {
    int a;
    int p;
} Callback_8300DEB0;

typedef struct Manager_8300DEB0 {
    Callback_8300DEB0 *callbacksBegin;
    Callback_8300DEB0 *callbacksEnd;
    int pad;
    Bucket_8300DEB0 buckets[256];
} Manager_8300DEB0;

extern void fn_83036908(int, unsigned int, unsigned int);
extern void fn_8300D940(Manager_8300DEB0 *);
extern char lbl_831BC7FC[];

static __forceinline Object_8300DEB0 **selectVal(Entry_8300DEB0 *entry, int found)
{
    return found ? &entry->val : 0;
}

static __forceinline Object_8300DEB0 **findVal(Bucket_8300DEB0 *bucket, unsigned int key)
{
    Entry_8300DEB0 *entry = bucket->first;
    Entry_8300DEB0 *end = bucket->last;
    while (entry != end && entry->key != key) {
        entry++;
    }
    return selectVal(entry, entry != end);
}

static __forceinline Entry_8300DEB0 *findEntry(Bucket_8300DEB0 *bucket, unsigned int key)
{
    Entry_8300DEB0 *entry = bucket->first;
    Entry_8300DEB0 *end = bucket->last;
    if (entry != end) {
        do {
            if (entry->key == key) {
                break;
            }
            entry++;
        } while (entry != end);
    }
    return entry;
}

static __forceinline void eraseKey(Bucket_8300DEB0 *bucket, unsigned int key)
{
    Entry_8300DEB0 *entry = findEntry(bucket, key);
    Entry_8300DEB0 *end = bucket->last;
    if (entry != end) {
        for (; entry < end - 1; entry++) {
            *entry = entry[1];
        }
        bucket->last--;
    }
}

void fn_8300DEB0(Manager_8300DEB0 *mgr, unsigned int group, unsigned int lo, unsigned int hi)
{
    unsigned int key = (hi << 16) | lo;
    Bucket_8300DEB0 *bucket = &mgr->buckets[group & 0xff];
    Object_8300DEB0 **val = findVal(bucket, key);
    if (val != 0) {
        Callback_8300DEB0 *cb;
        for (cb = mgr->callbacksBegin; cb != mgr->callbacksEnd; cb++) {
            fn_83036908(cb->p, group, key);
        }
        if (*val != 0) {
            (*val)->vt->stop(*val);
            (*val)->vt->release(*val, lbl_831BC7FC);
            *val = 0;
        }
        eraseKey(bucket, key);
        fn_8300D940(mgr);
    }
}
