extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

typedef struct {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E2ADE0;

typedef struct {
    Guid_82E2ADE0 key;
    unsigned char val[0x10];
} Entry_82E2ADE0;

typedef struct {
    char pad0[8];
    char cs[0x1c];
    Entry_82E2ADE0 *entries;
    int pad28;
    unsigned int count;
} Obj_82E2ADE0;

typedef struct Store_82E2ADE0 Store_82E2ADE0;

typedef struct {
    void *f00, *f04, *f08;
    int (*slot0c)(Store_82E2ADE0 *, const Guid_82E2ADE0 *, int);
    void *f10;
    long (*Equals)(Store_82E2ADE0 *, const Guid_82E2ADE0 *, const void *, int *);
    void *pad18[22];
    long (*Lock)(Store_82E2ADE0 *);
    long (*Unlock)(Store_82E2ADE0 *);
    long (*GetCount)(Store_82E2ADE0 *, unsigned int *);
    long (*GetAt)(Store_82E2ADE0 *, unsigned int, Guid_82E2ADE0 *, int);
} StoreVt_82E2ADE0;

struct Store_82E2ADE0 {
    StoreVt_82E2ADE0 *vt;
};

extern int fn_82E63250(void *self, Guid_82E2ADE0 id, const Guid_82E2ADE0 *ids, unsigned int count);
extern void *fn_82E2AC98(Obj_82E2ADE0 *o, Guid_82E2ADE0 *key);

long fn_82E2ADE0(Obj_82E2ADE0 *self, Store_82E2ADE0 *store, int mode, const Guid_82E2ADE0 *ids,
                 unsigned int idCount, int *out)
{
    long hr;
    unsigned int i;

    RtlEnterCriticalSection(self->cs);
    hr = store->vt->Lock(store);
    if (hr >= 0) {
        if (mode == 4) {
            unsigned int count = 0;
            hr = store->vt->GetCount(store, &count);
            if (hr < 0) {
                goto unlock;
            }
            mode = (count < self->count) ? 1 : 0;
        }

        switch (mode) {
        case 3:
            for (i = 0; i < self->count; i++) {
                Guid_82E2ADE0 *k = &self->entries[i].key;
                if (!fn_82E63250(self, *k, ids, idCount)) {
                    if (store->vt->slot0c(store, k, 0) >= 0) {
                        int eq;
                        hr = store->vt->Equals(store, &self->entries[i].key, self->entries[i].val, &eq);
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
            hr = store->vt->GetCount(store, &count);
            if (hr < 0) {
                goto unlock;
            }
            for (i = 0; i < count; i++) {
                Guid_82E2ADE0 key;
                hr = store->vt->GetAt(store, i, &key, 0);
                if (hr < 0) {
                    goto unlock;
                }
                if (!fn_82E63250(self, key, ids, idCount)) {
                    int eq;
                    void *val = fn_82E2AC98(self, &key);
                    if (val == 0) {
                        *out = 0;
                        goto unlock;
                    }
                    hr = store->vt->Equals(store, &key, val, &eq);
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
                if (!fn_82E63250(self, self->entries[i].key, ids, idCount)) {
                    int eq;
                    hr = store->vt->Equals(store, &self->entries[i].key, self->entries[i].val, &eq);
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
                hr = store->vt->GetCount(store, &count);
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
        store->vt->Unlock(store);
    }

    RtlLeaveCriticalSection(self->cs);
    return hr;
}
