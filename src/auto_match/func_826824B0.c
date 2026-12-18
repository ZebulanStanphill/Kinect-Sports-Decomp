typedef struct Item_826824B0 Item_826824B0;

typedef struct Owner_826824B0 {
    unsigned int count;
    int pad04[2];
    Item_826824B0 ***pages;
    int freeHead;
    int pad14;
    unsigned char pad18 : 7;
    unsigned char busy : 1;
} Owner_826824B0;

typedef struct ItemVtbl_826824B0 {
    void (*Destroy)(Item_826824B0 *self, int flags);
    void (*Release)(Item_826824B0 *self);
} ItemVtbl_826824B0;

struct Item_826824B0 {
    ItemVtbl_826824B0 *vt;
    Owner_826824B0 *owner;
    unsigned int bits;
    int slot;
};

extern void fn_8267BE38(Item_826824B0 *self);
extern void fn_82681F28(Owner_826824B0 *owner, int slot);
extern unsigned char fn_82682070(Owner_826824B0 *owner, Item_826824B0 **item);
extern unsigned char fn_82682298(Owner_826824B0 *owner, int v);

static Item_826824B0 **SlotAt(Owner_826824B0 *owner, unsigned int i)
{
    return &owner->pages[i >> 10][i & 0x3ff];
}

static void Register(Item_826824B0 *self, int slot)
{
    self->bits |= 0x80000000;
    self->slot = slot;
}

void fn_826824B0(Item_826824B0 *self)
{
    Owner_826824B0 *owner;
    Item_826824B0 *tmp;
    unsigned int bits;

    if ((self->bits & 0xfffffff) == 0) {
        return;
    }
    self->bits--;
    if ((self->bits & 0xfffffff) == 0) {
        self->vt->Destroy(self, 0);
        self->bits &= 0x8fffffff;
        if ((unsigned char)(self->bits >> 31)) {
            owner = self->owner;
            if ((unsigned int)(self->slot + 1) != owner->count) {
                *SlotAt(owner, self->slot) = (Item_826824B0 *)((owner->freeHead << 1) | 1);
                self->owner->freeHead = self->slot;
            } else {
                fn_82681F28(owner, self->slot);
            }
        }
        self->vt->Release(self);
        fn_8267BE38(self);
        return;
    }
    if ((self->bits & 0x70000000) == 0x30000000) {
        return;
    }
    self->bits = (self->bits & 0x8fffffff) | 0x30000000;
    if ((unsigned char)(self->bits >> 31)) {
        return;
    }
    owner = self->owner;
    if (owner->freeHead != -1) {
        int next;
        Register(self, self->owner->freeHead);
        next = (int)*SlotAt(owner, owner->freeHead) >> 1;
        *SlotAt(owner, owner->freeHead) = self;
        self->owner->freeHead = next;
        return;
    }
    Register(self, owner->count);
    tmp = self;
    owner->busy = 1;
    if (fn_82682070(self->owner, &tmp) == 0) {
        unsigned char ok;
        self->owner->busy = 0;
        ok = fn_82682298(self->owner, 0);
        self->owner->busy = 1;
        if (ok == 0 || (tmp = self, fn_82682070(self->owner, &tmp) == 0)) {
            self->slot = -1;
            self->bits &= 0xfffffff;
        }
        self->owner->busy = 0;
        return;
    }
    self->owner->busy = 0;
}
