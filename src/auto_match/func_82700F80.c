/* Item setup: copies the owner's id and position, then locks the owner's weak reference
   (GWeakPtr -> GPtr temporary) into the item and looks the object up in the owner's list. */
typedef struct RefObj_82700F80 {
    void *vtbl;
    int refCount;
} RefObj_82700F80;

typedef struct Vec4_82700F80 {
    float v[4];
} Vec4_82700F80;

typedef struct Item_82700F80 {
    RefObj_82700F80 *ref;
    int index;
    Vec4_82700F80 v;
    unsigned short id;
    unsigned char b1A;
    unsigned char mode;
    unsigned char valid;
} Item_82700F80;

typedef struct Owner_82700F80 {
    char pad0[0xacc];
    RefObj_82700F80 **list;
    unsigned int count;
    char padAD4[4];
    void *weakRef;
    char padADC[4];
    unsigned short id;
    unsigned short padAE2;
    Vec4_82700F80 v;
} Owner_82700F80;

extern void fn_82700E40(Owner_82700F80 *owner, unsigned char mode);
extern RefObj_82700F80 **fn_8269CEE0(RefObj_82700F80 **out, void **weakRef);
extern void fn_8267C498(RefObj_82700F80 *obj);

static __forceinline void SetVec_82700F80(Vec4_82700F80 *d, float x, float y, float z, float w)
{
    d->v[0] = x;
    d->v[1] = y;
    d->v[2] = z;
    d->v[3] = w;
}

static __forceinline void Assign_82700F80(Item_82700F80 *item, RefObj_82700F80 *p)
{
    if (p != 0) {
        p->refCount++;
    }
    if (item->ref != 0) {
        fn_8267C498(item->ref);
    }
    item->ref = p;
}

void fn_82700F80(Owner_82700F80 *owner, Item_82700F80 *item, unsigned char mode)
{
    RefObj_82700F80 *locked;
    RefObj_82700F80 *p;
    unsigned int i;

    if (item->valid == 0) {
        item->id = owner->id;
        SetVec_82700F80(&item->v, owner->v.v[0], owner->v.v[1], owner->v.v[2], owner->v.v[3]);
        item->mode = mode;
        item->b1A = 0;
        fn_82700E40(owner, mode);
        item->index = -1;
        fn_8269CEE0(&locked, &owner->weakRef);
        p = locked;
        Assign_82700F80(item, p);
        if (p != 0) {
            fn_8267C498(p);
        }
        if ((int)item->ref != 0) {
            for (i = 0; i < owner->count; i++) {
                if (owner->list[i] == item->ref) {
                    item->index = i;
                    break;
                }
            }
        }
        item->valid = 1;
    }
}
