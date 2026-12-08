typedef struct Info_82FED378 {
    char pad0[8];
    unsigned int key; /* 0x8 */
} Info_82FED378;

typedef struct Owner_82FED378 {
    char pad0[0xfc];
    Info_82FED378 *info; /* 0xfc */
} Owner_82FED378;

typedef struct Record_82FED378 {
    char pad0[8];
    int type;              /* 0x8 */
    Owner_82FED378 *owner; /* 0xc */
} Record_82FED378;

typedef struct Component_82FED378 {
    void *vtable; /* 0x0 */
    char pad4[8];
    char member[4]; /* 0xc */
} Component_82FED378;

typedef struct Node_82FED378 {
    struct Node_82FED378 *next; /* 0x0 */
    int pad4;
    Record_82FED378 record; /* 0x8 */
    char pad18[0x1a0 - 0x18];
    Component_82FED378 component; /* 0x1a0 */
} Node_82FED378;

typedef struct List_82FED378 {
    Node_82FED378 *head; /* 0x0 */
    Node_82FED378 *tail; /* 0x4 */
    unsigned int count;  /* 0x8 */
    int padC;
    char lock[4]; /* 0x10 */
} List_82FED378;

typedef struct Iter_82FED378 {
    Node_82FED378 *cur;
    Node_82FED378 *prev;
} Iter_82FED378;

typedef struct KeyNode_82FED378 {
    struct KeyNode_82FED378 *next; /* 0x0 */
    unsigned int key;              /* 0x4 */
} KeyNode_82FED378;

typedef struct KeyList_82FED378 {
    KeyNode_82FED378 *head; /* 0x0 */
    KeyNode_82FED378 *tail; /* 0x4 */
    KeyNode_82FED378 *free; /* 0x8 */
    int pad[2];
    unsigned int count; /* 0x14 */
} KeyList_82FED378;

typedef struct KeyIter_82FED378 {
    KeyNode_82FED378 *cur;
    KeyNode_82FED378 *prev;
} KeyIter_82FED378;

extern KeyList_82FED378 lbl_831BC794;
extern void *lbl_831BC770;
extern char lbl_8217D040[];
extern void fn_830245A0(void *lock);
extern void fn_8301D0D8(Record_82FED378 *record);
extern void fn_83021E70(void *member);
extern void fn_82FA5190(void *heap, void *p);

static __forceinline KeyIter_82FED378 EraseKey(KeyList_82FED378 *l, KeyIter_82FED378 i)
{
    KeyIter_82FED378 r;
    r.cur = i.cur->next;
    r.prev = i.prev;
    if (i.cur == l->head) {
        l->head = r.cur;
    } else {
        i.prev->next = r.cur;
    }
    if (i.cur == l->tail) {
        l->tail = i.prev;
    }
    i.cur->next = l->free;
    l->free = i.cur;
    l->count--;
    return r;
}

static __forceinline Iter_82FED378 Erase(List_82FED378 *l, Iter_82FED378 i)
{
    Iter_82FED378 r;
    r.cur = i.cur->next;
    r.prev = i.prev;
    if (i.cur == l->head) {
        l->head = r.cur;
    } else {
        i.prev->next = r.cur;
    }
    if (i.cur == l->tail) {
        l->tail = i.prev;
    }
    l->count--;
    return r;
}

static __forceinline unsigned int OwnerKey(Record_82FED378 *record)
{
    if (record->owner != 0) {
        return record->owner->info->key;
    }
    return 0;
}

static __forceinline void RemoveKeys(KeyList_82FED378 *keys, Node_82FED378 *node)
{
    KeyIter_82FED378 key;
    key.cur = keys->head;
    key.prev = 0;
    while (key.cur != 0) {
        if (key.cur->key == OwnerKey(&node->record)) {
            key = EraseKey(keys, key);
        } else {
            key.prev = key.cur;
            key.cur = key.cur->next;
        }
    }
}

static __forceinline void DestroyComponent(Component_82FED378 *component)
{
    fn_83021E70(component->member);
    component->vtable = lbl_8217D040;
}

void fn_82FED378(List_82FED378 *list)
{
    Iter_82FED378 it;

    it.cur = list->head;
    it.prev = 0;
    while (it.cur != 0) {
        if (it.cur->record.type == 2) {
            Node_82FED378 *node = it.cur;
            fn_830245A0(list->lock);
            RemoveKeys(&lbl_831BC794, node);
            it = Erase(list, it);
            fn_8301D0D8(&node->record);
            DestroyComponent(&node->component);
            fn_82FA5190(lbl_831BC770, node);
        } else {
            it.prev = it.cur;
            it.cur = it.cur->next;
        }
    }
}
