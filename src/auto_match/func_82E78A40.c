typedef struct Unknown_82E78A40 Unknown_82E78A40;

typedef struct UnknownVtbl_82E78A40 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(Unknown_82E78A40 *self); /* 0x08 */
    void *slot0c;
    void *slot10;
    int (*GetId)(Unknown_82E78A40 *self, unsigned int *id); /* 0x14 */
    int (*SetId)(Unknown_82E78A40 *self, unsigned int id);  /* 0x18 */
} UnknownVtbl_82E78A40;

struct Unknown_82E78A40 {
    UnknownVtbl_82E78A40 *vt;
};

typedef struct Target_82E78A40 Target_82E78A40;

typedef struct TargetVtbl_82E78A40 {
    void *slots[42];
    int (*Add)(Target_82E78A40 *self, Unknown_82E78A40 *item); /* 0xa8 */
} TargetVtbl_82E78A40;

struct Target_82E78A40 {
    TargetVtbl_82E78A40 *vt;
};

typedef struct Item_82E78A40 {
    Unknown_82E78A40 *object; /* 0x0 */
    unsigned int source;      /* 0x4 */
    unsigned int id;          /* 0x8 */
} Item_82E78A40;

typedef struct Block_82E78A40 Block_82E78A40;

typedef struct Owner_82E78A40 {
    char pad0[0x244];
    Block_82E78A40 *items; /* 0x244 */
} Owner_82E78A40;

typedef struct Range_82E78A40 {
    char pad0[0x140];
    unsigned int first; /* 0x140 */
    unsigned int count; /* 0x144 */
} Range_82E78A40;

extern int fn_82E78228(Block_82E78A40 **head, unsigned int index, Item_82E78A40 **out);
extern int fn_82E65B08(Unknown_82E78A40 *object, unsigned int source, Unknown_82E78A40 **out);

static __forceinline Item_82E78A40 *GetItem(Owner_82E78A40 *self, unsigned int index)
{
    Item_82E78A40 *item;

    fn_82E78228(&self->items, index, &item);
    return item;
}

int fn_82E78A40(Owner_82E78A40 *self, Range_82E78A40 *range, Target_82E78A40 *target)
{
    Range_82E78A40 *r = range;
    Unknown_82E78A40 *copy;
    unsigned int id;
    unsigned int i;
    int hr;
    Unknown_82E78A40 *item;

    copy = 0;
    id = 0;
    hr = 0;
    if (range == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (target == 0) {
        hr = 0x80004003;
        goto done;
    }
    for (i = r->first; i < r->first + r->count; i++) {
        item = GetItem(self, i)->object;
        hr = item->vt->GetId(item, &id);
        if (hr < 0) {
            break;
        }
        if (GetItem(self, i)->source == 0 && GetItem(self, i)->id == id) {
            item = GetItem(self, i)->object;
        } else {
            hr = fn_82E65B08(GetItem(self, i)->object, GetItem(self, i)->source, &copy);
            if (hr < 0) {
                break;
            }
            hr = copy->vt->SetId(copy, GetItem(self, i)->id);
            if (hr < 0) {
                break;
            }
            item = copy;
        }
        hr = target->vt->Add(target, item);
        if (hr < 0) {
            break;
        }
        if (copy != 0) {
            copy->vt->Release(copy);
            copy = 0;
        }
    }
    if (copy != 0) {
        copy->vt->Release(copy);
    }
done:
    return hr;
}
