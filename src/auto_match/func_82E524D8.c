typedef struct Guid_82E524D8 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E524D8;

typedef struct PropVariant_82E524D8 {
    unsigned char data[16];
} PropVariant_82E524D8;

typedef struct Item_82E524D8 {
    Guid_82E524D8 key;          /* 0x00 */
    PropVariant_82E524D8 value; /* 0x10 */
} Item_82E524D8;

typedef struct Attributes_82E524D8 Attributes_82E524D8;

typedef struct AttributesVtbl_82E524D8 {
    void *f00[3];
    long (*getItem)(Attributes_82E524D8 *self, const Guid_82E524D8 *key,
                    PropVariant_82E524D8 *value); /* 0x0c */
    void *f10;
    long (*compareItem)(Attributes_82E524D8 *self, const Guid_82E524D8 *key,
                        const PropVariant_82E524D8 *value, int *result); /* 0x14 */
    void *f18[22];
    long (*lockStore)(Attributes_82E524D8 *self);                     /* 0x70 */
    long (*unlockStore)(Attributes_82E524D8 *self);                   /* 0x74 */
    long (*getCount)(Attributes_82E524D8 *self, unsigned int *count); /* 0x78 */
    long (*getItemByIndex)(Attributes_82E524D8 *self, unsigned int index, Guid_82E524D8 *key,
                           PropVariant_82E524D8 *value); /* 0x7c */
} AttributesVtbl_82E524D8;

struct Attributes_82E524D8 {
    AttributesVtbl_82E524D8 *vt;
};

typedef struct Store_82E524D8 {
    void *vt;                 /* 0x00 */
    unsigned char lock[0x3c]; /* 0x04 */
    Item_82E524D8 *items;     /* 0x40 */
    unsigned int f44;         /* 0x44 */
    unsigned int count;       /* 0x48 */
} Store_82E524D8;

extern void fn_82E50F00(void *lock, int flag);
extern void fn_82E51028(void *lock, int flag);
extern int fn_82E63250(Store_82E524D8 *self, Guid_82E524D8 key, const Guid_82E524D8 *excluded,
                       unsigned int excludedCount);
extern PropVariant_82E524D8 *fn_82E52428(Store_82E524D8 *self, const Guid_82E524D8 *key);

long fn_82E524D8(Store_82E524D8 *self, Attributes_82E524D8 *store, int mode, const Guid_82E524D8 *ids,
                 unsigned int idCount, int *out)
{
    long hr;
    unsigned int i;

    fn_82E50F00(self->lock, 1);
    hr = store->vt->lockStore(store);
    if (hr >= 0) {
        if (mode == 4) {
            unsigned int count = 0;
            hr = store->vt->getCount(store, &count);
            if (hr < 0) {
                goto unlock;
            }
            mode = (count < self->count) ? 1 : 0;
        }

        switch (mode) {
        case 3:
            for (i = 0; i < self->count; i++) {
                Guid_82E524D8 *k = &self->items[i].key;
                if (!fn_82E63250(self, *k, ids, idCount)) {
                    if (store->vt->getItem(store, k, 0) >= 0) {
                        int eq;
                        hr = store->vt->compareItem(store, &self->items[i].key, &self->items[i].value, &eq);
                        if (hr < 0) {
                            goto unlock;
                        }
                        if (eq == 0) {
                            *out = 0;
                            goto unlock;
                        }
                    }
                }
            }
            *out = 1;
            break;

        case 1: {
            unsigned int count = 0;
            hr = store->vt->getCount(store, &count);
            if (hr < 0) {
                goto unlock;
            }
            for (i = 0; i < count; i++) {
                Guid_82E524D8 key;
                hr = store->vt->getItemByIndex(store, i, &key, 0);
                if (hr < 0) {
                    goto unlock;
                }
                if (!fn_82E63250(self, key, ids, idCount)) {
                    int eq;
                    void *val = fn_82E52428(self, &key);
                    if (val == 0) {
                        *out = 0;
                        goto unlock;
                    }
                    hr = store->vt->compareItem(store, &key, val, &eq);
                    if (hr < 0) {
                        goto unlock;
                    }
                    if (eq == 0) {
                        *out = 0;
                        goto unlock;
                    }
                }
            }
            *out = 1;
            break;
        }

        case 0:
        case 2:
            for (i = 0; i < self->count; i++) {
                if (!fn_82E63250(self, self->items[i].key, ids, idCount)) {
                    int eq;
                    hr = store->vt->compareItem(store, &self->items[i].key, &self->items[i].value, &eq);
                    if (hr < 0) {
                        goto unlock;
                    }
                    if (eq == 0) {
                        *out = 0;
                        goto unlock;
                    }
                }
            }
            if (mode == 2) {
                unsigned int count = 0;
                hr = store->vt->getCount(store, &count);
                if (hr < 0) {
                    goto unlock;
                }
                if (count != self->count) {
                    *out = 0;
                    goto unlock;
                }
            }
            *out = 1;
            break;

        default:
            hr = 0x80070057;
            break;
        }

    unlock:
        store->vt->unlockStore(store);
    }

    fn_82E51028(self->lock, 1);
    return hr;
}
