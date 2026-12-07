typedef struct Item_82F37FA0 Item_82F37FA0;

typedef struct ItemVt_82F37FA0 {
    void *slot0;
    void *slot1;
    void (*Release)(Item_82F37FA0 *self); /* 0x8 */
} ItemVt_82F37FA0;

struct Item_82F37FA0 {
    ItemVt_82F37FA0 *vt;
};

typedef struct Sub_82F37FA0 {
    char pad0[0x68];
    unsigned int count; /* 0x68 */
} Sub_82F37FA0;

typedef struct Main_82F37FA0 {
    char pad0[0x8];
    Sub_82F37FA0 sub; /* 0x8 */
} Main_82F37FA0;

extern int fn_82F377E8(Sub_82F37FA0 *s, unsigned int idx, Item_82F37FA0 ***out);
extern int fn_82F37AA8(Sub_82F37FA0 *s, unsigned int idx);

static __forceinline int RemoveRange_82F37FA0(Sub_82F37FA0 *s, unsigned int idx, unsigned int n)
{
    unsigned int i;
    int hr;

    if (idx + n > s->count) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        hr = fn_82F37AA8(s, idx);
        if (hr < 0) {
            break;
        }
        s->count--;
    }
    return hr >= 0;
}

/* Removes (and releases) every entry that holds the given item. */
int fn_82F37FA0(Main_82F37FA0 *p, Item_82F37FA0 *item)
{
    unsigned int idx;
    Sub_82F37FA0 *s;
    Item_82F37FA0 **slot;
    Item_82F37FA0 **entry;
    Item_82F37FA0 *found;

    for (idx = 0; idx < p->sub.count; idx++) {
        s = &p->sub;
        fn_82F377E8(s, idx, &slot);
        if (*slot == item) {
            fn_82F377E8(s, idx, &entry);
            found = *entry;
            if (found == 0) {
                return (int)0x8000FFFF;
            }
            if (!RemoveRange_82F37FA0(s, idx, 1)) {
                return (int)0x8000FFFF;
            }
            found->vt->Release(found);
            idx--;
        }
    }
    return 0;
}
