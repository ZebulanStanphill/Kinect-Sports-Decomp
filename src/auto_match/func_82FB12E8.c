typedef struct Item_82FB12E8 Item_82FB12E8;

typedef struct ItemVtbl_82FB12E8 {
    void (*dtor)(Item_82FB12E8 *self, int flags);
} ItemVtbl_82FB12E8;

struct Item_82FB12E8 {
    ItemVtbl_82FB12E8 *vt;
};

typedef struct Pair_82FB12E8 {
    unsigned int key;
    Item_82FB12E8 *value;
} Pair_82FB12E8;

typedef struct Map_82FB12E8 {
    Pair_82FB12E8 *begin;
    Pair_82FB12E8 *end;
} Map_82FB12E8;

typedef struct Record_82FB12E8 {
    int unknown00;
    unsigned int key; /* 0x04 */
    int unknown08[4];
} Record_82FB12E8;

typedef struct Records_82FB12E8 {
    Record_82FB12E8 *begin;
    Record_82FB12E8 *end;
} Records_82FB12E8;

typedef struct Obj_82FB12E8 {
    char pad[0x88];
    Map_82FB12E8 map; /* 0x88 */
    char pad90[8];
    Records_82FB12E8 records; /* 0x98 */
} Obj_82FB12E8;

extern void *lbl_831BC768;
extern void fn_82FA5190(void *heap, void *p);
extern void fn_82FAF408(Map_82FB12E8 *m, unsigned int key);

static __forceinline Item_82FB12E8 **Find_82FB12E8(Map_82FB12E8 *m, unsigned int key)
{
    Pair_82FB12E8 *p;
    unsigned char found;

    for (p = m->begin; p != m->end; p++) {
        if (p->key == key) {
            break;
        }
    }
    found = p != m->end;
    return found ? &p->value : 0;
}

static __forceinline void CopyRecord_82FB12E8(Record_82FB12E8 *dst, const Record_82FB12E8 *src)
{
    const int *s = (const int *)src;
    int *d = (int *)dst;
    int n = sizeof(Record_82FB12E8) / 4;

    do {
        *d++ = *s++;
    } while (--n);
}

static __forceinline void RemoveAt_82FB12E8(Records_82FB12E8 *records, Record_82FB12E8 *r)
{
    if ((unsigned int)(records->end - records->begin) > 1) {
        CopyRecord_82FB12E8(r, records->end - 1);
    }
    records->end--;
}

void fn_82FB12E8(Obj_82FB12E8 *o, unsigned int key)
{
    Record_82FB12E8 *r;
    Item_82FB12E8 **pv;
    Item_82FB12E8 *item;
    void *heap;

    r = o->records.begin;
    while (r != o->records.end) {
        if (r->key == key) {
            RemoveAt_82FB12E8(&o->records, r);
        } else {
            r++;
        }
    }
    pv = Find_82FB12E8(&o->map, key);
    if (pv != 0) {
        item = *pv;
        heap = lbl_831BC768;
        if (item != 0) {
            item->vt->dtor(item, 0);
            fn_82FA5190(heap, item);
        }
        fn_82FAF408(&o->map, key);
    }
}
